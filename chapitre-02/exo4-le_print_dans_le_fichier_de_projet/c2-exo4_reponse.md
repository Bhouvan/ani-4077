import sys
import os
import glob
from Jenga import *

NKENTSEU = os.environ.get("NKENTSEU", 
                    r"D:\Nkentseu") 

INCLUDES = sorted(glob.glob(
    os.path.join(NKENTSEU, "Kernel", "*", "*", "src")))
LIBDIR = os.path.join(NKENTSEU, "Build", "Lib", "Debug-Windows")


print("configurations :", ["Debug", "Release"], file=sys.stderr)
with workspace("Prog3D", location="."):
    configurations(["Debug", "Release"])
    #Ma Bibliotheque
    with project("MonRhi"):
        staticlib() #indique c'est une bibliotheque qui produira une archive
        language("C++") #precise le language
        cppdialect("C++17") #  La version du language
        location(".")   # L'emplacement de ma Bibliotheque
        files(["src/MonRhi/**.cpp"]) # les fichiers qui seront compiles
        includedirs(["src"])#pour inclure ses propres entetes #si oublie alors fatal error: 'MonRhi/MonRhi.h' file not found  
        includedirs(INCLUDES) #Les includes provenant du moteur externe 
        libdirs([LIBDIR]) # les fichiers de liaison provenant du moteur externe #si oublie alors ld: cannot find -lMonRhi
        links(["NKTime","NKContainers","NKMemory", "NKCore", "NKPlatform","winmm"])
        objdir("%{wks.location}/Build/Obj/" # Indication du lieu de creation des fichier de build binaire de la bibiotheque
               "%{cfg.buildcfg}-%{cfg.system}/%{prj.name}") # Pour ne pas ecrase le debug en cas de configuation en release
        targetdir("%{wks.location}/Build/Lib/" # Indication du lieu de creation des fichiers de liaison de la biblio* par le linker
                  "%{cfg.buildcfg}-%{cfg.system}") # Pour ne pas ecrase le Debug en cas de configuation en Release
        with filter("configurations:Debug"):
            defines(["_DEBUG"])
            optimize("Off")
            symbols(True)
        
        with filter("configurations:Release"):
            defines(["NDEBUG"])
            optimize("Speed")
            symbols(False)

    with project("MonUtil"):
            staticlib() #indique c'est une bibliotheque qui produira une archive
            language("C++") #precise le language
            cppdialect("C++17") #  La version du language
            location(".")   # L'emplacement de ma Bibliotheque
            files(["src/MonUtil/**.cpp"]) # les fichiers qui seront compiles
            includedirs(["src"])#pour inclure ses propres entetes #si oublie alors fatal error: 'MonRhi/MonRhi.h' file not found  
            includedirs(INCLUDES) #Les includes provenant du moteur externe 
            libdirs([LIBDIR]) # les fichiers de liaison provenant du moteur externe #si oublie alors ld: cannot find -lMonRhi
            links(["NKTime", "NKContainers","NKMemory","NKCore", "NKPlatform", "winmm"])
            objdir("%{wks.location}/Build/Obj/" # Indication du lieu de creation des fichier de build binaire de la bibiotheque
                   "%{cfg.buildcfg}-%{cfg.system}/%{prj.name}") # Pour ne pas ecrase le debug en cas de configuation en release
            targetdir("%{wks.location}/Build/Lib/" # Indication du lieu de creation des fichiers de liaison de la biblio* par le linker
                      "%{cfg.buildcfg}-%{cfg.system}") # Pour ne pas ecrase le Debug en cas de configuation en Release     

        #Projet
    with project("Essai"):
        consoleapp() #indique c'est le programme qui produira une une .exe
        language("C++") #precise le language
        cppdialect("C++17") #  La version du language
        location(".")   # L'emplacement de ma Bibliotheque
        files(["src/Essai/**.cpp"]) # les fichiers du projet 
        includedirs(["src"]) #Pour inclure ses propres entetes  #si oublie alors ld: cannot find -lMonRhi
        includedirs(INCLUDES) #Les includes provenant du moteur externe
        libdirs(["%{wks.location}/Build/Lib/"# Indication du lieu de creation des fichiers de liaison de la biblio* par le linker
                        "%{cfg.buildcfg}-%{cfg.system}"]) #si oublie alors ld: cannot find -lMonRhi
        libdirs([LIBDIR]) # Les fichiers de liaison provenant du moteur externe 
        links(["MonRhi","MonUtil","NKTime", "NKContainers","NKMemory","NKCore", "NKPlatform","winmm"]) # quoi regarder
        objdir("%{wks.location}/Build/Obj/" # Indication du lieu de creation des fichier de build binaire de la bibiotheque
               "%{cfg.buildcfg}-%{cfg.system}/%{prj.name}") # Pour ne pas ecrase le debug en cas de configuation en release
        targetdir("%{wks.location}/Build/Bin/" # Indication du lieu de creation des fichiers du linker
                  "%{cfg.buildcfg}-%{cfg.system}/%{prj.name}") # Pour ne pas ecrase le Debug en cas de configuation en Release
            
        with filter("system:Linux"):
            links(["%{wks.location}/Build/Lib/"
                "%{cfg.buildcfg}-%{cfg.system}/Tools.a"])
        with filter("system:Windows"):
            links(["MonRhi"])
        with filter("configurations:Debug"):
            defines(["_DEBUG"])
            optimize("Off")
            symbols(True)

        with filter("configurations:Release"):
            defines(["NDEBUG"])
            optimize("Speed")
            symbols(False)


Le print est execute avant l'affichage du workspac.
voici la sortie:

    ╔══════════════════════════════════════════════════════════════════╗
    ║                                                                  ║
    ║                ██╗███████╗███╗   ██╗ ██████╗  █████╗             ║
    ║                ██║██╔════╝████╗  ██║██╔════╝ ██╔══██╗            ║
    ║                ██║█████╗  ██╔██╗ ██║██║  ███╗███████║            ║
    ║           ██   ██║██╔══╝  ██║╚██╗██║██║   ██║██╔══██║            ║
    ║           ╚█████╔╝███████╗██║ ╚████║╚██████╔╝██║  ██║            ║
    ║            ╚════╝ ╚══════╝╚═╝  ╚═══╝ ╚═════╝ ╚═╝  ╚═╝            ║
    ║                                                                  ║
    ║             Multi-platform C/C++ Build System v2.8.0             ║
    ║                                                                  ║
    ╚══════════════════════════════════════════════════════════════════╝

    configurations : ['Debug', 'Release']
    =========================== Jenga Workspace: Prog3D ============================

    Location: D:\ani-4077
    Entry file: D:\ani-4077\Prog3D.jenga
    Configurations: Debug, Release
    Platforms: Windows
    Target OSes: 
    Target Architectures: 


    Projects
    ------------------------------------------------------------
    Name      Kind         Language   Test   External
    =================================================
    MonRhi    StaticLib    C++        No     No
    MonUtil   StaticLib    C++        No     No
    Essai     ConsoleApp   C++        No     No


    Available Toolchains
    ------------------------------------------------------------
    Name                Family   Target OS   Arch     Env  
    =======================================================
    host-clang          clang    Windows     x86_64   mingw
    host-gcc            gcc      Windows     x86_64   mingw
    msvc                msvc     Windows     x86_64   msvc
    clang-mingw         clang    Windows     x86_64   mingw
    mingw               gcc      Windows     x86_64   mingw
    clang-cross-linux   clang    Linux       x86_64   gnu


    Daemon
    ------------------------------------------------------------
    Status: Not running



#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
NKRHI - Runtime RHI module (multi-API ready, C++17)
===================================================
Module dedicated to the standalone RHI layer.
"""

from Jenga import *
from jengaconfig import *

import os


# Vars graphiques/Wayland partagees : config/graphics.jenga + config/wayland.jenga
# (VULKAN_*, WANT_VULKAN, GLSLANG_LIBS_*, USE_NKGLSLANG/SPIRVCROSS/NKGLAD, WAYLAND_*).
# Derives macOS specifiques a NKRHI (depuis les vars propagees) :
macVulkanLib  = NormPath(os.path.join(VULKAN_SDK, "lib")) if (WANT_VULKAN and VULKAN_SDK) else ""
macGlslang    = GLSLANG_LIBS_UNIX if WANT_VULKAN else []
macGlslangDir = [macVulkanLib] if macVulkanLib else []

with project("NKRHI"):
    language("C++")
    cppdialect("C++17")
    location(".")

    pchheader("pch/pch.h")
    pchsource("pch/pch.cpp")

    # Dependances (mode lib) : kindexport(NKENTSEU_RHI) + src/pch + includedirs +
    # dependson + defines _STATIC_LIB auto. NKGlad/NKGLSlang/NKSPIRVCross (includes
    # du registre) conditionnels ; NKGLSlang/NKSPIRVCross passent AVANT le Vulkan SDK
    # (deps tries d'abord, puis extra_includes appendees) pour eviter le conflit de
    # headers. Le LINK de ces externals + Vulkan SDK reste dans les filtres plateforme.
    rhiDeps = ["NKMath", "NKTime", "NKLogger", "NKEvent", "NKWindow", "NKContainers",
               "NKMemory", "NKCore", "NKPlatform", "NKThreading", "NKFileSystem", "NKSL"]
    rhiDefines = [
        f"NKRENDERER_USE_NKGLAD={1 if USE_NKGLAD else 0}",
        f"NKENTSEU_ENABLE_VULKAN_BACKEND={1 if WANT_VULKAN else 0}",
    ]
    .....
    .....
    with filter("(system:Linux || system:macOS || (system:Windows && !options:windows-runtime=uwp && !system:XboxSeries && !system:XboxOne)) && !system:Android && !system:iOS && !system:Web"):
        with test():
            testfiles(["tests/**.cpp"])
            _TEST_LINKS = ["NKRHI", "NKWindow", "NKTime"]
            if USE_NKGLAD:
                _TEST_LINKS.append("NKGlad")
            links(_TEST_LINKS)
            with filter("system:Linux && options:linux-backend=wayland"):
                defines(WAYLAND_DEFINES)
                links(WAYLAND_TEST_LINKS)
            with filter("system:Linux && options:linux-backend=xcb"):
                defines(["NKENTSEU_FORCE_WINDOWING_XCB_ONLY"])
                links(["pthread", "xcb", "xcb-image", "xcb-icccm", "xcb-randr", "xcb-xfixes", "X11-xcb", "xkbcommon", "xkbcommon-x11", "Xext"])
            with filter("system:Linux && options:linux-backend=xlib || system:Linux && !options:linux-backend && !options:headless"):
                defines(["NKENTSEU_FORCE_WINDOWING_XLIB_ONLY"])
                links(["pthread", "X11", "Xext"])
            with filter("system:Windows && !options:windows-runtime=uwp && !system:XboxSeries && !system:XboxOne"):
                if VULKAN_LIB:
                    libdirs([VULKAN_LIB])
                _WIN_TEST_LINKS = [
                    "user32", "gdi32", "opengl32", "dwmapi", "shell32",
                    "d3d11", "d3d12", "dxgi", "dxguid", "d3dcompiler",
                    "uuid", "ole32",
                ]
                if WANT_VULKAN:
                    _WIN_TEST_LINKS.append("vulkan-1")
                if USE_NKGLSLANG:    _WIN_TEST_LINKS.append("NKGLSlang")
                if USE_NKSPIRVCROSS: _WIN_TEST_LINKS.append("NKSPIRVCross")
                links(_WIN_TEST_LINKS)
# le print qui me donne la valeur du rhiDeps
print("La valeur de rhiDeps sur ma machine est", rhiDeps)  (ajouter a la derniere ligne du code)
 


rhideps sur ma machine vaut  :

    jenga info                                                  
     
╔══════════════════════════════════════════════════════════════════╗
║                                                                  ║
║                ██╗███████╗███╗   ██╗ ██████╗  █████╗             ║
║                ██║██╔════╝████╗  ██║██╔════╝ ██╔══██╗            ║
║                ██║█████╗  ██╔██╗ ██║██║  ███╗███████║            ║
║           ██   ██║██╔══╝  ██║╚██╗██║██║   ██║██╔══██║            ║
║           ╚█████╔╝███████╗██║ ╚████║╚██████╔╝██║  ██║            ║
║            ╚════╝ ╚══════╝╚═╝  ╚═══╝ ╚═════╝ ╚═╝  ╚═╝            ║
║                                                                  ║
║             Multi-platform C/C++ Build System v2.8.0             ║
║                                                                  ║
╚══════════════════════════════════════════════════════════════════╝

La valeur de rhiDeps sur ma machine est ['NKMath', 'NKTime', 'NKLogger', 'NKEvent', 'NKWindow', 'NKContainers', 'NKMemory', 'NKCore', 'NKPlatform', 'NKThreading', 'NKFileSystem', 'NKSL', 'NKGlad', 'NKGLSlang', 'NKSPIRVCross']


[NKCode] ATTENTION : aucun wheel Jenga trouve (dist/*.whl) -> le paquet n'aura PAS de Jenga embarque, et les boutons Construire/Executer seront inoperants. Produisez-le avec ./cri.sh dans le depot Jenga.
========================== Jenga Workspace: Nkentseu ===========================


voici la valeur de rhideps :

rhideps: ['NKMath', 'NKTime', 'NKLogger', 'NKEvent', 'NKWindow', 'NKContainers', 'NKMemory', 'NKCore', 'NKPlatform', 'NKThreading', 'NKFileSystem', 'NKSL', 'NKGlad', 'NKGLSlang', 'NKSPIRVCross']
    .....
    .....
```