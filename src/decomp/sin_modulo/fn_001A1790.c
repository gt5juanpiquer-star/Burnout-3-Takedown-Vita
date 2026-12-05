// @difftest args=eax:ptr ret=u8 calls=fn_00018CC0:ecx,edx|fn_001A4600:s0:pop:u8|fn_00134E00:eax,s0,s1:pop|fn_001A9030:edx|fn_001A4240:eax|fn_001A2B10:esi|fn_001A3E80:s0,fs1:pop|fn_001A5A20:eax,edx:u8 globales=D_003FAA14:idx4 cases=2000 min=300
/* 0x001A1790 — máquina de estados de carga del gestor de tráfico m (estado en +0x374F8): 1/0x18 reserva
 * los bloques de recursos (+0x343F0[i], fn_00018CC0 sobre D_003FA3F4..; en modo 2 la tabla +0x4C0 más
 * allá) y pasa al 2; 2 recoge los pares (8 bytes) de las seis listas de la definición g = (m+0)
 * (+0x54/+0x58, +0x60/+0x64, +0x6C/+0x70, +0x78/+0x7C, +0x84/+0x88, +0x90/+0x94) y los cinco fijos
 * marcados en los bits de +0xB5 en la tabla +0x34390 (contador +0x34450), pasa al 3; 3 llama a
 * fn_001A4600 (0 si falla) y, con estado 4, inicializa las entradas de +0x479908.. (0xB0 bytes) con
 * fn_00134E00; después reinicia los 0xFE vehículos (+0x1282C, 0x180 bytes; fn_001A9030) y los 0xFE
 * tramos (+0x2F450, 0x50 bytes), llama a fn_001A4240, fija banderas, ejecuta fn_001A3E80(m, 0) hasta que
 * +0x363BD sea 0, inicializa semáforos/nodos/salidas/cruces (+0x116FC, +0x123D0, +0x117D4), sus
 * máscaras de bits (+0x36320) y busca en la tabla D_0039EF80 (36 entradas de 8 bytes) el par
 * D_0073A540/44 para guardar +0x363B4/B5 (de la tabla D_0039F250, paso 3). Devuelve 1 (0 si falla
 * una reserva, fn_001A4600 o fn_001A5A20; estados fuera de 1..4 y 0x18: 1).
 * Convención: m en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — * `FUN_001a13f0` is the traffic manager state machine: || `FUN_001A13F0` sets traffic-manager mode `+0x363B8` when `TDESC+0xB4 & 4`; */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_vm_t)(uint32_t);

extern uint32_t D_003FAA14;

static void copia_lista(uint32_t m, uint32_t cnt, uint32_t ptr)
{
    int32_t n = S32(U32(m, 0), cnt);
    int32_t i = 0;
    uint32_t off = 0;
    while (i < n) {
        uint32_t p = U32(U32(m, 0), ptr);
        uint32_t a = U32(p + off, 0);
        int32_t idx = S8(m, 0x34450);
        U32(m, 0x34390 + (uint32_t)idx * 8) = a;
        U32(m, 0x34394 + (uint32_t)idx * 8) = U32(p + off, 4);
        U8(m, 0x34450) = (uint8_t)(U8(m, 0x34450) + 1);
        n = S32(U32(m, 0), cnt);
        i++;
        off += 0x18;
    }
}

static void agrega_fijo(uint32_t m, uint32_t bit, uint32_t off)
{
    uint32_t g = U32(m, 0);
    if (U8(g, 0xB5) & bit) {
        uint32_t lo = U32(g, off);
        uint32_t hi = U32(g, off + 4);
        if (hi != 0 || lo != 0) {
            int32_t idx = S8(m, 0x34450);
            U32(m, 0x34390 + (uint32_t)idx * 8) = lo;
            U32(m, 0x34394 + (uint32_t)idx * 8) = hi;
            U8(m, 0x34450) = (uint8_t)(U8(m, 0x34450) + 1);
        }
    }
}

uint8_t fn_001A1790(uint32_t m)
{
    XB_COV(902);
    XB_SIN_ENT("fn_001A1790"); /* SINENT */
    uint32_t st = U32(m, 0x374F8) - 1;
    int stage;
    uint32_t i, k;
    int32_t n;

    if (st > 0x17) return 1;
    if (st == 0 || st == 0x17) stage = 0;
    else if (st == 1) stage = 1;
    else if (st == 2) stage = 2;
    else if (st == 3) stage = 3;
    else return 1;

    if (stage <= 0) {
        uint32_t edi = 0x3FA3F4, ebx = m + 0x343F0;
        do {
            if (U32(ebx, 0) == 0) {
                uint32_t mode = D_003FAA14;
                uint32_t c = (mode == 2) ? edi + 0x4C0 : edi;
                uint32_t r = fn_00018CC0(c, mode);
                U32(ebx, 0) = r;
                if (r == 0) return 0;
            }
            edi += 0x10;
            ebx += 4;
        } while ((int32_t)edi < 0x3FA4B4);
        U32(m, 0x374F8) = 2;
    }
    if (stage <= 1) {
        if (U32(m, 0) != 0) {
            copia_lista(m, 0x58, 0x54);
            copia_lista(m, 0x64, 0x60);
            copia_lista(m, 0x70, 0x6C);
            copia_lista(m, 0x7C, 0x78);
            copia_lista(m, 0x88, 0x84);
            copia_lista(m, 0x94, 0x90);
            agrega_fijo(m, 1, 0);
            agrega_fijo(m, 2, 8);
            agrega_fijo(m, 4, 0x10);
            agrega_fijo(m, 8, 0x18);
            agrega_fijo(m, 0x10, 0x20);
        }
        U32(m, 0x374F8) = 3;
    }
    if (stage <= 2) {
        uint32_t ebx, edi;
        int32_t cnt, j;
        if ((uint8_t)fn_001A4600(m) == 0) return 0;
        cnt = S8(m, 0x34450);
        j = 0;
        if (cnt > 0) {
            ebx = m + 0x34390;
            edi = 0x4799B8;
            do {
                float x0 = F32(0x003B1A8C, 0);
                float x1 = F32(0x003B1B0C, 0);
                float x2 = F32(0x003A37C8, 0);
                float x3 = F32(0x003A6D84, 0);
                uint32_t e;
                F32(edi, -0x10) = x0;
                x0 = F32(0x003A6D74, 0);
                e = edi - 0x98;
                U8(e, 0) = 0;
                F32(edi, 0) = x0;
                F32(edi, -8) = x1;
                F32(edi, -4) = x2;
                F32(edi, -0xC) = x3;
                F32(edi, 0xC) = x0;
                F32(edi, 4) = x1;
                F32(edi, 8) = x2;
                F32(edi, 0x10) = x3;
                fn_00134E00(e, U32(ebx, 0), U32(ebx, 4));
                cnt = S8(m, 0x34450);
                j++;
                ebx += 8;
                edi += 0xB0;
            } while (j < cnt);
        }
        U32(m, 0x374F8) = 4;
    }

    /* estado 4 (y continuación) */
    {
        float x4 = F32(0x003B1A4C, 0);
        uint32_t edi = m + 0x1282C;
        uint32_t o;
        float x1, x2, x3;
        uint32_t e;
        uint32_t g, ebx, loc;

        k = 0;
        do {
            o = edi - 0x5C;
            fn_001A9030(o);
            U8(edi, -0x2E) = 0xFF;
            U16(edi, -0x30) = 0xFFFF;
            U8(edi, -0x2D) = 0xFF;
            F32(edi, -0x58) = 0.0f;
            F32(edi, -0x54) = 0.0f;
            F32(edi, -0x50) = 0.0f;
            F32(edi, -0x4C) = 0.0f;
            F32(edi, -0x48) = x4;
            F32(edi, -0x44) = 0.0f;
            F32(o, 0) = 0.0f;
            U16(edi, -0x3C) = 0xFFFF;
            U16(edi, -0x3A) = 0xFFFF;
            U16(edi, -0x38) = 0xFFFF;
            U16(edi, -0x36) = 0xFFFF;
            U32(edi, -0x34) = 0;
            U16(edi, -0xC) = 0xFFFF;
            U16(edi, -0xA) = 0xFFFF;
            U16(edi, -8) = 0xFFFF;
            U16(edi, -6) = 0xFFFF;
            U8(edi, 2) = 0xFF;
            U16(edi, 0) = 0xFFFF;
            U8(edi, 3) = 0xFF;
            U32(edi, -4) = 0;
            F32(edi, -0x2C) = 0.0f;
            F32(edi, -0x28) = 0.0f;
            F32(edi, -0x24) = 0.0f;
            F32(edi, -0x20) = 0.0f;
            F32(edi, -0x1C) = 0.0f;
            F32(edi, -0x18) = x4;
            F32(edi, -0x14) = 0.0f;
            U8(edi, 0x11B) = (uint8_t)k;
            k++;
            edi += 0x180;
        } while ((int32_t)k < 0xFE);

        x1 = F32(0x003B1A54, 0);
        x2 = F32(0x003B1AA4, 0);
        x3 = F32(0x003B1A80, 0);
        e = m + 0x2F450;
        k = 0;
        do {
            uint32_t a, b, c, d;
            a = U32(0x003F84E0, 0); b = U32(0x003F84E0, 4); c = U32(0x003F84E0, 8); d = U32(0x003F84E0, 12);
            U32(e, -0x20) = a; U32(e, -0x1C) = b; U32(e, -0x18) = c; U32(e, -0x14) = d;
            a = U32(0x003F84F0, 0); b = U32(0x003F84F0, 4); c = U32(0x003F84F0, 8); d = U32(0x003F84F0, 12);
            U32(e, -0x10) = a; U32(e, -0xC) = b; U32(e, -8) = c; U32(e, -4) = d;
            a = U32(0x003F8500, 0); b = U32(0x003F8500, 4); c = U32(0x003F8500, 8); d = U32(0x003F8500, 12);
            U32(e, 0) = a; U32(e, 4) = b; U32(e, 8) = c; U32(e, 12) = d;
            a = U32(0x004A2330, 0); b = U32(0x004A2330, 4); c = U32(0x004A2330, 8); d = U32(0x004A2330, 12);
            U32(e, 0x10) = a; U32(e, 0x14) = b; U32(e, 0x18) = c; U32(e, 0x1C) = d;
            U32(e, 0x20) = 0; U32(e, 0x24) = 0; U32(e, 0x28) = 0; U32(e, 0x2C) = 0;
            U8(e, -0x4F35) = (uint8_t)(U8(e, -0x4F35) & 0xE2);
            U8(e, -0x4F3A) = 0;
            U32(e, -0x4F48) = 0;
            U8(e, -0x4F39) = 0xFF;
            U8(e, -0x4F3F) = 0xFF;
            U8(e, -0x4F3C) = 0xFF;
            U8(e, -0x4F3B) = 0xFF;
            F32(e, -0x4F54) = 0.0f;
            F32(e, -0x4F80) = 0.0f;
            F32(e, -0x4F7C) = 0.0f;
            F32(e, -0x4F50) = 0.0f;
            F32(e, -0x4F4C) = 0.0f;
            F32(e, -0x4F60) = 0.0f;
            F32(e, -0x4F64) = 0.0f;
            F32(e, -0x4F78) = x1;
            F32(e, -0x4F74) = x2;
            U8(e, -0x4F36) = 0xFF;
            F32(e, -0x4F58) = 0.0f;
            F32(e, -0x4F70) = x3;
            F32(e, -0x4F6C) = x1;
            U8(e, -0x4F33) = 0;
            F32(e, -0x4F68) = 0.0f;
            U8(e, -0x4F40) = 0xFF;
            F32(e, -0x4F5C) = 0.0f;
            U8(e, -0x4F34) = 0;
            U8(e, -0x4F38) = 0;
            U8(e, -0x4F3E) = 0xFF;
            U8(e, -0x4F3D) = 0xFF;
            U16(e, -0x4F44) = 0xFFFF;
            U16(e, -0x4F42) = 0xFFFF;
            U8(e, -0x4F37) = 0xFF;
            U8(e, -0x4F37) = (uint8_t)k;
            k++;
            e += 0x50;
        } while ((int32_t)k < 0xFE);

        fn_001A4240(m);
        {
            int32_t v = S32(U32(0x0073A514, 0), 8);
            int32_t s = v >> 31;
            U32(m, 0x36340) = (uint32_t)(((int32_t)((uint32_t)v - (uint32_t)s)) >> 1);
        }
        g = U32(m, 0);
        U8(m, 0x363AB) = 0xFE;
        if (g == 0) {
            U8(m, 0x363B0) = 0;
            U8(m, 0x363AD) = 0;
            U8(m, 0x363AE) = 0;
            U8(m, 0x363AF) = 0;
        } else {
            if (U8(g, 0xB4) & 1) {
                uint32_t t = U32(0x004D5730, 0);
                if (t) {
                    uint32_t v = U32(t, 0x1B8);
                    if (v) {
                        if (XFNV(fn_vm_t, U32(U32(v, 0), 0x90))(v) != 6) {
                            if (XFNV(fn_vm_t, U32(U32(v, 0), 0x94))(v) != 3) {
                                if (XFNV(fn_vm_t, U32(U32(v, 0), 0x94))(v) != 4) {
                                    XFNV(fn_vm_t, U32(U32(v, 0), 0x94))(v);
                                }
                            }
                        }
                    }
                }
                U8(m, 0x363B7) = 1;
            } else {
                U8(m, 0x363B7) = 0;
            }
            g = U32(m, 0);
            U8(m, 0x363BA) = (uint8_t)((U8(g, 0xB4) >> 1) & 1);
            if (U8(g, 0xB4) & 4) {
                uint32_t edx = m + 0x114;
                uint32_t cnt = 0xFF;
                U8(m, 0x363B8) = 1;
                do {
                    uint32_t a = 0, c = edx - 0xE0;
                    do {
                        U8(edx + a, 0) = 0;
                        U32(c, 0) = 0;
                        a++;
                        c += 4;
                    } while ((int32_t)a < 4);
                    edx += 0x118;
                    cnt--;
                } while (cnt != 0);
            } else {
                U8(m, 0x363B8) = 0;
            }
            U8(m, 0x363B9) = (uint8_t)(U32(0x004D5730, 0) == 0x4D4B58);
            U8(m, 0x363BE) = 0;
            fn_001A2B10(m);
            U8(m, 0x363BD) = 1;
            U8(m, 0x363B2) = 0;
            U8(m, 0x363B3) = 0;
            do {
                fn_001A3E80(m, 0.0f);
            } while (U8(m, 0x363BD) != 0);

            {
                uint8_t al = U8(U32(m, 0), 0x30);
                uint32_t off = 0, p;
                U8(m, 0x363B0) = al;
                i = 0;
                p = m + 0x116FC;
                if (al != 0) {
                    do {
                        uint32_t c = U32(U32(m, 0), 0x2C) + off;
                        U32(p, -0x10) = c;
                        U8(p, 4) = 0;
                        U32(p, 0) = 0xFFFFFFFFu;
                        U8(p, 5) = 0xFF;
                        U8(p, 6) = 0xFF;
                        U8(p, 7) = 0xFF;
                        U8(p, 8) = 0xFF;
                        F32(p, -0xC) = 0.0f;
                        F32(p, -8) = 0.0f;
                        F32(p, -4) = 0.0f;
                        U8(p, 9) = 0;
                        U8(p, 0xA) = 0;
                        U8(p, 0xB) = 0;
                        U8(p, 0xC) = (uint8_t)(U32(c, 0x50) == 4);
                        i++;
                        off += 0x58;
                        p += 0x20;
                    } while ((int32_t)i < (int32_t)U8(m, 0x363B0));
                }
            }

            {
                uint8_t al = U8(U32(m, 0), 0x40);
                U8(m, 0x363AD) = al;
                ebx = 0;
                if (al != 0) {
                    uint32_t edi2 = m + 0x44;
                    loc = 0;
                    do {
                        uint32_t d = U32(U32(m, 0), 0x3C) + loc;
                        int32_t cnt2;
                        uint32_t c;
                        if ((uint8_t)fn_001A5A20(edi2 - 0x40, d) == 0) return 0;
                        cnt2 = S32(U32(edi2, 0), 8);
                        c = 0;
                        if (cnt2 > 0) {
                            do {
                                uint32_t r = U32(U32(U32(edi2, 0), 0), c * 4);
                                uint32_t base = r * 0x4C + 0x60EFDC;
                                uint32_t dd = U8(base, 0x48);
                                U8(base + dd, 6) = (uint8_t)ebx;
                                dd = U8(base, 0x48);
                                U8(base + dd, 0x1E) = (uint8_t)c;
                                U8(base, 0x48) = (uint8_t)(U8(base, 0x48) + 1);
                                cnt2 = S32(U32(edi2, 0), 8);
                                c++;
                            } while ((int32_t)c < cnt2);
                        }
                        ebx++;
                        loc += 0x10;
                        edi2 += 0x118;
                    } while ((int32_t)ebx < (int32_t)U8(m, 0x363AD));
                }
            }

            {
                uint8_t al = U8(U32(m, 0), 0x48);
                uint32_t c = 0;
                U8(m, 0x363AE) = al;
                if (al != 0) {
                    uint32_t edx = m + 0x123D0;
                    do {
                        uint32_t a = U32(U32(m, 0), 0x44) + c * 8;
                        uint32_t base, ed;
                        U32(edx, 0) = a;
                        base = U32(a, 0) * 0x4C + 0x60EFDC;
                        ed = U8(base, 0x49);
                        U8(base + ed, 0x36) = (uint8_t)c;
                        U8(base, 0x49) = (uint8_t)(U8(base, 0x49) + 1);
                        c++;
                        edx += 8;
                    } while ((int32_t)c < (int32_t)U8(m, 0x363AE));
                }
            }

            {
                uint8_t al = U8(U32(m, 0), 0x38);
                uint32_t c = 0;
                U8(m, 0x363AF) = al;
                if (al != 0) {
                    uint32_t edi3 = 0xFFFEE82Cu - m;
                    uint32_t a = m + 0x117D4;
                    do {
                        uint32_t v = U32(U32(m, 0), 0x34) + edi3 + a;
                        U8(a, 0xC) = 2;
                        F32(a, 0) = 0.0f;
                        U32(a, 8) = 0xFFFFFFFFu;
                        U32(a, -8) = v;
                        v = U32(U32(a, -4), 0);
                        U32(a, 4) = v;
                        c++;
                        a += 0x18;
                    } while ((int32_t)c < (int32_t)U8(m, 0x363AF));
                }
            }

            {
                uint8_t al = U8(m, 0x363AF);
                uint32_t outer = 0;
                if (al != 0) {
                    uint32_t edi4 = m + 0x117CC;
                    do {
                        uint32_t ee = U32(edi4, 0);
                        uint32_t cn = U8(ee, 0x14);
                        uint32_t b = 0;
                        if ((uint8_t)cn != 0) {
                            do {
                                uint32_t cc = U8(ee + b, 0x10);
                                uint32_t off = 0x36320 + (cc >> 5) * 4;
                                U32(m, off) |= (uint32_t)1 << (cc & 31);
                                ee = U32(edi4, 0);
                                cn = U8(ee, 0x14);
                                b++;
                            } while ((int32_t)b < (int32_t)cn);
                        }
                        outer++;
                        edi4 += 0x18;
                    } while ((int32_t)outer < (int32_t)U8(m, 0x363AF));
                }
            }
        }

        {
            uint32_t ecx = U32(0x0073A544, 0);
            uint32_t edx = U32(0x0073A540, 0);
            int32_t a = 0;
            for (;;) {
                if (U32(0x0039EF80, (uint32_t)a * 8) == edx &&
                    U32(0x0039EF84, (uint32_t)a * 8) == ecx)
                    break;
                a++;
                if (a >= 0x24) { a = -1; break; }
            }
            U8(m, 0x363B4) = U8(0x0039F250, (uint32_t)a * 3);
            U8(m, 0x363B5) = U8(0x0039F251, (uint32_t)a * 3);
        }
    }
    return 1;
}
