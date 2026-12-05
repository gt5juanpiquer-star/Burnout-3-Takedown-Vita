// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:idx4 ret=void calls=fn_00125B90:al,s0,esi,edi:pop globales=D_0064B73C:ptr*48 campos=a0+0x60:=a0+0x100,a0+0x140:idx4 cases=3000 min=300
/* 0x0017D490 — CB3CrashRamp::Update (nombre del PS2): rampas del modo choque. Para cada uno de los n primeros
 * jugadores (D_0064B73C + i·0x30) mide la distancia de su coche (+0x30 del objeto +0x204) a la rampa (posición
 * +0x30 de su CB3CrashModeRampStruct en +0x60) y, si es la más cercana hasta ahora (*a para el jugador 0, *b para
 * el resto), se la da al coche: fn_00125B90 (ApplyCrashRamp; AL = tipo (+0x40) == 2, esi = vehículo, edi = rampa)
 * copia sus planos en el vehículo. Apunta el tipo en D_00735798[i] y guarda la distancia.
 * Convención: o en EAX, a, b y n en la pila (stdcall, ret 0xC). (4-dic: faltaban esi/edi en la llamada.) */
/* NOMBRE: (sin nombre) — The retail crash-director caller `FUN_0017D0F0` (`b3_crash_director_stage_zone`) and */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0017D490(uint32_t o, uint32_t a, uint32_t b, uint32_t n)
{
    XB_COV(749);
    XB_SIN_ENT("fn_0017D490"); /* SINENT */
    int32_t i;
    uint32_t p, v, w;
    float dx, dy, dz, d;
    for (i = 0; i < (int32_t)n; i++) {
        p = i == 0 ? a : b;
        v = U32(U32(0x0064B73Cu + (uint32_t)i * 0x30, 0), 0x204) + 0x30;
        w = U32(o, 0x60) + 0x30;
        dx = F32(v, 0) - F32(w, 0);
        dy = F32(v, 4) - F32(w, 4);
        dz = F32(v, 8) - F32(w, 8);
        d = __builtin_sqrtf((dx * dx + dy * dy) + dz * dz);
        if (!(F32(p, 0) > d)) continue;
        fn_00125B90(U32(U32(o, 0x60), 0x40) == 2, U32(o, 0x60), U32(0x0064B73Cu + (uint32_t)i * 0x30, 0), o);      /* esi = vehículo, edi = rampa */
        U32(0x00735798u + (uint32_t)i * 4, 0) = U32(U32(o, 0x60), 0x40);
        F32(p, 0) = d;
    }
}
