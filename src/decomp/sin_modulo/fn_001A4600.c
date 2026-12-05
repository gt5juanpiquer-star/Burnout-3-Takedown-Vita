// @difftest args=s0:k400000 ret=u8 calls=fn_00157600:ecx,s0,s1:pop:ret4|fn_00157550:eax,s0,s1:pop:cad0.12|fn_00011240:s0,s1,s2,s3,s4:pop:lee1.17|fn_00031300:esi globales=D_003F7A14:idxm2,D_003FAA14:idx4 mascara=fn_00157550.0:0,fn_00011240.1:0 campos=a0+0x374FC:idx5,a0+0x374F0:idx2,a0+0x374F1:idx2,a0+0x34450:idx4,a0+0x374F4:idx2 cases=3000
/* 0x001A4600 — carga por pasos los modelos de tráfico del juego g (estado +0x374FC): 1 → pone a 0 el
 * índice (+0x374F1), la señal (+0x374F0) y el recurso (+0x374F4) y pasa al 2. 2 → si quedan tipos
 * (índice < +0x34450) compone la ruta del índice-ésimo (fn_00157550 con la entrada de D_004D27C8 que da
 * fn_00157600(D_004D23C0, par +0x34390[i])) + ".btv" (D_003B14C0) en la pila, pide su carga a la cola
 * D_004AF19C (fn_00011240, con la señal, el destino +0x343F0[i] y la prioridad del modo: D_003FA8BC si
 * D_003FAA14 == 2, si no D_003FA3FC), guarda el recurso y pasa al 3; si no, estado 0x17 y devuelve 1.
 * 3 → cuando llega la señal, prepara el destino (fn_00031300) si hubo recurso, avanza el índice y
 * vuelve al 2 (o 0x17 y 1 si era el último). Estados 4..0x17: devuelve 1; si no, 0.
 * Convención: g en la pila (stdcall, ret 4); devuelve AL. (La ruta de pila se compara con lee.) */
/* NOMBRE: (sin nombre) — - `FUN_001a4260` then builds `"<car name>.btv"` (`0x7674622e`) per entry, || `FUN_001A4260` (".btv") → relinker `FUN_000310F0` (same as .bgv). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_003F7A14;
extern uint32_t D_003FAA14, D_003FA8BC, D_003FA3FC;

uint8_t fn_001A4600(uint32_t g)
{
    XB_COV(920);
    XB_SIN_ENT("fn_001A4600"); /* SINENT */
    uint32_t st, sp, buf, e, i, f, r;
    int32_t k, idx;
    if (D_003F7A14 == -1) D_003F7A14 = 0;
    st = U32(g, 0x374FC) - 1;
    if (st > 0x17) return 1;
    if (st == 0 || st == 0x17) {
        U8(g, 0x374F1) = 0;
        U8(g, 0x374F0) = 0;
        U32(g, 0x374F4) = 0;
        U32(g, 0x374FC) = 2;
        st = 1;
    }
    if (st == 1) {
        k = S8(g, 0x374F1);
        if (k >= S8(g, 0x34450)) {
            U32(g, 0x374FC) = 0x17;
            return 1;
        }
        sp = xb_pila_sp;
        buf = xb_local(0x20);
        idx = fn_00157600(0x004D23C0u, U32(g, (uint32_t)k * 8 + 0x34390), U32(g, (uint32_t)k * 8 + 0x34394));
        fn_00157550(buf, U32(0x004D27C8u + (uint32_t)idx * 8, 0), U32(0x004D27CCu + (uint32_t)idx * 8, 0));
        for (e = buf; U8(e, 0); e++) {}
        for (i = 0; i < 5; i++) U8(e, i) = U8(0x003B14C0u, i);
        U8(g, 0x374F0) = 0;
        f = D_003FAA14 == 2 ? D_003FA8BC : D_003FA3FC;
        r = fn_00011240(0x004AF19Cu, buf, g + 0x374F0, U32(g, (uint32_t)S8(g, 0x374F1) * 4 + 0x343F0), f);
        xb_local_fin(sp);
        U32(g, 0x374F4) = r;
        U32(g, 0x374FC) = 3;
        return 0;
    }
    if (st == 2) {
        if (!U8(g, 0x374F0)) return 0;
        if (U32(g, 0x374F4)) fn_00031300(U32(g, (uint32_t)S8(g, 0x374F1) * 4 + 0x343F0));
        k = (uint8_t)(U8(g, 0x374F1) + 1);
        U32(g, 0x374F4) = 0;
        U8(g, 0x374F1) = (uint8_t)k;
        if ((uint8_t)k == U8(g, 0x34450)) {
            U32(g, 0x374FC) = 0x17;
            return 1;
        }
        U32(g, 0x374FC) = 2;
        return 0;
    }
    return 1;
}
