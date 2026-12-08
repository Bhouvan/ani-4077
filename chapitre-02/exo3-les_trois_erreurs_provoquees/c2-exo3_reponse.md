```
ligne retiree : includedirs<br>
message obtenu : D:\ani-4077\src\Essai\main.cpp:2:10: fatal error: 'MonRhi/MonRhi.h'<br>
    file not found   <br>
outils          :Compilateur<br>
                     



ligne retiree : libdirs<br>
message obtenu :C:/msys64/ucrt64/bin/ld: cannot  find -lMonRhi: No such file or directory<br>
    clang++: error: linker command failed with exit code 1 (use -v to see invocation)<br>  
outils : Linker<br>


ligne retiree : links<br>
║                                Compilation Error: Link Failed                                ║
╠══════════════════════════════════════════════════════════════════════════════════════════════╣
║ C:/msys64/ucrt64/bin/ld: D:\ani-4077\Build\Obj\Debug-Windows\Essai\src_Essai_main.obj: in    ║
║ function `main':                                                                             ║
║ D:\ani-4077\src\Essai/main.cpp:10:(.text+0x1e): undefined reference to `MonUtil::Afficher()' ║
║ clang++: error: linker command failed with exit code 1 (use -v to see invocation)            ║
╚══════════════════════════════════════════════════════════════════════════════════════════════╝
✗ Link failed: Build\Bin\Debug-Windows\Essai\Essai.exe <br>       
outils : rien (pas d'erreur)    
```
                        