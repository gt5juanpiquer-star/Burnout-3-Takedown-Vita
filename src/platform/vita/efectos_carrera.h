#pragma once
/* Controles de dibujo de la sesión. Los porcentajes se expresan de 0 a 100. */
enum efecto_carrera {
    FX_SOMBRAS, FX_TIRAS, FX_RUEDA, FX_ESCAPE, FX_CORONA, FX_CHISPAS_HUD,
    FX_FUEGO_HUD, FX_CIELO, FX_RADIAL, FX_DIRECCIONAL, FX_CRISTAL, FX_MODELO, FX_FRAGMENTOS, FX_VOLUMEN, FX_TOTAL
};
int xb_efecto(enum efecto_carrera efecto);
