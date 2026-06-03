#define STB_IMAGE_IMPLEMENTATION
#include "stb/stb_image.h"

#include "yyjson/yyjson.h"
#include <stdio.h>





int main()
{
    printf("Video Engine Starting...\n");

    const char *json_str = "{\"viewport\": \"1920x1080\", \"start\": \"00:00\"}";

    yyjson_doc *doc = yyjson_read(json_str, 0, NULL);

    yyjson_val *root = yyjson_doc_get_root(doc);

    const char *viewport = yyjson_get_str(yyjson_obj_get(root, "viewport"));

    printf("Parsed JSON Viewport: %s\n", viewport);

    yyjson_doc_free(doc);



   int width, height, channels;
 unsigned char *data = stbi_load("test.png", &width, &height, &channels, 4);


    if (data) {
        printf("Loaded Image: %dx%d, %d channels (RGBA)\n", width, height, channels);
        stbi_image_free(data);
    } else {
        printf("No test.png found (this is fine for now).\n");
    }


    printf("Ready to pipe frames to FFmpeg!\n");

    return 0;
}
