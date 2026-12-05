// @difftest args=ecx:ptr,eax:u32,s0:ptr ret=void enlazar=fn_00128C60,fn_00011640,fn_000115C0,fn_001293E0,fn_00013CD0,fn_000116E0 cases=800 min=200
/* 0x00129440 — copia/procesa una pieza del vehículo a según sel (EAX, 0..5; >5 no hace nada):
 * sel 0,1,4,5: copia la matriz v (64 bytes, ECX) a la entrada 0x1C+D_003EC37C[sel] (·64) de
 * +0x14 de a. sel 2,3: calcula el eje de la suspensión (diferencia entre la x de +0x50 y +0x60 de a),
 * la posición x de la rueda opuesta (fn_00128C60, pieza 3 si sel==2, pieza 2 si sel==3) y de v
 * (+0x30), promedia y escala ((pos_rueda+pos_v)*D_003B1A44) guardándolo en +0x7F0/+0x730/+0x8F0/
 * +0x8B0 de +0x14; y con el cociente diferencia/eje reescala (normaliza con fn_00011640 y multiplica
 * con fn_000115C0) los cuatro vectores +0x7C0/+0x700/+0x8C0/+0x880 de +0x14; finalmente actualiza
 * las piezas 3, 0, 7 y 6 (fn_001293E0). Convención: v en ECX, sel en EAX, a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — copia/procesa una pieza del vehículo a según sel (EAX, 0..5; >5 no hace nada): * sel 0,1,4,5: copia la matriz v (64 bytes, ECX) a la entrada 0x1C+D_003EC37C[sel] (·64) de * +0x14 de a. sel 2,3: calcula el eje de la suspensión (diferencia en */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003EC37C[];
extern float D_003B1A44;

void fn_00129440(uint32_t ecx, uint32_t eax, uint32_t a)
{
    XB_COV(463);
    XB_SIN_ENT("fn_00129440"); /* SINENT */
    uint32_t v = ecx, sel = eax, o = a;

    if (sel > 5) return;

    if (sel == 0 || sel == 1 || sel == 4 || sel == 5) {
        uint32_t idx = D_003EC37C[sel];
        uint32_t dst = U32(o, 0x14) + ((idx + 0x1c) << 6);
        int i;
        for (i = 0; i < 0x40; i += 4) U32(dst, i) = U32(v, i);
        return;
    }

    /* sel == 2 o sel == 3 */
    {
        uint32_t sp = xb_pila_sp;
        uint32_t buf = xb_local(0x40);
        uint32_t local = xb_local(0x10);
        uint32_t dummy = xb_local(0x10);
        float d = F32(o, 0x50) - F32(o, 0x60);
        float m30, diff, base, s;
        uint32_t mat, f, i, k;
        static const uint32_t offs[4] = { 0x7c0, 0x700, 0x8c0, 0x880 };

        if (sel == 2) {
            mat = fn_00128C60(buf, o, 3);
            m30 = F32(mat, 0x30);
            diff = F32(v, 0x30) - m30;
        } else {
            mat = fn_00128C60(buf, o, 2);
            m30 = F32(mat, 0x30);
            diff = m30 - F32(v, 0x30);
        }

        base = (m30 + F32(v, 0x30)) * D_003B1A44;
        s = diff / d;

        f = U32(o, 0x14);
        F32(f, 0x7f0) = base;
        F32(f, 0x730) = base;
        F32(f, 0x8f0) = base;
        F32(f, 0x8b0) = base;

        for (i = 0; i < 4; i++) {
            uint32_t off = offs[i];
            for (k = 0; k < 16; k += 4) F32(local, k) = F32(f, off + k);
            fn_00011640(local);
            fn_000115C0(dummy, local, s);
            for (k = 0; k < 16; k += 4) F32(f, off + k) = F32(local, k);
        }

        fn_001293E0(o, 3);
        fn_001293E0(o, 0);
        fn_001293E0(o, 7);
        fn_001293E0(o, 6);

        xb_local_fin(sp);
    }
}
