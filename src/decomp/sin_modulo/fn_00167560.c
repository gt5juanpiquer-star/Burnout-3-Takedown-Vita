// @difftest ret=u8 calls=fn_00018CC0:ecx,edx:ptr|fn_00160ED0:eax|fn_00162120:eax,s0,s1:pop:ret3 globales=D_0047A4F4:ptr,D_0047A4EC:idx4,D_003FAA14:u32 zonas=16
/* 0x00167560 — carga paso a paso la música de la partida en D_0047A4F4 (si falta, la reserva con
 * fn_00018CC0(D_003FA0E4, D_003FAA14): pone a cero sus dos búferes +0x330 y +0x980 y los campos
 * +0x2970/+0x2974/+0x2B20/+0x2B24 e inicia su reproductor +0x2C30 con fn_00160ED0; sin memoria,
 * devuelve 0). Según el paso D_0047A4EC: 0 → lee la lista de pistas en +0x330 (fn_00162120(1,
 * D_0047A490, …); al acabar, 0 o 2, D_0047A4F2 = 0 o 1 y paso 1); 1 → lee los eventos en +0x980
 * (fn_00162120(3, …)): con 2 copia sus +0x984 posiciones (vec3 cada 0x20 bytes desde +0x994) a +0x10
 * como vec4 (cuarta componente sin inicializar en el original: aquí 0), guarda su número en +0,
 * borra el búfer y D_0047A4F0 = 1, con 0 D_0047A4F0 = 0; en los dos, paso 2; 2 → paso 3, borra
 * D_0047A4F1 y devuelve 1; ≥ 3 → devuelve 1. Si no, 0. Convención: sin argumentos; devuelve AL. */
/* NOMBRE: (sin nombre) — 0x00167273 LEA EAX,[EDX + 0x2C30] ; FUN_00167220 -> registrar FUN_00160B90 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0047A4F4, D_0047A4EC, D_003FAA14;
extern uint8_t D_003FA0E4[], D_0047A490[], D_0047A4F0, D_0047A4F1, D_0047A4F2;

static void cero(uint32_t p, uint32_t n)
{
    uint32_t k;
    for (k = 0; k < n; k++) U32(p, k * 4) = 0;
}

uint8_t fn_00167560(void)
{
    XB_COV(723);
    XB_SIN_ENT("fn_00167560"); /* SINENT */
    uint32_t g = D_0047A4F4, r, h, e, c;
    int32_t i;
    if (!g) {
        g = fn_00018CC0(XA(D_003FA0E4), (int32_t)D_003FAA14);
        D_0047A4F4 = g;
        if (!g) return 0;
        cero(g + 0x980, 0x7D0);
        cero(g + 0x330, 0x190);
        U32(g, 0x2970) = 0;
        U32(g, 0x2974) = 0;
        U32(g, 0x2B20) = 0;
        U32(g, 0x2B24) = 0;
        fn_00160ED0(g + 0x2C30);
        g = D_0047A4F4;
    }
    switch (D_0047A4EC) {
    case 0:
        r = fn_00162120(1, XA(D_0047A490), g + 0x330);
        if (r == 0) {
            D_0047A4F2 = 0;
            D_0047A4EC = 1;
        } else if (r == 2) {
            D_0047A4F2 = 1;
            D_0047A4EC = 1;
        }
        return 0;
    case 1:
        r = fn_00162120(3, XA(D_0047A490), g + 0x980);
        if (r == 0) {
            D_0047A4F0 = 0;
            D_0047A4EC = 2;
            return 0;
        }
        if (r != 2) return 0;
        h = D_0047A4F4;
        U32(h, 0) = U32(h, 0x984);
        if (S32(h, 0x984) > 0) {
            c = h + 0x10;
            e = h + 0x998;
            i = 0;
            do {
                U32(c, 0) = U32(e, -4);
                U32(c, 4) = U32(e, 0);
                U32(c, 8) = U32(e, 4);
                U32(c, 0xC) = 0;
                i++;
                e += 0x20;
                c += 0x10;
            } while (i < S32(h, 0));
        }
        cero(h + 0x980, 0x7D0);
        D_0047A4F0 = 1;
        D_0047A4EC = 2;
        return 0;
    case 2:
        D_0047A4EC = 3;
        D_0047A4F1 = 0;
        return 1;
    default:
        return 1;
    }
}
