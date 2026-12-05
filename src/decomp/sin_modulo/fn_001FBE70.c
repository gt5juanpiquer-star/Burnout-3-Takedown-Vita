// @difftest args=s0:ptr,s1:idx,s2:u32,s3:ptr ret=u32 campos=a0+0x4:ptr virtuales=c3 minv=40 cases=3000 min=100
/* 0x001FBE70 — RwaObjHandleSetParam (RenderWare Audio): t = [[o+4]+4] + 8·i (tabla de parámetros de la clase: manejador y número);
 * llama manejador([o], U16(t+4), v) (cdecl) y devuelve o si el manejador devuelve distinto de 0, si no 0. El argumento 3 no se usa.
 * 29-nov: ~140 llamadas por fotograma en carrera (vía 1FBED0: parámetros de los sonidos 3D, manejadores 20C9A0..20CD60). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fbe70_h)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FBE70(uint32_t o, uint32_t i, uint32_t no_usado, uint32_t v)
{
    XB_COV(5141);
    uint32_t t = U32(U32(o, 4), 4) + i * 8u, h = U32(t, 0), r;
    (void)no_usado;
#ifndef XB_PRUEBA      /* GUARDA 16-nov (no está en el x86): manejador basura → se omite */
    if (h < 0x10000u || h >= 0x400000u) return 0;
#endif
    r = XFN(fbe70_h, h)(U32(o, 0), U16(t, 4), v);
    return r ? o : 0u;
}
