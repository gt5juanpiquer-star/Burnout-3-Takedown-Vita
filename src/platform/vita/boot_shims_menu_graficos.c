/* (18-dic) OPCIONES GRÁFICAS en el menú principal del juego, con la lista, los textos de ayuda y las animaciones del propio juego.
 *
 * El menú principal es la página 0x559750 (fn_00078090 la rellena al entrar): cabecera de la lista en +0x14 (u16 selección, u16 cuenta),
 * elementos de 8 bytes desde +0x18 (puntero a la cadena UTF-16, byte «bloqueado» en +4) y las descripciones (4 bytes) en +0x40, que
 * van aparte al cuadro de ayuda (fn_000CA430). La lista (0x550DB4, fn_000F12A0) admite hasta 9 filas y lee las cadenas de su tabla
 * de elementos cada vez que cambia la selección (fn_000F1810 → fn_000F1560).
 *
 * Niveles («sub»):
 *  0  lista principal con la sexta entrada (el elemento 5 ocupa +0x40; las descripciones pasan a una tabla propia)
 *  1  modos: FIDELIDAD / RENDIMIENTO / PERSONALIZADO (los dos primeros guardan modo_grafico.txt y reinician)
 *  3  PERSONALIZADO, página 1 (8 ajustes + MÁS OPCIONES)       4  PERSONALIZADO, página 2 (8 ajustes + GUARDAR Y REINICIAR)
 * Cada cambio de nivel vuelve a entrar en la misma página (fn_00021A20 + fn_00078090) tras su animación de salida.
 * En PERSONALIZADO las filas se cambian con X / izquierda / derecha sin salir de la página: se reescribe la cadena de la fila y se
 * fuerza a la lista a rehacer sus textos. Guardar escribe config.ini, interruptores.txt (respetando los nombres que no son de esta
 * pantalla), msaa2x.on, fps30.on, cuatro_tres.on y modo_grafico.txt = 3, y reinicia. Sustituye a la pantalla de configuración que
 * había antes de entrar al juego (boot_config_ui.c, quitada). */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "decomp/decomp.h"
#ifdef __vita__
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/appmgr.h>
#define DIR_DATOS "ux0:data/burnout3/"
#else
#define DIR_DATOS ""
#endif

extern void boot_log(const char *, ...);
extern uint32_t xk_ExAllocatePool(uint32_t tam);
extern char xk_idioma[4];      /* xkernel.c: «En», «Sp», «Du», «Sw» del GlobalXx.bin abierto */
extern int xb_modo_grafico(void);

#define PAG 0x559750u
#define LISTA 0x550DB4u
#define FILAS 9

/* ---------- textos (UTF-8; En, Sp, Du, Sw) ---------- */
enum { C_ENTRADA, C_DESC, C_M1, C_M2, C_M3, C_D1, C_D2, C_D3, C_TOTAL };
static const char *const textos[4][C_TOTAL] = {
    { "GRAPHICS OPTIONS", "Choose between fidelity, performance or your own custom graphics settings.",
      "FIDELITY", "PERFORMANCE", "CUSTOM",
      "30 fps with 4x MSAA and full detail. The game will restart.",
      "Up to 60 fps: lower detail, no scenery decoration and no MSAA. The game will restart.",
      "Choose which effects to turn on or off. Saving restarts the game." },
    { "OPCIONES GR\xC3\x81" "FICAS", "Elige entre gr\xC3\xA1" "ficos de fidelidad, de rendimiento o tus propios ajustes.",
      "FIDELIDAD", "RENDIMIENTO", "PERSONALIZADO",
      "30 fps con MSAA 4x y todo el detalle. El juego se reiniciar\xC3\xA1.",
      "Hasta 60 fps: menos detalle, sin decorado y sin MSAA. El juego se reiniciar\xC3\xA1.",
      "Elige qu\xC3\xA9 efectos activar y cu\xC3\xA1les no. Al guardar, el juego se reinicia." },
    { "GRAFISCHE OPTIES", "Kies tussen kwaliteit, prestaties of je eigen grafische instellingen.",
      "KWALITEIT", "PRESTATIES", "AANGEPAST",
      "30 fps met 4x MSAA en alle details. Het spel wordt opnieuw gestart.",
      "Tot 60 fps: minder details, geen decor en geen MSAA. Het spel wordt opnieuw gestart.",
      "Kies welke effecten aan of uit staan. Bij opslaan wordt het spel opnieuw gestart." },
    { "GRAFIKINST\xC3\x84LLNINGAR", "V\xC3\xA4lj mellan kvalitet, prestanda eller dina egna grafikinst\xC3\xA4llningar.",
      "KVALITET", "PRESTANDA", "ANPASSAT",
      "30 fps med 4x MSAA och full detaljrikedom. Spelet startas om.",
      "Upp till 60 fps: mindre detaljer, ingen dekor och ingen MSAA. Spelet startas om.",
      "V\xC3\xA4lj vilka effekter som ska vara p\xC3\xA5 eller av. Spelet startas om n\xC3\xA4r du sparar." },
};

/* ajustes de PERSONALIZADO: 2 páginas de 9 filas (la última de cada página es una acción) */
enum { O_MSAA, O_FPS, O_BLOOM, O_BLUR, O_VEH, O_ESC, O_DECO, O_SOMBRAS, O_MAS,
       O_REFLEJO, O_DERRAPES, O_PART, O_LUCES, O_POSPRO, O_OBJPISTA, O_PANTALLA, O_UNIDADES, O_GUARDAR, O_TOTAL };
enum { V_ACCION, V_SINO, V_FPS, V_PCT, V_VEH, V_ESC, V_PANT, V_UNID, V_PART, V_TIPOS };
static const unsigned char tipo_op[O_TOTAL] = { V_SINO, V_FPS, V_PCT, V_PCT, V_VEH, V_ESC, V_SINO, V_SINO, V_ACCION,
    V_SINO, V_SINO, V_PART, V_SINO, V_SINO, V_SINO, V_PANT, V_UNID, V_ACCION };
static const unsigned char nval[V_TIPOS] = { 0, 2, 2, 5, 4, 3, 2, 2, 3 };
static const float val_pct[5] = { 0.f, .25f, .5f, .75f, 1.f }, val_veh[4] = { .5f, 1.f, 2.f, 4.f }, val_esc[3] = { .5f, 1.f, 4.f };
/* nombres de interruptores.txt (escrito = apagado) de los ajustes de sí/no que los usan */
static const char *const int_op[O_TOTAL] = { [O_DECO] = "obj_grupos", [O_SOMBRAS] = "sombras", [O_REFLEJO] = "reflejo", [O_DERRAPES] = "derrapes",
    [O_PART] = "particulas", [O_LUCES] = "luces", [O_POSPRO] = "posproceso", [O_OBJPISTA] = "objetos_pista" };

typedef struct { const char *et[O_TOTAL], *ds[O_TOTAL], *v[V_TIPOS][5]; } textos_op_t;
static const textos_op_t top[4] = {
  { { "MSAA 2X", "FRAME RATE", "BLOOM", "MOTION BLUR", "CAR DETAIL", "SCENERY DETAIL", "SCENERY DECORATION", "SHADOWS", "MORE OPTIONS",
      "CAR REFLECTIONS", "SKID MARKS", "PARTICLES", "LIGHTS", "POST-PROCESSING", "TRACK OBJECTS", "SCREEN", "SPEED UNITS", "SAVE AND RESTART" },
    { "Smooths jagged edges. Costs GPU time.", "Fixed 30 fps for a steady image, or unlocked up to 60 fps.",
      "Glow after the 3D image. Lower is sharper and a little lighter.", "Speed streaks at top speed and with boost.",
      "Distance at which cars and traffic change model. Lower gives more frames.", "Distance at which trees, signs and barriers change model.",
      "Trees, plants and other roadside decoration. Barriers, cones and signs stay.", "Shadows of cars and objects.",
      "Reflections, effects, screen and units.",
      "Reflection of the surroundings on the bodywork.", "Tyre marks left on the road.", "Smoke, sparks, glass and debris. MORE adds smoke, dust and snow.",
      "Lights and flares around the track.", "Final image pass after the 3D.", "Fixed object groups of the track.",
      "Stretched fills the whole screen; 4:3 keeps the original shape with bars.", "Miles per hour or kilometres per hour.",
      "Saves these settings and restarts the game." },
    { [V_SINO] = { "OFF", "ON" }, [V_FPS] = { "30 FIXED", "UNLOCKED" }, [V_PCT] = { "OFF", "25%", "50%", "75%", "100%" },
      [V_VEH] = { "LOW", "NORMAL", "HIGH", "MAX" }, [V_ESC] = { "LOW", "NORMAL", "HIGH" }, [V_PANT] = { "STRETCHED", "4:3" }, [V_UNID] = { "MPH", "KM/H" }, [V_PART] = { "OFF", "NORMAL", "MORE" } } },
  { { "MSAA 2X", "FOTOGRAMAS", "BLOOM", "DESENFOQUE", "DETALLE COCHES", "DETALLE ESCENARIO", "DECORADO", "SOMBRAS", "M\xC3\x81S OPCIONES",
      "REFLEJO COCHES", "MARCAS DERRAPE", "PART\xC3\x8D" "CULAS", "LUCES", "POSPROCESO", "OBJETOS DE PISTA", "PANTALLA", "VELOCIDAD", "GUARDAR Y REINICIAR" },
    { "Suaviza los bordes dentados. Cuesta tiempo de GPU.", "30 fps fijos para una imagen estable, o libre hasta 60 fps.",
      "Resplandor tras la imagen 3D. Menos es m\xC3\xA1s n\xC3\xADtido y algo m\xC3\xA1s ligero.", "Rayas de velocidad a tope y con el turbo.",
      "Distancia a la que cambia el modelo de coches y tr\xC3\xA1" "fico. Menos da m\xC3\xA1s fotogramas.", "Distancia a la que cambia el modelo de \xC3\xA1rboles, se\xC3\xB1" "ales y vallas.",
      "\xC3\x81rboles, plantas y adornos de la cuneta. Vallas, conos y se\xC3\xB1" "ales se quedan.", "Sombras de coches y objetos.",
      "Reflejos, efectos, pantalla y unidades.",
      "Reflejo del entorno en la carrocer\xC3\xAD" "a.", "Huellas de los neum\xC3\xA1ticos en el asfalto.", "Humo, chispas, cristales y fragmentos. M\xC3\x81S a\xC3\xB1" "ade humo, polvo y nieve.",
      "Luces y destellos del circuito.", "Pasada final de imagen tras la 3D.", "Grupos de objetos fijos de la pista.",
      "Estirada ocupa toda la pantalla; 4:3 conserva la forma original con barras.", "Millas o kil\xC3\xB3metros por hora.",
      "Guarda estos ajustes y reinicia el juego." },
    { [V_SINO] = { "NO", "S\xC3\x8D" }, [V_FPS] = { "30 FIJOS", "LIBRE" }, [V_PCT] = { "NO", "25%", "50%", "75%", "100%" },
      [V_VEH] = { "BAJO", "NORMAL", "ALTO", "M\xC3\x81XIMO" }, [V_ESC] = { "BAJO", "NORMAL", "ALTO" }, [V_PANT] = { "ESTIRADA", "4:3" }, [V_UNID] = { "MPH", "KM/H" }, [V_PART] = { "NO", "NORMAL", "M\xC3\x81S" } } },
  { { "MSAA 2X", "BEELDSNELHEID", "BLOOM", "BEWEGINGSONSCHERPTE", "DETAIL AUTO'S", "DETAIL OMGEVING", "DECOR", "SCHADUWEN", "MEER OPTIES",
      "REFLECTIES AUTO'S", "SLIPSPOREN", "DEELTJES", "LICHTEN", "NABEWERKING", "BAANOBJECTEN", "SCHERM", "SNELHEID", "OPSLAAN EN HERSTARTEN" },
    { "Maakt kartelige randen glad. Kost GPU-tijd.", "Vast 30 fps voor een stabiel beeld, of vrij tot 60 fps.",
      "Gloed na het 3D-beeld. Minder is scherper en iets lichter.", "Snelheidsstrepen op topsnelheid en met boost.",
      "Afstand waarop auto's en verkeer van model wisselen. Minder geeft meer beelden.", "Afstand waarop bomen, borden en vangrails van model wisselen.",
      "Bomen, planten en ander decor langs de weg. Vangrails, pionnen en borden blijven.", "Schaduwen van auto's en objecten.",
      "Reflecties, effecten, scherm en eenheden.",
      "Reflectie van de omgeving op de carrosserie.", "Bandensporen op het wegdek.", "Rook, vonken, glas en brokstukken. MEER geeft meer rook, stof en sneeuw.",
      "Lichten en flitsen rond het circuit.", "Laatste beeldbewerking na het 3D-beeld.", "Vaste objectgroepen van de baan.",
      "Uitgerekt vult het hele scherm; 4:3 houdt de originele vorm met balken.", "Mijl of kilometer per uur.",
      "Slaat deze instellingen op en start het spel opnieuw." },
    { [V_SINO] = { "UIT", "AAN" }, [V_FPS] = { "VAST 30", "VRIJ" }, [V_PCT] = { "UIT", "25%", "50%", "75%", "100%" },
      [V_VEH] = { "LAAG", "NORMAAL", "HOOG", "MAX" }, [V_ESC] = { "LAAG", "NORMAAL", "HOOG" }, [V_PANT] = { "UITGEREKT", "4:3" }, [V_UNID] = { "MPH", "KM/U" }, [V_PART] = { "UIT", "NORMAAL", "MEER" } } },
  { { "MSAA 2X", "BILDFREKVENS", "BLOOM", "R\xC3\x96RELSEOSK\xC3\x84RPA", "BILDETALJER", "MILJ\xC3\x96" "DETALJER", "DEKOR", "SKUGGOR", "FLER ALTERNATIV",
      "BILREFLEXER", "SLADDSP\xC3\x85R", "PARTIKLAR", "LJUS", "EFTERBEHANDLING", "BANOBJEKT", "SK\xC3\x84RM", "HASTIGHET", "SPARA OCH STARTA OM" },
    { "J\xC3\xA4mnar ut taggiga kanter. Kostar GPU-tid.", "Fast 30 fps f\xC3\xB6r en stadig bild, eller fritt upp till 60 fps.",
      "Glans efter 3D-bilden. Mindre \xC3\xA4r sk\xC3\xA4rpare och lite l\xC3\xA4ttare.", "Fartstreck i toppfart och med boost.",
      "Avst\xC3\xA5nd d\xC3\xA4r bilar och trafik byter modell. Mindre ger fler bilder.", "Avst\xC3\xA5nd d\xC3\xA4r tr\xC3\xA4" "d, skyltar och r\xC3\xA4" "cken byter modell.",
      "Tr\xC3\xA4" "d, v\xC3\xA4xter och annan dekor vid v\xC3\xA4gen. R\xC3\xA4" "cken, koner och skyltar blir kvar.", "Skuggor fr\xC3\xA5n bilar och objekt.",
      "Reflexer, effekter, sk\xC3\xA4rm och enheter.",
      "Omgivningens reflex i karossen.", "D\xC3\xA4" "ckm\xC3\xA4rken p\xC3\xA5 v\xC3\xA4gen.", "R\xC3\xB6k, gnistor, glas och skr\xC3\xA4p. MER ger mer r\xC3\xB6k, damm och sn\xC3\xB6.",
      "Ljus och blixtar runt banan.", "Sista bildbehandlingen efter 3D-bilden.", "Banans fasta objektgrupper.",
      "Utstr\xC3\xA4ckt fyller hela sk\xC3\xA4rmen; 4:3 beh\xC3\xA5ller originalformen med kanter.", "Miles eller kilometer i timmen.",
      "Sparar inst\xC3\xA4llningarna och startar om spelet." },
    { [V_SINO] = { "AV", "P\xC3\x85" }, [V_FPS] = { "FAST 30", "FRI" }, [V_PCT] = { "AV", "25%", "50%", "75%", "100%" },
      [V_VEH] = { "L\xC3\x85G", "NORMAL", "H\xC3\x96G", "MAX" }, [V_ESC] = { "L\xC3\x85G", "NORMAL", "H\xC3\x96G" }, [V_PANT] = { "UTSTR\xC3\x84" "CKT", "4:3" }, [V_UNID] = { "MPH", "KM/H" }, [V_PART] = { "AV", "NORMAL", "MER" } } },
};

static uint32_t cad[4][C_TOTAL];      /* copias UTF-16 en memoria de la Xbox, por idioma */
static uint32_t cad_ds[4][O_TOTAL];
static uint32_t tabla_desc;           /* descripciones (9, memoria de la Xbox) */
static uint32_t tabla_el;             /* elementos de PERSONALIZADO (9 × 8 bytes) */
#define LARGO_FILA 64
static uint32_t buf_fila[FILAS];      /* cadenas de las filas de PERSONALIZADO (se reescriben al cambiar un valor) */
static int sub;                       /* 0 principal, 1 modos, 3/4 páginas de PERSONALIZADO */
static int val[O_TOTAL];              /* índice del valor de cada ajuste */
static int rival_marker, race_clock;  /* de config.ini, se conservan al guardar */
static char int_otros[512];           /* nombres de interruptores.txt que no son de esta pantalla */

static int idioma(void)
{
    if (xk_idioma[0] == 'S' && xk_idioma[1] == 'p') return 1;
    if (xk_idioma[0] == 'D' && xk_idioma[1] == 'u') return 2;
    if (xk_idioma[0] == 'S' && xk_idioma[1] == 'w') return 3;
    return 0;
}

static int utf16_en(const char *s, uint16_t *b, int max)      /* UTF-8 (hasta 2 bytes) → UTF-16; devuelve los caracteres con el 0 */
{
    int n = 0;
    while (*s && n < max - 1) {
        unsigned c = (unsigned char)*s++;
        if (c >= 0xC0 && *s) { c = ((c & 0x1Fu) << 6) | ((unsigned char)*s++ & 0x3Fu); }
        b[n++] = (uint16_t)c;
    }
    b[n++] = 0;
    return n;
}
static uint32_t utf16(const char *s)      /* copia nueva en memoria de la Xbox */
{
    uint16_t b[200]; int n = utf16_en(s, b, 200);
    uint32_t d = xk_ExAllocatePool((uint32_t)n * 2u);
    if (d) memcpy((void *)xb_ea(d), b, (size_t)n * 2u);
    return d;
}
static uint32_t txt(int k) { int i = idioma(); if (!cad[i][k]) cad[i][k] = utf16(textos[i][k]); return cad[i][k]; }
static uint32_t txt_ds(int o) { int i = idioma(); if (!cad_ds[i][o]) cad_ds[i][o] = utf16(top[i].ds[o]); return cad_ds[i][o]; }

/* ---------- ficheros ---------- */
static int leer(const char *nombre, char *b, int max)
{
    int n = 0;
#ifdef __vita__
    SceUID fd = sceIoOpen(nombre, SCE_O_RDONLY, 0); if (fd >= 0) { n = sceIoRead(fd, b, (unsigned)max - 1); sceIoClose(fd); }
#else
    FILE *f = fopen(nombre, "rb"); if (f) { n = (int)fread(b, 1, (size_t)max - 1, f); fclose(f); }
#endif
    if (n < 0) n = 0;
    b[n] = 0; return n;
}
static void escribir(const char *nombre, const char *b, int n)
{
#ifdef __vita__
    SceUID fd = sceIoOpen(nombre, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666); if (fd >= 0) { if (n > 0) sceIoWrite(fd, b, (unsigned)n); sceIoClose(fd); }
#else
    FILE *f = fopen(nombre, "wb"); if (f) { if (n > 0) fwrite(b, 1, (size_t)n, f); fclose(f); }
#endif
}
static int existe(const char *nombre)
{
#ifdef __vita__
    SceIoStat st; return sceIoGetstat(nombre, &st) >= 0;
#else
    FILE *f = fopen(nombre, "rb"); if (f) { fclose(f); return 1; } return 0;
#endif
}
static void bandera(const char *nombre, int activa)
{
    if (activa) { if (!existe(nombre)) escribir(nombre, "", 0); return; }
#ifdef __vita__
    sceIoRemove(nombre);
#else
    remove(nombre);
#endif
}
static int cercano(const float *v, int n, float x) { int b = 0; float d = 1e9f; for (int i = 0; i < n; i++) { float e = v[i] > x ? v[i] - x : x - v[i]; if (e < d) { d = e; b = i; } } return b; }

static void cargar_ajustes(void)
{
    char b[2048];
    val[O_MSAA] = existe(DIR_DATOS "msaa2x.on");
    val[O_FPS] = !existe(DIR_DATOS "fps30.on");
    val[O_PANTALLA] = existe(DIR_DATOS "cuatro_tres.on");
    val[O_BLOOM] = 4; val[O_BLUR] = 4; val[O_VEH] = 1; val[O_ESC] = 1; val[O_UNIDADES] = 0; rival_marker = 0; race_clock = 0;
    leer(DIR_DATOS "config.ini", b, sizeof b);
    for (char *l = strtok(b, "\r\n"); l; l = strtok(NULL, "\r\n")) {
        char *e = strchr(l, '='); if (!e) continue;
        *e++ = 0;
        if (!strcmp(l, "bloom")) val[O_BLOOM] = cercano(val_pct, 5, (float)atof(e));
        else if (!strcmp(l, "motion_blur")) val[O_BLUR] = cercano(val_pct, 5, (float)atof(e));
        else if (!strcmp(l, "vehicle_detail")) val[O_VEH] = cercano(val_veh, 4, (float)atof(e));
        else if (!strcmp(l, "scenery_detail")) val[O_ESC] = cercano(val_esc, 3, (float)atof(e));
        else if (!strcmp(l, "rival_marker")) rival_marker = atoi(e) != 0;
        else if (!strcmp(l, "speed_units")) val[O_UNIDADES] = !strncmp(e, "kmh", 3);
        else if (!strcmp(l, "race_clock")) race_clock = atoi(e) != 0;
    }
    for (int o = 0; o < O_TOTAL; o++) if (int_op[o]) val[o] = 1;
    int_otros[0] = 0;
    leer(DIR_DATOS "interruptores.txt", b, sizeof b);
    for (char *l = strtok(b, " \t\r\n"); l; l = strtok(NULL, " \t\r\n")) {
        int nuestro = 0;
        for (int o = 0; o < O_TOTAL; o++) if (int_op[o] && !strcmp(l, int_op[o])) { val[o] = 0; nuestro = 1; }
        if (!strcmp(l, "particulas_extra")) { if (val[O_PART]) val[O_PART] = 2; nuestro = 1; }      /* (20-dic) PARTÍCULAS: MÁS */
        if (!nuestro && strlen(int_otros) + strlen(l) + 2 < sizeof int_otros) { strcat(int_otros, l); strcat(int_otros, "\n"); }
    }
}

static void guardar_ajustes(void)
{
    char b[1024]; int n;
    n = snprintf(b, sizeof b, "bloom=%.2f\nmotion_blur=%.2f\nvehicle_detail=%.2f\nscenery_detail=%.2f\nrival_marker=%d\nspeed_units=%s\nrace_clock=%d\n",
        (double)val_pct[val[O_BLOOM]], (double)val_pct[val[O_BLUR]], (double)val_veh[val[O_VEH]], (double)val_esc[val[O_ESC]],
        rival_marker, val[O_UNIDADES] ? "kmh" : "miles", race_clock);
    escribir(DIR_DATOS "config.ini", b, n);
    n = snprintf(b, sizeof b, "%s", int_otros);
    for (int o = 0; o < O_TOTAL; o++) if (int_op[o] && !val[o] && n < (int)sizeof b - 32) n += snprintf(b + n, sizeof b - (size_t)n, "%s\n", int_op[o]);
    if (val[O_PART] == 2 && n < (int)sizeof b - 32) n += snprintf(b + n, sizeof b - (size_t)n, "particulas_extra\n");
    if (n) escribir(DIR_DATOS "interruptores.txt", b, n); else bandera(DIR_DATOS "interruptores.txt", 0);
    bandera(DIR_DATOS "msaa2x.on", val[O_MSAA]);
    bandera(DIR_DATOS "fps30.on", !val[O_FPS]);
    bandera(DIR_DATOS "cuatro_tres.on", val[O_PANTALLA]);
    escribir(DIR_DATOS "modo_grafico.txt", "3", 1);
    boot_log("MENUGRAF: ajustes personalizados guardados; apagados: %s", n ? b : "(ninguno)");
}

static void reiniciar(void)
{
#ifdef __vita__
    sceAppMgrLoadExec("app0:eboot.bin", NULL, NULL);
#endif
}

/* ---------- filas de PERSONALIZADO ---------- */
static void escribir_fila(int fila)
{
    const int o = (sub - 3) * FILAS + fila, t = tipo_op[o], i = idioma();
    char s[160]; uint16_t b[LARGO_FILA];
    if (t == V_ACCION) snprintf(s, sizeof s, "%s", top[i].et[o]);
    else snprintf(s, sizeof s, "%s: %s", top[i].et[o], top[i].v[t][val[o]]);
    if (!buf_fila[fila]) buf_fila[fila] = xk_ExAllocatePool(LARGO_FILA * 2u);
    if (!buf_fila[fila]) return;
    const int n = utf16_en(s, b, LARGO_FILA);
    memcpy((void *)xb_ea(buf_fila[fila]), b, (size_t)n * 2u);
}

/* Desde fn_00078090 (push de la tabla de elementos): en PERSONALIZADO, la tabla propia de 9 filas. */
uint32_t mg_elementos(uint32_t pag, uint32_t orig)
{
    if (pag != PAG || sub < 3) return orig;
    if (!tabla_el) tabla_el = xk_ExAllocatePool(FILAS * 8u);
    if (!tabla_desc) tabla_desc = xk_ExAllocatePool(FILAS * 4u);
    if (!tabla_el || !tabla_desc) { sub = 0; return orig; }
    for (int f = 0; f < FILAS; f++) {
        escribir_fila(f);
        U32(tabla_el, 8 * f) = buf_fila[f]; U8(tabla_el, 8 * f + 4) = 0; U8(tabla_el, 8 * f + 5) = 0;
        U32(tabla_desc, 4 * f) = txt_ds((sub - 3) * FILAS + f);
    }
    return tabla_el;
}

/* Desde fn_00078090, en lugar de «cuenta = 5»: prepara la lista de la página 0x559750 y devuelve la cuenta. */
uint16_t mg_preparar(uint32_t pag)
{
    if (!tabla_desc) tabla_desc = xk_ExAllocatePool(FILAS * 4u);
    if (!tabla_desc) return 5;
    if (sub >= 3) return FILAS;
    if (!sub) {
        for (int k = 0; k < 5; k++) U32(tabla_desc, 4 * k) = U32(pag, 0x40 + 4 * k);
        U32(tabla_desc, 20) = txt(C_DESC);
        U32(pag, 0x40) = txt(C_ENTRADA); U8(pag, 0x44) = 0; U8(pag, 0x45) = 0;
        return 6;
    }
    for (int k = 0; k < 3; k++) {
        U32(pag, 0x18 + 8 * k) = txt(C_M1 + k); U8(pag, 0x1C + 8 * k) = 0; U8(pag, 0x1D + 8 * k) = 0;
        U32(tabla_desc, 4 * k) = txt(C_D1 + k);
    }
    return 3;
}
uint32_t mg_descripciones(uint32_t pag, uint32_t orig) { return (pag == PAG && tabla_desc) ? tabla_desc : orig; }

static void reentrar(uint32_t sel)
{
    extern void fn_00021A20(void); extern void fn_00078090(void);
    U32(0x559754u, 0) = sel;
    ((uint32_t (*)(uint32_t))fn_00021A20)(0x4AE5CCu);
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00078090)(PAG, 0, 0, 0, 0, 0);
}

/* Desde fn_00067D40 (la página ya salió con la selección en [0x559754]): 1 si lo atendemos aquí. */
int mg_aceptar(void)
{
    const uint32_t sel = U32(0x559754u, 0);
    switch (sub) {
    case 0:
        if (sel != 5u) return 0;
        sub = 1; boot_log("MENUGRAF: sublista de modos (modo actual %d)", xb_modo_grafico());
        reentrar((uint32_t)(xb_modo_grafico() - 1));
        return 1;
    case 1:
        if (sel == 2u) { cargar_ajustes(); sub = 3; boot_log("MENUGRAF: personalizado"); reentrar(0); return 1; }
        if (sel > 2u || (int)sel + 1 == xb_modo_grafico()) { sub = 0; reentrar(5); return 1; }      /* atrás, o el modo que ya está: sin reiniciar */
        boot_log("MENUGRAF: modo %u elegido; se reinicia", sel + 1u);
        { char c = (char)('1' + sel); escribir(DIR_DATOS "modo_grafico.txt", &c, 1); }
        reiniciar();
        sub = 0; reentrar(5);
        return 1;
    case 3:
        if (sel == FILAS - 1u) { sub = 4; reentrar(0); } else { sub = 1; reentrar(2); }
        return 1;
    case 4:
        if (sel == FILAS - 1u) { guardar_ajustes(); reiniciar(); sub = 0; reentrar(5); }
        else { sub = 3; reentrar(FILAS - 1u); }
        return 1;
    }
    sub = 0; reentrar(5);
    return 1;
}

/* botones de los mandos del juego (como fn_00017CC0: 4 mandos de 0x188 bytes desde 0x4AE5CC+0x518; palabra != 0 = pulsado) */
static int boton(uint32_t desp)
{
    for (uint32_t m = 0; m < 4u; m++) if (U16(0x4AE5CCu + 0x518u + m * 0x188u, desp)) return 1;
    return 0;
}

/* salida de la página como al aceptar (fn_00078430, 0x784DF, sin el sonido): al acabar la animación fn_00067D40 llama a mg_aceptar */
static void salir(uint32_t pag, uint32_t sel)
{
    U32(pag, 4) = sel;
    U32(0x557E28u, 0) = 0; U8(0x55963Fu, 0) = 0; F32(0x557E1Cu, 0) = F32(0x557BF8u, 0);
    U32(0x557E24u, 0) = 3; U32(0x557E2Cu, 0) = (uint32_t)(int32_t)(int8_t)U8(0x4AF104u, 0);
}

/* Desde fn_00078430 (cada fotograma con la página quieta): atrás en las sublistas y los cambios de PERSONALIZADO. 1 = atendido. */
int mg_atras(uint32_t pag)
{
    if (!sub || pag != PAG) return 0;
    if (boton(0x58)) { salir(pag, 99u); return 1; }      /* atrás (fn_00017920) */
    if (sub < 3) return 0;
    const int fila = U16(pag, 0x14), o = (sub - 3) * FILAS + fila, t = tipo_op[o];
    const int acepta = boton(0x40), izq = boton(0x10), der = boton(0x1C);
    if (t == V_ACCION) { if (acepta) { salir(pag, (uint32_t)fila); return 1; } return 0; }
    if (!acepta && !izq && !der) return 0;
    const int n = nval[t];
    val[o] = izq ? (val[o] + n - 1) % n : (val[o] + 1) % n;
    escribir_fila(fila);
    U32(LISTA, 0xA4) = 0x7FFFu;      /* la lista rehace los textos de sus filas en su próxima actualización */
    return 1;
}
