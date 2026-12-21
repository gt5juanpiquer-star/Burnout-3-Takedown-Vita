/*
 * glring.h — (8-dic) el anillo de órdenes ya no existe: las llamadas GL de nv2a_gl.inc/nv2a_vp.inc/nv2a_nativo.inc van
 * directas al motor GXM propio (b3gxm.c, interfaz en b3gl.h). Se conservan estos nombres para no tocar los sitios de llamada.
 */
#ifndef GLRING_H
#define GLRING_H
#ifdef __vita__
#include "b3gl.h"
#define rg_stencil b3g_stencil
#define rg_clear_stencil b3g_clear_stencil
#define rg_video_ligar b3g_video_ligar
#define rg_esperar_vacio() ((void)0)
#define rg_arrancar() 0
#endif
#endif
