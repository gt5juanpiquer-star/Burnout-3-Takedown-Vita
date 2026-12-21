#pragma once
/* Controles de dibujo de la sesión. Los porcentajes se expresan de 0 a 100. */
enum efecto_carrera {
    FX_SOMBRAS, FX_TIRAS, FX_RUEDA, FX_ESCAPE, FX_CORONA, FX_CHISPAS_HUD,
    FX_FUEGO_HUD, FX_CIELO, FX_RADIAL, FX_DIRECCIONAL, FX_CRISTAL, FX_MODELO, FX_FRAGMENTOS, FX_VOLUMEN, FX_TOTAL
};
int xb_efecto(enum efecto_carrera efecto);
/* (19-dic) multiplicadores de los emisores de rueda (fn_00180B60 → fn_00181E20): cantidad de partículas por tipo de emisor
 * (0/1/2 humo del asfalto, 3 polvo, 4+ tierra/nieve/especial de la superficie) y opacidad de los canales de polvo y tierra/nieve */
float xb_fx_rueda_cantidad(unsigned tipo);
float xb_fx_rueda_opacidad(int capa);      /* 1 polvo, 2 tierra/nieve */
float xb_fx_rueda_escala(unsigned tipo);      /* tamaño de las partículas de polvo y tierra/nieve */
float xb_fx_rueda_minimo(unsigned tipo);      /* partículas mínimas por paso (polvo y tierra/nieve en fidelidad) */
/* (13-dic) banco de ablación: ux0:data/burnout3/interruptores.txt, un nombre por línea = apagado ("todo" apaga todos).
 * xb_int devuelve 1 si el interruptor está encendido (lo normal). */
enum interruptor {
    INT_RIVALES, INT_TRAFICO, INT_SOMBRAS, INT_DERRAPES, INT_PARTICULAS, INT_OBJETOS, INT_CIELO,
    INT_REFLEJO, INT_BLOOM_BLUR, INT_LOD_COCHE, INT_LOD_ESCENARIO, INT_SONIDO,
    INT_HUD, INT_LUCES, INT_POSPROCESO, INT_OBJETOS_PISTA, INT_FONDO,
    INT_OBJ_MALLAS, INT_OBJ_GRUPOS, INT_OBJ_TIPOS, INT_OBJ_ILUM,
    INT_TRAF_LOGICA, INT_TRAF_DIBUJO, INT_TRAF_SOMBRAS,
    INT_RIV_CONTROL, INT_RIV_FISICA, INT_RIV_DIBUJO,
    INT_TRAF_IA, INT_TRAF_FISICA, INT_TRAF_MODELO, INT_TRAF_LUZ, INT_TRAF_FAROS,      /* (17-dic) trozos finos del tráfico: IA 1A6EE0/1A89E0, cuerpos en 110EF0, modelo 305E0, sonda de luz 19D7A0, faros 243870/1A5970 */      /* (17-dic) partes de «rivales» (coches 1..n de +0x12B7A8): método 1 (IA/mando), física (110EF0 y 180760), dibujo 18E1A0 */      /* (15-dic) partes de «trafico»: lógica 1A2490, dibujo 1A4AB0, sombras 19A920 */      /* (14-dic) partes de «objetos» (1AE100): mallas 1AD8B0, grupos 3A950 + copias, bucle por tipo 1AD1A0, copias iluminadas 3ACE0 */
    INT_TOTAL
};
int xb_int(enum interruptor i);
int xb_sub(enum interruptor i, int k);      /* (17-dic) subpasos: «nombre:N» en interruptores.txt */
