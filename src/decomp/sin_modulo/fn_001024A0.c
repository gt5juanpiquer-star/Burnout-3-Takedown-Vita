// @difftest args=s0:ptr ret=void campos=a0+0x5D4:u8,a0+0x5D5:u8 globales=D_004D5730:u32,D_0073BF3C:u8 calls=fn_001023A0:esi,s0:pop:u8|fn_00100050:eax,ecx|fn_000116A0:ecx,s0,eax:pop|fn_00102210:s0:pop:u8|fn_00103D50:eax,s0,s1,s2,s3,s4,s5:pop|fn_000173D0:eax:u8|fn_001B81E0:ecx:ret0|fn_00104350:esi,ecx,edx,s0,s1:pop|fn_00104380:eax|fn_00102BC0:ecx|fn_001B7790:esi,edi,s0:pop cases=3000
/* 0x001024A0 — envía a la parrilla online el estado de salida del jugador (objeto a, en la pila,
 * ret 4). Solo actúa si +0x5D4 != 0, +0x5D5 == 0, D_005A3B10 != -1, el coche actual
 * (0x64B73C + 0x30*(int8)D_0073BF3C) existe, fn_001023A0 da turno y el método 0x94 del control
 * (D_004D5730 → +0x1B8) no es 3. Monta en la pila un bloque (l+0x30) con datos del coche y del
 * objeto y llama a fn_00103D50. Si el coche cumple fn_00102210, añade con fn_00104350 las entradas
 * de los coches de la lista D_00732240 (hasta 8 o 24 según fn_000173D0); la longitud resultante
 * es n*0x16+0x30 (0x30 sin lista). Al final fn_00102BC0 y fn_001B7790(a, 8, longitud). */
/* NOMBRE: (sin nombre) — envía a la parrilla online el estado de salida del jugador (objeto a, en la pila, * ret 4). Solo actúa si +0x5D4 != 0, +0x5D5 == 0, D_005A3B10 != -1, el coche actual * (0x64B73C + 0x30*(int8)D_0073BF3C) existe, fn_001023A0 da turno y el mét */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m94)(uint32_t self);

void fn_001024A0(uint32_t a)
{
    XB_COV(328);
    XB_SIN_ENT("fn_001024A0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0xD0);
    uint32_t car, obj, turn, flag, len, esi, lim, i, j, n, ebx, edi, m;
    uint32_t w0, w1, w2, w3;
    uint32_t v;

    if (!U8(a, 0x5D4)) goto fin;
    if (U8(a, 0x5D5)) goto fin;
    if (U32(0x005A3B10, 0) == 0xFFFFFFFFu) goto fin;
    car = U32(0x0064B73C, (uint32_t)((int32_t)(int8_t)U8(0x0073BF3C, 0) * 0x30));
    if (car == 0) goto fin;
    if (!(uint8_t)fn_001023A0(a, l + 0x20)) goto fin;
    obj = U32(U32(0x004D5730, 0), 0x1B8);
    if (XFNV(m94, U32(U32(obj, 0), 0x94))(obj) == 3) goto fin;

    w0 = U32(car, 0xB0); w1 = U32(car, 0xB4); w2 = U32(car, 0xB8); w3 = U32(car, 0xBC);
    U32(l, 0x70) = w0; U32(l, 0x74) = w1; U32(l, 0x78) = w2; U32(l, 0x7C) = w3;
    fn_00100050(l + 0x80, car);
    fn_000116A0(l + 0x60, l + 0x80, l + 0x90);

    turn = U32(l, 0x20);
    if ((uint16_t)turn == 0xFFFF) turn = 0;

    if (U8(car, 0x210)) {
        flag = ((uint8_t)fn_00102210(a) != 0) ? 1 : 0;
    } else {
        flag = 0;
    }

    obj = U32(U32(0x004D5730, 0), 0x1B8);
    m = XFNV(m94, U32(U32(obj, 0), 0x94))(obj);
    if (m <= 5) {
        switch (m) {
        case 1:
            break;
        case 2:
            U32(l, 0x34) = (uint32_t)x86_cvtt(F32(0x0073BC44, 0) * F32(0x003B1A84, 0));
            U32(l, 0x38) = U8(0x0073B6F2, 0) ? 1 : 0;
            if (U8(0x0073B6F1, 0)) U32(l, 0x38) |= 2;
            break;
        default:
            U32(l, 0x34) = (uint32_t)x86_cvtt(F32(0x0073BC44, 0) * F32(0x003B1A84, 0));
            U32(l, 0x38) = 0;
            break;
        }
    }

    U8(l, 0x44) = U8(car, 0x210);
    U32(l, 0x40) = U32(car, 0x1524);
    U8(l, 0x3C) = U8(a, 0x4D9C);
    U8(l, 0x46) = U8(car, 0x1446);
    U32(l, 0x4C) = a + 0x4D8D;
    U8(l, 0x48) = U8(a, 0x4D9A);
    U8(l, 0x47) = U8(a, 0x4D99);
    U8(l, 0x45) = U8(car, 0x1528);
    U8(l, 0x4A) = (U8(0x0073BF28, 0) == 0) ? 1 : 0;
    U32(l, 0x50) = a + 0x4D93;
    U8(l, 0x49) = U8(a, 0x4D9B);
    U32(l, 0x30) = (uint32_t)(int32_t)S8(U32(a, 0x6F0), 0x19BC);
    esi = a + 0x6F8;

    if (!flag) {
        AJ_fn_00103D50(0x0073A590, esi, l + 0x70, l + 0x60, 0x0073C9F4, l + 0x30, turn);
        fn_00104380(esi);
        len = 0x30;
    } else {
        ebx = 0;
        AJ_fn_00103D50(0x0073A590, esi, l + 0x70, l + 0x60, 0x0073C9F4, l + 0x30, turn);
        lim = ((uint8_t)fn_000173D0(0x004A7560)) ? 0x18u : 0x8u;
        i = 0;
        n = U32(0x0073234C, 0);
        if ((int32_t)n > 0) {
            j = 1;
            do {
                edi = U32(0x00732240, i * 4);
                if ((uint32_t)(int32_t)S8(edi, 0x242B) == (uint32_t)fn_001B81E0(U32(a, 0xC))) {
                    w0 = U32(edi, 0xB0); w1 = U32(edi, 0xB4); w2 = U32(edi, 0xB8); w3 = U32(edi, 0xBC);
                    U32(l, 0x70) = w0; U32(l, 0x74) = w1; U32(l, 0x78) = w2; U32(l, 0x7C) = w3;
                    fn_00100050(l + 0xB0, edi);
                    fn_000116A0(l + 0x60, l + 0xB0, l + 0xA0);
                    U8(l, 0x24) = U8(edi, 0x2429);
                    U32(l, 0x2C) = U32(edi, 0x204);
                    if ((int32_t)ebx >= (int32_t)lim) break;
                    if (!U8(edi, 0x2428)) {
                        edi = U32(edi, 0x2424);
                        if (edi != 0) {
                            w0 = U32(edi, 0xB0); w1 = U32(edi, 0xB4); w2 = U32(edi, 0xB8); w3 = U32(edi, 0xBC);
                            U32(l, 0x80) = w0; U32(l, 0x84) = w1; U32(l, 0x88) = w2; U32(l, 0x8C) = w3;
                            fn_00100050(l + 0xC0, edi);
                            fn_000116A0(l + 0x90, l + 0xC0, l + 0xA0);
                            if ((int32_t)j >= (int32_t)lim) break;
                            v = U8(edi, 0x2429);
                            fn_00104350(esi, l + 0x90, l + 0x80, v, U32(edi, 0x204));
                            ebx++;
                            j++;
                        }
                        fn_00104350(esi, l + 0x60, l + 0x70, (uint32_t)U8(l, 0x24), U32(l, 0x2C));
                        ebx++;
                        j++;
                    }
                }
                i++;
            } while ((int32_t)i < (int32_t)n);
        }
        fn_00104380(esi);
        len = ebx * 0x16 + 0x30;
    }
    fn_00102BC0(a);
    fn_001B7790(a, 8, len);
fin:
    xb_local_fin(sp);
}
