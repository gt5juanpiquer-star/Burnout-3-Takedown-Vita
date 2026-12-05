cmake_minimum_required(VERSION 3.16)

# Dos formas de compilar el mismo código:
#
#   PS Vita (VPK):
#     cmake -S . -B build/vita -DCMAKE_TOOLCHAIN_FILE=$VITASDK/share/vita.toolchain.cmake
#     cmake --build build/vita
#
#   Mac (herramientas y tests del motor reconstruido):
#     cmake -S . -B build/host
#     cmake --build build/host && ctest --test-dir build/host

project(burnout3_vita C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
# Sin fusionar a*b+c: el original redondea cada operación por separado (decomp 1:1)
add_compile_options(-ffp-contract=off)
# El código decompilado viene de MSVC, que no aplica la regla de strict aliasing: GCC no debe
# suponer que una escritura con un tipo no toca un campo de otro tipo (ver docs/decomp/README.md).
add_compile_options(-fno-strict-aliasing)

# --- Motor reconstruido (común a Vita y Mac) ---
# Capa de plataforma Xbox -> Vita (src/platform/xbox, ver docs/08-capa-plataforma.md)
set(XAPI_SRC
    src/platform/xbox/xapi.c src/platform/xbox/xapi_sync.c src/platform/xbox/xapi_extra.c
    src/platform/xbox/xinput.c src/platform/xbox/xsystem.c
    src/platform/xbox/xdsound.c src/platform/xbox/xdsound_selftest.c
    src/platform/xbox/xwma.c src/platform/xbox/xwma_selftest.c
    src/platform/xbox/xespacio.c src/platform/xbox/xapi_juego.c src/platform/xbox/xpushbuffer.c
    src/platform/xbox/xapi_selftest.c)
if(CMAKE_SYSTEM_NAME STREQUAL "Generic" AND DEFINED VITASDK)
    set(FFMPEG_DIR ${CMAKE_SOURCE_DIR}/build/ffmpeg-vita)
else()
    set(FFMPEG_DIR ${CMAKE_SOURCE_DIR}/build/ffmpeg-host)
endif()
if(NOT EXISTS ${FFMPEG_DIR}/lib/libavcodec.a)
    message(FATAL_ERROR "Falta FFmpeg (WMA): ejecuta scripts/compilar_ffmpeg_wma.sh")
endif()

add_library(b3engine STATIC
    src/engine/renderware/rwstream.c
    src/engine/renderware/rwstream_selftest.c
    src/decomp/game/game_random.c
    src/engine/xbox/xbtxd.c
    src/game/game_strings.c
    src/game/frontend.c
    src/game/track.c
    src/game/car.c
    src/game/vehicle.c
)
target_include_directories(b3engine PUBLIC src)
target_compile_options(b3engine PRIVATE -Wall -Wextra)

if(CMAKE_SYSTEM_NAME STREQUAL "Generic" AND DEFINED VITASDK)
    # ---------------- PS Vita ----------------
    include("${VITASDK}/share/vita.cmake" REQUIRED)

    set(VITA_APP_NAME "Burnout3 Vita (dev)")
    # Title ID propio: 4 letras + 5 cifras. No es el de ningún juego publicado.
    set(VITA_TITLEID  "BRNV00003")
    set(VITA_VERSION  "00.01")

    # --- Código decompilado 1:1 + datos del original (generados desde el XBE del usuario) ---
    set(XBE "${CMAKE_SOURCE_DIR}/assets_extracted/xbox/default.xbe")
    set(GEN "${CMAKE_BINARY_DIR}/generated")
    file(GLOB_RECURSE DECOMP_SRC CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/src/decomp/sin_modulo/*.c ${CMAKE_SOURCE_DIR}/src/decomp/d3d_nat/*.c)
    find_package(Python3 REQUIRED COMPONENTS Interpreter)
    add_custom_command(
        OUTPUT ${GEN}/xbe_datos.c ${GEN}/vectores_decomp.h
        COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/tools/decomp/gen_datos.py ${GEN}/xbe_datos.c
        COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/tools/decomp/gen_vectores.py ${GEN}/vectores_decomp.h
        DEPENDS ${XBE} ${DECOMP_SRC} ${CMAKE_SOURCE_DIR}/tools/decomp/gen_datos.py ${CMAKE_SOURCE_DIR}/tools/decomp/gen_vectores.py
        COMMENT "Generando datos y vectores del original desde default.xbe")
    add_library(b3decomp STATIC ${DECOMP_SRC} ${GEN}/xbe_datos.c src/platform/vita/decomp_selftest.c)
    target_include_directories(b3decomp PRIVATE src ${GEN})
    set_source_files_properties(${DECOMP_SRC} PROPERTIES COMPILE_DEFINITIONS B3_NATIVA=1)

    # Capa de plataforma Xbox -> Vita (XAPI: ficheros, memoria, tiempo)
    add_library(b3xapi STATIC ${XAPI_SRC})
    target_include_directories(b3xapi PUBLIC src/platform/xbox PRIVATE ${FFMPEG_DIR}/include)
    # Las cabeceras de FFmpeg exigen enums de 4 bytes (ver scripts/compilar_ffmpeg_wma.sh)
    set_source_files_properties(src/platform/xbox/xwma.c PROPERTIES COMPILE_OPTIONS "-fno-short-enums")
    # (18-nov) código frío a -Os: el segmento de código está al límite (vita-elf-create: «segment 1 overlaps»)
    set_source_files_properties(src/platform/vita/boot_config_ui.c src/platform/vita/boot_shims_banco_sd.c src/platform/vita/boot_shims_depura_red.c src/platform/xbox/xdsound_selftest.c src/platform/vita/boot_main.c src/platform/vita/boot_shims_traza.c src/platform/vita/boot_shims_xmv.c src/platform/vita/xkernel_tabla.c PROPERTIES COMPILE_OPTIONS "-Os")
    target_link_libraries(b3xapi PUBLIC ${FFMPEG_DIR}/lib/libavformat.a ${FFMPEG_DIR}/lib/libavcodec.a ${FFMPEG_DIR}/lib/libavutil.a pthread m)

    add_executable(${PROJECT_NAME}
        src/platform/vita/main.c
        src/platform/vita/vtext.c
        src/platform/vita/frontend_vita.c
        src/platform/vita/input_vita.c
        src/platform/vita/render3d.c
        src/platform/vita/race_vita.c
        src/platform/vita/musica_vita.c
        src/platform/vita/logred.c
    )
    target_include_directories(${PROJECT_NAME} PRIVATE src/platform/vita)
    target_link_libraries(${PROJECT_NAME}
        b3decomp b3xapi b3engine pthread
        vita2d
        SceDisplay_stub SceGxm_stub SceSysmodule_stub SceCtrl_stub SceTouch_stub SceAppUtil_stub SceAudio_stub SceNet_stub
        ScePgf_stub ScePvf_stub SceCommonDialog_stub SceAppMgr_stub
        freetype png jpeg z m c
    )

    # FFmpeg usa enums de 4 bytes; la única frontera con él es xwma.c, compilado igual
    # (-fno-short-enums), así que el aviso del enlazador no aplica. La Vita no usa GNU-stack.
    target_link_options(${PROJECT_NAME} PRIVATE -Wl,--no-enum-size-warning -Wl,-z,noexecstack -Wl,-z,max-page-size=0x10000 -Wl,-z,common-page-size=0x10000)

    vita_create_self(eboot.bin ${PROJECT_NAME})
    vita_create_vpk(${PROJECT_NAME}.vpk ${VITA_TITLEID} eboot.bin
        VERSION ${VITA_VERSION}
        NAME ${VITA_APP_NAME}
        FILE src/platform/vita/sce_sys/icon0.png sce_sys/icon0.png
        FILE src/platform/vita/sce_sys/livearea/contents/bg.png sce_sys/livearea/contents/bg.png
        FILE src/platform/vita/sce_sys/livearea/contents/startup.png sce_sys/livearea/contents/startup.png
        FILE src/platform/vita/sce_sys/livearea/contents/template.xml sce_sys/livearea/contents/template.xml
    )

    # --- b3boot: el juego original decompilado, ejecutando main (0x00156740) en el espacio Xbox ---
    # Los globales D_XXXXXXXX son símbolos = xb_espacio + dirección Xbox (xb_defsyms.rsp); las funciones
    # aún sin decompilar son topes que avisan (faltan.c). Se activa copiando default.xbe a ux0:data/burnout3/.
    file(GLOB BOOT_SHIMS CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_shims*.c
         ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_adapt_this.c ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_opciones.c
    ${CMAKE_SOURCE_DIR}/src/platform/vita/cobertura_tab.c ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_config_ui.c ${CMAKE_SOURCE_DIR}/src/platform/vita/parches_tab.c ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_lift/fn_*.c)
    list(FILTER BOOT_SHIMS EXCLUDE REGEX " [0-9]+\\.c$")      # copias de conflicto de iCloud ("fn_X 2.c")
    enable_language(ASM)
    add_custom_command(
        OUTPUT ${GEN}/xb_defsyms.S
        COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/tools/decomp/gen_defsyms_s.py ${GEN}/xb_defsyms.rsp ${GEN}/xb_defsyms.S
        DEPENDS ${GEN}/xb_defsyms.rsp ${CMAKE_SOURCE_DIR}/tools/decomp/gen_defsyms_s.py
        COMMENT "Generando xb_defsyms.S (xb_espacio y alias D_ reubicables)")
    add_custom_command(
        OUTPUT ${GEN}/faltan.c ${GEN}/xb_defsyms.rsp ${GEN}/tabla_fn.c ${GEN}/ctors.c
        COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/tools/decomp/gen_faltan.py ${GEN}
        DEPENDS ${DECOMP_SRC} ${BOOT_SHIMS} ${CMAKE_SOURCE_DIR}/tools/decomp/gen_faltan.py ${CMAKE_SOURCE_DIR}/tools/decomp/gen_tabla_fn.py
        COMMENT "Generando faltan.c, tabla_fn.c y los símbolos de datos del juego")
    # selector en caliente nativa/elevada (docs/decomp/caliente.txt, src/platform/vita/caliente): la nativa se compila como fn_X_nat
    file(STRINGS ${CMAKE_SOURCE_DIR}/docs/decomp/caliente.txt CALIENTE_LISTA)
    file(GLOB CALIENTE_SRC CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/src/platform/vita/caliente/*.c)
    foreach(a_ ${CALIENTE_LISTA})
        set_property(SOURCE ${CMAKE_SOURCE_DIR}/src/decomp/sin_modulo/fn_${a_}.c APPEND PROPERTY COMPILE_DEFINITIONS fn_${a_}=fn_${a_}_nat)
    endforeach()
    add_executable(b3boot
        src/platform/vita/boot_main.c
        src/platform/vita/xkernel.c src/platform/vita/col_tri.c
        src/platform/vita/boot_prep.c
        src/platform/vita/xkernel_tabla.c
        src/platform/vita/nv2a.c
        src/platform/vita/glring.c
        src/platform/vita/trofeos.c
        src/platform/vita/intro_video.c
        src/platform/vita/nativo.c
        src/platform/vita/menu_depura.c
        src/platform/vita/heapprof.c
        ${BOOT_SHIMS}
        src/platform/xbox/xespacio.c
        src/platform/xbox/xdsound.c
        src/platform/xbox/xwma.c
        ${DECOMP_SRC}
        ${CALIENTE_SRC}
        ${GEN}/faltan.c
        ${GEN}/ctors.c
        ${GEN}/tabla_fn.c
        ${GEN}/xb_defsyms.S)
    target_include_directories(b3boot PRIVATE src src/platform/xbox ${FFMPEG_DIR}/include)
    target_compile_definitions(b3boot PRIVATE XB_EN_VITA XB_ESTATICO)
    # Funciones "frías" (docs/decomp/frias.txt: las elevadas en bloque sin que el arranque las haya usado): se compilan para tamaño (-Os);
    # el código total de la Vita no puede pasar de unos 32 MB (con -O2 en todo se llega a 55 MB y la aplicación no arranca).
    file(STRINGS ${CMAKE_SOURCE_DIR}/docs/decomp/frias.txt FRIAS_LISTA)
    # las 300 funciones elevadas más grandes también a -Os: el segmento de código está al límite (docs/decomp/frias_tam.txt)
    file(STRINGS ${CMAKE_SOURCE_DIR}/docs/decomp/frias_tam.txt FRIAS_TAM)
    list(APPEND FRIAS_LISTA ${FRIAS_TAM})
    # funciones que SÍ se ejecutan en la carrera (docs/decomp/carrera_calientes.txt, medidas en el Mac): la lista de frías se calculó con el arranque y las dejaba a -Os
    file(STRINGS ${CMAKE_SOURCE_DIR}/docs/decomp/carrera_calientes.txt CARRERA_LISTA)
    list(REMOVE_ITEM FRIAS_LISTA ${CARRERA_LISTA})
    # con xb_ea_lento fuera de línea (decomp.h) el código ocupa 17 MB menos: ya no hace falta compilar nada a -Os (B3_FRIAS_OS=ON lo restaura)
    # (las 300 funciones más grandes, frias_tam, se quedan a -Os: con -O2 el ensamblador tarda más de una hora por función en las gigantes)
    # (18-nov) 120 funciones frías grandes más (docs/decomp/frias_extra.txt, de frias.txt por tamaño): el renderizador propio volvió a llenar el segmento de código
    file(STRINGS ${CMAKE_SOURCE_DIR}/docs/decomp/frias_extra.txt FRIAS_EXTRA)
    list(APPEND FRIAS_TAM ${FRIAS_EXTRA})
    if(NOT B3_FRIAS_OS)
        set(FRIAS_LISTA ${FRIAS_TAM})
        list(REMOVE_ITEM FRIAS_LISTA ${CARRERA_LISTA})
    endif()
    foreach(a IN LISTS FRIAS_LISTA)
        set(f ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_lift/fn_${a}.c)
        if(EXISTS ${f})
            set_source_files_properties(${f} PROPERTIES COMPILE_OPTIONS "-Os")
        endif()
    endforeach()
    # contadores de entradas de las funciones de docs/decomp/traza_fn.txt (diagnóstico del flujo de pantallas): se compilan con -finstrument-functions
    if(EXISTS ${CMAKE_SOURCE_DIR}/docs/decomp/traza_fn.txt)
        file(STRINGS ${CMAKE_SOURCE_DIR}/docs/decomp/traza_fn.txt TRAZAFN_LISTA)
        foreach(a IN LISTS TRAZAFN_LISTA)
            set(f ${CMAKE_SOURCE_DIR}/src/platform/vita/boot_lift/fn_${a}.c)
            if(EXISTS ${f})
                set_source_files_properties(${f} PROPERTIES COMPILE_OPTIONS "-finstrument-functions;-finstrument-functions-exclude-file-list=decomp.h,lift.h,x87.h,xespacio.h")
            endif()
        endforeach()
    endif()
    # traza de entradas a funciones (anillo): permite ver la ruta hasta una parada (xk_volcar_traza)
    # Rápido por defecto: -O2 y sin instrumentación (los puntos de cesión van en xb_local). -DB3_TRAZA=ON activa la traza de funciones.
    option(B3_TRAZA "traza de entradas a funciones (lenta)" OFF)
    option(B3_CONTAR "contadores de entradas de todas las funciones elevadas (FNCNT en boot.log)" OFF)
    if(B3_CONTAR AND NOT B3_TRAZA)
        target_compile_options(b3boot PRIVATE -O2 -g1 -finstrument-functions
            -finstrument-functions-exclude-file-list=xkernel,boot_main,xespacio,lift.h,decomp.h,x87.h,nv2a,xmv,boot_shims,xds)
    elseif(B3_TRAZA)
        target_compile_definitions(b3boot PRIVATE B3_TRAZA_COMPLETA)
        target_compile_options(b3boot PRIVATE -O1 -finstrument-functions -g1
            -finstrument-functions-exclude-file-list=xkernel,boot_main,xespacio,lift.h,decomp.h,x87.h)
    elseif(B3_OS_TODO)
        target_compile_options(b3boot PRIVATE -Os -g1)      # (20-nov) prueba: todo el juego traducido a -Os (la caché de instrucciones del ARM es de 32 KB; -O2 en las 148 calientes empeoró 50-52 → 56-57 ms)
    else()
        target_compile_options(b3boot PRIVATE -O2 -g1)
    endif()
    set(B3_SIN_INL "DE" CACHE STRING "grupos de ayudas SIN incrustación forzada, separados por ; (D X LI LF LM LS)")
    foreach(g_ ${B3_SIN_INL})
        target_compile_definitions(b3boot PRIVATE B3_SIN_INL_${g_})
    endforeach()
    # xb_ea forzada SOLO en estas funciones (direcciones de 8 cifras separadas por ;)
    set(B3_FORZAR_EA "" CACHE STRING "funciones boot_lift con xb_ea incrustada a la fuerza")
    foreach(a_ ${B3_FORZAR_EA})
        set_source_files_properties(${CMAKE_SOURCE_DIR}/src/platform/vita/boot_lift/fn_${a_}.c PROPERTIES COMPILE_DEFINITIONS B3_FORZAR_EA)
    endforeach()
    option(B3_SIN_INLINE "sin la incrustación forzada de las ayudas del traductor (decomp/b3_inl.h)" OFF)
    if(B3_SIN_INLINE)
        target_compile_definitions(b3boot PRIVATE B3_SIN_INLINE)
    endif()
    option(B3_ARM "compilar el juego en modo ARM en vez de Thumb-2 (más código, puede ser más rápido)" OFF)
    if(B3_ARM)
        target_compile_options(b3boot PRIVATE -marm)
    endif()
    # B3_SIN_ANILLO: sin el anillo de diagnóstico de direcciones de retorno en cada entrada a función (menos escrituras globales; el vigilante pierde RING/ANILLO)
    option(B3_COBERTURA "cobertura exacta de funciones por escena (XB_COV; COV/ESC en boot.log con muestreo.on)" OFF)
    if(B3_COBERTURA)
        target_compile_definitions(b3boot PRIVATE B3_COBERTURA)
    endif()
    option(B3_OS_TODO "todo b3boot a -Os (prueba de caché de instrucciones)" OFF)
    option(B3_PERFIL "perfil exacto por funcion (xb_local/xb_local_fin; PRFX en el registro con perfil.on)" OFF)
    if(B3_PERFIL)
        target_compile_definitions(b3boot PRIVATE B3_PERFIL)
    endif()
    option(B3_SIN_ANILLO "sin anillo de retornos por hilo (rápido)" OFF)
    if(B3_SIN_ANILLO)
        target_compile_definitions(b3boot PRIVATE B3_SIN_ANILLO)
    endif()
    target_link_options(b3boot PRIVATE -Wl,--wrap=malloc -Wl,--wrap=calloc -Wl,--wrap=realloc -Wl,--wrap=free -Wl,--no-enum-size-warning -Wl,-z,noexecstack -Wl,-z,max-page-size=0x10000 -Wl,-z,common-page-size=0x10000)
# vitaGL con caché de shaders en disco (scripts/compilar_vitagl.sh); si no existe se usa la del SDK
if(EXISTS "${CMAKE_SOURCE_DIR}/third_party/vitaGL_cache/libvitaGL.a")
    set(B3_VITAGL "${CMAKE_SOURCE_DIR}/third_party/vitaGL_cache/libvitaGL.a")
    target_compile_definitions(b3boot PRIVATE B3_VITAGL_CACHE=1)
else()
    set(B3_VITAGL vitaGL)
endif()
    target_link_libraries(b3boot SceNet_stub ${B3_VITAGL} mathneon stdc++ vitashark SceShaccCgExt SceShaccCg_stub taihen_stub SceKernelDmacMgr_stub SceAppMgr_stub SceCommonDialog_stub SceNpTrophy_stub SceAppUtil_stub SceGxm_stub m c SceDisplay_stub SceCtrl_stub SceTouch_stub SceAvPlayer_stub SceSysmodule_stub SceAudio_stub ScePower_stub ${FFMPEG_DIR}/lib/libavformat.a ${FFMPEG_DIR}/lib/libavcodec.a ${FFMPEG_DIR}/lib/libavutil.a pthread m)
    vita_create_self(b3boot.self b3boot)
    vita_create_vpk(b3boot.vpk BRNV00004 b3boot.self
        VERSION 00.01
        NAME "Burnout3 Vita (arranque decomp)"
    )

    # Núcleo de RenderWare: librw (third_party/librw-vita + patches/) con la plataforma NULL, compilada
    # en build/librw-null (ver docs/07-renderware.md). El dibujo lo hace nuestro backend GXM.
    enable_language(CXX)
    set(LIBRW ${CMAKE_SOURCE_DIR}/third_party/librw-vita)
    set(LIBRW_NULL_LIB ${CMAKE_SOURCE_DIR}/build/librw-null/librw.a)
    add_executable(rwtest tests/vita/rwtest.cpp)
    target_include_directories(rwtest PRIVATE ${LIBRW} ${LIBRW}/src)
    target_compile_definitions(rwtest PRIVATE PSP2 RW_NULL)
    target_compile_options(rwtest PRIVATE -fno-short-enums -include psp2/kernel/clib.h)
    target_link_libraries(rwtest ${LIBRW_NULL_LIB} mathneon stdc++ pthread m c)
    # librw también se compila con -fno-short-enums (ver la nota del ejecutable principal)
    target_link_options(rwtest PRIVATE -Wl,--no-enum-size-warning)
    vita_create_self(rwtest.self rwtest)
    vita_create_vpk(rwtest.vpk BRNV00098 rwtest.self VERSION 00.01 NAME "librw test")

    add_executable(vgltest tests/vita/vgltest.c src/platform/vita/logred.c)
    # VGLTEST_VITAGL: ruta a un libvitaGL.a de depuración (LOG_ERRORS con -DsceClibPrintf=vgltest_printf)
    set(VGLTEST_VITAGL vitaGL CACHE STRING "vitaGL con el que se enlaza vgltest")
    if(NOT VGLTEST_VITAGL STREQUAL "vitaGL")
        target_compile_definitions(vgltest PRIVATE VGLTEST_LOG_VITAGL)
    endif()
    target_link_libraries(vgltest
        ${VGLTEST_VITAGL} vitashark SceShaccCgExt mathneon taihen_stub SceShaccCg_stub SceKernelDmacMgr_stub
        SceGxm_stub SceDisplay_stub SceCtrl_stub SceAppMgr_stub SceCommonDialog_stub SceIme_stub
        SceSysmodule_stub SceAppUtil_stub SceAudio_stub SceTouch_stub SceMotion_stub SceNet_stub stdc++ pthread m c)
    vita_create_self(vgltest.self vgltest UNSAFE)
    vita_create_vpk(vgltest.vpk BRNV00099 vgltest.self VERSION 00.01 NAME "vitaGL test")

else()
    # ---------------- Mac (host) ----------------
    enable_testing()

    add_executable(rwdump tools/rwdump/rwdump.c)
    target_link_libraries(rwdump b3engine)

    add_executable(test_rwstream tests/test_rwstream.c)
    target_link_libraries(test_rwstream b3engine)
    add_test(NAME rwstream COMMAND test_rwstream)

    add_library(b3xapi STATIC ${XAPI_SRC})
    target_include_directories(b3xapi PUBLIC src/platform/xbox PRIVATE ${FFMPEG_DIR}/include)
    # Las cabeceras de FFmpeg exigen enums de 4 bytes (ver scripts/compilar_ffmpeg_wma.sh)
    set_source_files_properties(src/platform/xbox/xwma.c PROPERTIES COMPILE_OPTIONS "-fno-short-enums")
    target_link_libraries(b3xapi PUBLIC ${FFMPEG_DIR}/lib/libavformat.a ${FFMPEG_DIR}/lib/libavcodec.a ${FFMPEG_DIR}/lib/libavutil.a m)
    add_executable(test_xapi tests/platform/test_xapi.c)
    target_link_libraries(test_xapi b3xapi)
    add_test(NAME xapi COMMAND test_xapi WORKING_DIRECTORY ${CMAKE_BINARY_DIR})
    add_executable(test_xespacio tests/platform/test_xespacio.c)
    target_link_libraries(test_xespacio b3xapi)
    add_test(NAME xespacio COMMAND test_xespacio ${CMAKE_SOURCE_DIR}/assets_extracted/xbox/default.xbe)
    add_executable(test_xpushbuffer tests/platform/test_xpushbuffer.c)
    target_link_libraries(test_xpushbuffer b3xapi)
    add_test(NAME xpushbuffer COMMAND test_xpushbuffer)
    add_executable(test_xwma tests/platform/test_xwma.c)
    target_link_libraries(test_xwma b3xapi)
    add_test(NAME xwma COMMAND test_xwma ${CMAKE_SOURCE_DIR}/assets_extracted/B3TAKED0WN/tracks/S_DJEU.xwb 0)

    add_executable(test_game_random tests/test_game_random.c)
    target_link_libraries(test_game_random b3engine)
    add_test(NAME game_random COMMAND test_game_random)

    add_executable(test_xbtxd tests/test_xbtxd.c)
    target_link_libraries(test_xbtxd b3engine)
    add_test(NAME xbtxd COMMAND test_xbtxd)

    add_executable(test_frontend tests/test_frontend.c)
    target_link_libraries(test_frontend b3engine)
    add_test(NAME frontend COMMAND test_frontend)

    add_executable(test_track tests/test_track.c)
    target_link_libraries(test_track b3engine m)
    add_test(NAME track COMMAND test_track)

    add_executable(test_car tests/test_car.c)
    target_link_libraries(test_car b3engine m)
    add_test(NAME car COMMAND test_car)

    add_executable(test_vehicle tests/test_vehicle.c)
    target_link_libraries(test_vehicle b3engine m)
    add_test(NAME vehicle COMMAND test_vehicle)

    add_executable(vehicledump tools/vehicledump/vehicledump.c)
    target_link_libraries(vehicledump b3engine m)

    find_package(ZLIB REQUIRED)
    add_executable(txdextract tools/txdextract/txdextract.c)
    target_link_libraries(txdextract b3engine ZLIB::ZLIB)

    add_executable(trackdump tools/trackdump/trackdump.c)
    target_link_libraries(trackdump b3engine ZLIB::ZLIB m)
endif()
