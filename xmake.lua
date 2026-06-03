add_rules("mode.debug", "mode.release")

add_requires("ffmpeg")

target("jetuvi")
    set_kind("binary")
    set_languages("c23")
    add_files("src/*.c")
    add_includedirs("libs") 
    add_files("libs/yyjson/yyjson.c") 
    add_packages("ffmpeg")
    if is_plat("linux") then
        add_syslinks("m")
    end
    
after_build( function (target) 

print("Build Successful! Running...")
os.exec(target:targetfile())

end)