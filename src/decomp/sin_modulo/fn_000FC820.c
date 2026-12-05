// @difftest args=eax:ptr ret=void campos=a0+0x937C:vtab virtuales=t1,t2 vtabla=0:t1,34:t2 calls=fn_001B6210:esi|fn_00100300:ecx,eax,s0:pop|fn_001B7800:eax,ecx,edi,s0,s1,s2:pop|fn_001B8E50:esi,ecx,edi,s0:pop zonas=64 cases=300 min=100
/* 0x000FC820 — construye el estado de carrera del mundo w: inicializa el subsistema de +0x92A8
 * (fn_001B6210; búfer 0x00470CE8 de 0x8000 con paso 0x400), las 8 cámaras de +0x9A60 (paso 0x4DB0,
 * punteros en +0x307E0) y su reparto (fn_001B7800 con el búfer 0x00468CE8), el objeto de +0x937C
 * (métodos 0 y 34, este con la retrollamada 0x000FE9F0), los dos marcadores de +0x30D10/+0x30D30,
 * la tabla de +0x30A90 (fn_001B8E50) y deja D_004A2280 = 0x000FF170.
 * Convención: mundo en EAX; métodos thiscall. */
/* NOMBRE: (sin nombre) — construye el estado de carrera del mundo w: inicializa el subsistema de +0x92A8 * (fn_001B6210; búfer 0x00470CE8 de 0x8000 con paso 0x400), las 8 cámaras de +0x9A60 (paso 0x4DB0, * punteros en +0x307E0) y su reparto (fn_001B7800 con el búfe */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1)(uint32_t self, uint32_t a);
typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

void fn_000FC820(uint32_t w)
{
    XB_COV(289);
    XB_SIN_ENT("fn_000FC820"); /* SINENT */
    int32_t i;
    uint32_t o = w + 0x937C;
    U8(w, 0x30DCB) = 0;
    fn_001B6210(w + 0x92A8);
    U32(w, 0x92AC) = 0x00470CE8u;
    U32(w, 0x92B0) = 0x8000;
    U32(w, 0x92B4) = 0x400;
    for (i = 0; i < 8; i++) {
        fn_00100300(w + 0x9A60 + i * 0x4DB0, w, w + 0xFAC);
        U32(w, 0x307E0 + i * 4) = w + 0x9A60 + i * 0x4DB0;
    }
    fn_001B7800(8, w + 0x307E0, w, 0x00468CE8u, 0x8000, 0x400);
    XFNV(m1, U32(U32(o, 0), 0))(o, 8);
    U32(w, 0x30D50) = w;
    U8(w, 0x30D10) = 0;
    U8(w, 0x30D13) = 0xFF;
    U8(w, 0x30D12) = 0;
    F32(w, 0x30D20) = 0.0f;
    F32(w, 0x30D24) = 0.0f;
    U32(w, 0x30D14) = 0xFFFFFFFFu;
    U32(w, 0x30D18) = 0xFFFFFFFFu;
    U8(w, 0x30D11) = 0xFF;
    U16(w, 0x30D1C) = 0xFFFF;
    U16(w, 0x30D3C) = 0xFFFF;
    U8(w, 0x30D30) = 0;
    U32(w, 0x30D34) = 0xFFFFFFFFu;
    U32(w, 0x30D38) = 0xFFFFFFFFu;
    U8(w, 0x30D31) = 0xFF;
    U8(w, 0x30D33) = 0xFF;
    U8(w, 0x30D32) = 0;
    F32(w, 0x30D40) = 0.0f;
    F32(w, 0x30D44) = 0.0f;
    fn_001B8E50(w + 0x30D90, w + 0x30A90, w, 8);
    U8(w, 0x30DC9) = 0;
    U8(w, 0x30DCA) = 0;
    U32(w, 0x30A84) = 1;
    XFNV(m2, U32(U32(o, 0), 0x88))(o, 0x000FE9F0u, w);
    U8(w, 0x30DCC) = 0;
    U32(w, 0x30E08) = 0;
    U8(w, 0x30E02) = 0;
    U8(w, 0x30E03) = 0;
    U32(w, 0x30E1C) = 0;
    U8(w, 0x9A55) = 0;
    U32(w, 0x30E18) = 0x3C;
    U32(w, 0x30E20) = 0xFFFFFFFFu;
    U32(0x004A2280u, 0) = 0x000FF170u;
}
