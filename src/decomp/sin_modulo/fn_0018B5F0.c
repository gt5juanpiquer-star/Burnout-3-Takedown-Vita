// @difftest args=edi:ptr ret=u8 calls=fn_00018CC0:ecx,edx:ptr|fn_001B3740:esi,s0,s1|fn_0018C2F0:eax:u8|fn_00158EB0:esi,edx|fn_00159000:ecx,edx|fn_00159120:ecx|fn_0002DEF0:esi,s0:pop|fn_0017D210:eax,ecx:u8 cases=3000 min=300
/* 0x0018B5F0 — máquina de estados de carga (estado en +0x584, 1..0x17). Convención: objeto en EDI (argumento oculto), devuelve AL.
 * Si +0x589 o +0x58A son 0 sale con 1 (epílogo 0x18BFC6, igual que un estado fuera de rango). Cada estado pide una lectura al
 * objeto de +0x578 (métodos virtuales +8, +0x10, +0x1C) y sale con 0 si fn_0018C2F0 falla. El estado 0x17 monta las tablas
 * de recursos y los anclajes.
 * La tabla de saltos en 0x18BFCC comparte la entrada inicial con el estado 0x18 tras liberar el mundo. */
/* NOMBRE: (sin nombre) — point base to `+0x0C`; `FUN_0018B250` then seeds the runtime table from that || in **`FUN_0018B250`**, an async `.bgd` loader state machine reached only from */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0)(uint32_t self);
typedef uint32_t (*vm2)(uint32_t self, uint32_t a, uint32_t b);
typedef uint32_t (*vm3)(uint32_t self, uint32_t a, uint32_t b, uint32_t c);

#define VT(obj, off) U32(U32(obj, 0), off)
#define SGN(x) ((uint32_t)((int32_t)(x) >> 31))

uint8_t fn_0018B5F0(uint32_t o)
{
    XB_COV(812);
    XB_SIN_ENT("fn_0018B5F0"); /* SINENT */
    uint32_t st, r, ecx, esi, eax, edx, i, n, cnt, off, ptr, ebx;
    uint32_t d, e, f, b, q;

    if (U8(o, 0x589) == 0) return 1;
    if (U8(o, 0x58A) == 0) return 1;

    st = U32(o, 0x584) - 1;
    if (st > 0x17) return 1;

    switch (st) {
    case 23: /* Estado 0x18 tras fn_0018C100. */
    case 0:
        U8(o, 0x588) = 0;
        U32(o, 0x560) = 0;
        edx = U32(0x003FAA14, 0);
        ecx = (edx == 2) ? 0x003FA894 : 0x003FA3D4;
        r = fn_00018CC0(ecx, edx);
        U32(o, 0x560) = r;
        if (r == 0) return 0;
        U32(o, 0x584) = 2;
        /* fallthrough */
    case 1:
        esi = U32(0x004AF15C, 0);
        r = fn_001B3740(esi, o + 0x458, 0x11);
        U32(o, 0x578) = r;
        if (r == 0) return 0;
        U32(o, 0x584) = 3;
        /* fallthrough */
    case 2:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), U32(o, 0x560), 0x800);
        U32(o, 0x584) = 4;
        /* fallthrough */
    case 3:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        eax = U32(o, 0x560) + 0x800;
        U32(o, 0x568) = eax;
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), eax, 0x2800);
        U32(o, 0x584) = 5;
        /* fallthrough */
    case 4:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        esi = U32(o, 0x560);
        cnt = U32(esi, 0x260);
        eax = 0;
        edx = 0;
        if ((int32_t)cnt > 0) {
            uint32_t b1 = U32(o, 0x558), b2 = U32(o, 0x55C);
            ecx = esi + 8;
            for (;;) {
                if (U32(ecx, 0) == b1 && U32(ecx, 4) == b2) {
                    eax = U32(esi + edx * 4, 0x198);
                    break;
                }
                edx++;
                ecx += 8;
                if (!((int32_t)edx < (int32_t)U32(U32(o, 0x560), 0x260))) {
                    eax = 0;
                    break;
                }
            }
        }
        U32(o, 0x564) = U32(o, 0x568) + 0x2800;
        XFNV(vm3, VT(U32(o, 0x578), 0x10))(U32(o, 0x578), eax, SGN(eax), 0);
        U32(o, 0x584) = 6;
        /* fallthrough */
    case 5:
        if (XFNV(vm0, VT(U32(o, 0x578), 0x1C))(U32(o, 0x578)) - 1 != 0) return 0;
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), U32(o, 0x564), 0x800);
        U32(o, 0x584) = 7;
        /* fallthrough */
    case 6:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        if (U8(o, 0x58B)) {
            U32(0x0073A520, 0) = U32(o, 0x57C) * 0x390 + U32(o, 0x568);
            eax = U32(U32(o, 0x568) + U32(o, 0x57C) * 4, 0x2010);
        } else {
            U32(0x0073A520, 0) = U32(o, 0x564);
            eax = U32(U32(o, 0x564), 0x3B4);
        }
        U32(0x0073A530, 0) = eax;
        eax = U32(o, 0x564);
        U32(o, 0x56C) = eax + 0x800;
        eax = U32(eax, 0x3C0);
        XFNV(vm3, VT(U32(o, 0x578), 0x10))(U32(o, 0x578), eax, SGN(eax), 0);
        U32(o, 0x584) = 8;
        /* fallthrough */
    case 7:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        eax = U32(U32(o, 0x564), 0x3BC);
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), U32(o, 0x56C), eax);
        U32(o, 0x584) = 9;
        /* fallthrough */
    case 8:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        eax = U32(o, 0x56C);
        esi = U32(eax, 0x3E0);
        U32(eax, 0x3E4) += eax;
        esi += eax;
        U32(eax, 0x3E0) = esi;
        edx = U32(U32(o, 0x564), 0x3BC) + U32(o, 0x56C);
        U32(0x00613B90, 0) = edx;
        if (U8(o, 0x58B))
            eax = U32(U32(o, 0x568) + U32(o, 0x580) * 4, 0x2040);
        else
            eax = U32(U32(o, 0x564), 0x3C8);
        XFNV(vm3, VT(U32(o, 0x578), 0x10))(U32(o, 0x578), eax, SGN(eax), 0);
        U32(o, 0x584) = 0xA;
        /* fallthrough */
    case 9:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        if (U8(o, 0x58B))
            eax = U32(U32(o, 0x568) + U32(o, 0x580) * 4, 0x2034);
        else
            eax = U32(U32(o, 0x564), 0x3C4);
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), U32(0x00613B90, 0), eax);
        U32(o, 0x584) = 0xB;
        /* fallthrough */
    case 10:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        edx = U32(0x00613B90, 0);
        fn_00158EB0(edx, edx);
        eax = U32(0x00613B90, 0);
        if (U8(o, 0x58B))
            eax += U32(U32(o, 0x568) + U32(o, 0x580) * 4, 0x2034);
        else
            eax += U32(U32(o, 0x564), 0x3C4);
        U32(o, 0x570) = eax;
        eax = U32(U32(o, 0x564), 0x3D0);
        XFNV(vm3, VT(U32(o, 0x578), 0x10))(U32(o, 0x578), eax, SGN(eax), 0);
        U32(o, 0x584) = 0xC;
        /* fallthrough */
    case 11:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        edx = U32(U32(o, 0x564), 0x3CC);
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), U32(o, 0x570), edx);
        U32(o, 0x584) = 0xD;
        /* fallthrough */
    case 12:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        ecx = U32(o, 0x570);
        fn_00159000(ecx, ecx);
        n = U32(U32(o, 0x570), 8);
        edx = 0;
        if ((int32_t)n > 0) {
            eax = 0;
            ecx = 0x0060EFDC;
            do {
                esi = U32(U32(o, 0x570), 0);
                U32(ecx, 0) = esi + eax;
                n = U32(U32(o, 0x570), 8);
                edx++;
                eax += 0x14;
                ecx += 0x4C;
            } while ((int32_t)edx < (int32_t)n);
        }
        U32(0x0073A510, 0) = U32(U32(o, 0x570), 8);
        eax = U32(o, 0x564);
        U32(o, 0x574) = U32(eax, 0x3CC) + U32(o, 0x570);
        eax = U32(eax, 0x3D8);
        XFNV(vm3, VT(U32(o, 0x578), 0x10))(U32(o, 0x578), eax, SGN(eax), 0);
        U32(o, 0x584) = 0xE;
        /* fallthrough */
    case 13:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        eax = U32(U32(o, 0x564), 0x3D4);
        XFNV(vm2, VT(U32(o, 0x578), 8))(U32(o, 0x578), U32(o, 0x574), eax);
        U32(o, 0x584) = 0xF;
        /* fallthrough */
    case 14:
        if (!(uint8_t)fn_0018C2F0(o)) return 0;
        XFNV(vm0, VT(U32(o, 0x578), 4))(U32(o, 0x578));
        ecx = U32(o, 0x574);
        U32(o, 0x578) = 0;
        fn_00159120(ecx);
        U32(0x0073A514, 0) = U32(o, 0x574);
        U32(0x0073A524, 0) = U32(U32(o, 0x574), 0x20);
        U32(0x0073A518, 0) = U32(U32(o, 0x574), 0x14);
        U32(0x0073A51C, 0) = U32(U32(o, 0x574), 0x1C);
        U32(0x0073A534, 0) = U32(U32(o, 0x574), 0x18);
        U32(0x0073A528, 0) = U32(U32(o, 0x574), 4);
        U32(0x0073A52C, 0) = U32(U32(o, 0x574), 0xC);
        U32(0x0073A538, 0) = U32(U32(o, 0x574), 8);
        n = U32(U32(o, 0x574), 4);
        eax = 0;
        if ((int32_t)n > 0) {
            ecx = 0;
            do {
                edx = U32(0x0073A518, 0) + ecx;
                U32(0x0060EDE0 + eax * 8, 0) = edx;
                n = U32(U32(o, 0x574), 4);
                eax++;
                ecx += 0x10;
            } while ((int32_t)eax < (int32_t)n);
        }
        U32(o, 0x584) = 0x17;
        return 0;

    case 22:
        U32(o, 0x370) = U32(o, 0x56C);
        U32(o, 0x374) = U32(o, 0x56C) + 0x50;
        U32(o, 0x378) = U32(o, 0x56C) + 0xA0;
        U32(o, 0x37C) = U32(o, 0x56C) + 0xF0;
        U32(o, 0x380) = U32(o, 0x56C) + 0x140;
        U32(o, 0x384) = U32(o, 0x56C) + 0x190;
        i = 0;
        off = 0x1E0;
        ptr = o + 0x38C;
        do {
            eax = 0;
            if (U32(o, 0x560)) eax = U32(U32(o, 0x56C), 0x3EC);
            if ((int32_t)i < (int32_t)eax) {
                ebx = U32(o, 0x56C) + off;
                eax = U32(ptr, 0);
                U8(ptr, 8) = 0;
                if (eax == 0) {
                    eax = fn_0002DEF0(U32(0x004D23A0, 0), 0x003B1448);
                    U32(ptr, 0) = eax;
                }
                U32(ptr - 4, 0) = ebx;
            }
            off += 0x20;
            i++;
            ptr += 0x10;
        } while ((int32_t)off < 0x220);

        i = 0;
        off = 0x220;
        ptr = o + 0x3B0;
        do {
            eax = 0;
            if (U32(o, 0x560)) eax = U32(U32(o, 0x56C), 0x3F0);
            if ((int32_t)i < (int32_t)eax) {
                ebx = U32(o, 0x56C) + off;
                eax = U32(ptr, 0);
                U8(ptr, 4) = 1;
                if (eax == 0) {
                    eax = fn_0002DEF0(U32(0x004D23A0, 0), 0x003B1450);
                    U32(ptr, 0) = eax;
                }
                if (U32(ptr - 4, 0) == 0) {
                    eax = fn_0002DEF0(U32(0x004D23A0, 0), 0x003B1448);
                    U32(ptr - 4, 0) = eax;
                }
                U32(ptr - 8, 0) = ebx;
            }
            off += 0x20;
            i++;
            ptr += 0x10;
        } while ((int32_t)off < 0x260);

        i = 0;
        off = 0x260;
        ptr = o + 0x3CC;
        do {
            ecx = 0;
            if (U32(o, 0x560)) ecx = U32(U32(o, 0x56C), 0x3F4);
            if ((int32_t)i < (int32_t)ecx) {
                ebx = U32(o, 0x56C) + off;
                if (U32(ptr, 0) == 0) {
                    eax = fn_0002DEF0(U32(0x004D23A0, 0), 0x003B1448);
                    U32(ptr, 0) = eax;
                }
                U32(ptr - 4, 0) = ebx;
            }
            i++;
            off += 0x20;
            ptr += 8;
        } while ((int32_t)off < 0x3E0);

        U8(o, 0x58C) = 0;
        eax = U32(0x004D5730, 0);
        if (eax == 0) return 1;
        esi = U32(eax, 0x1B8);
        if (esi == 0) return 1;
        if (XFNV(vm0, VT(esi, 0x90))(esi) != 6 &&
            XFNV(vm0, VT(esi, 0x94))(esi) != 3 &&
            XFNV(vm0, VT(esi, 0x94))(esi) != 4 &&
            XFNV(vm0, VT(esi, 0x94))(esi) != 5)
            return 1;
        esi = U32(U32(0x004D5730, 0), 0x1B8);
        e = (uint8_t)XFNV(vm0, VT(esi, 0xA0))(esi);
        f = (uint8_t)XFNV(vm0, VT(esi, 0x9C))(esi);
        d = (e == 0 && f == 0) ? 1 : 0;
        q = 0x003F7714;
        ebx = o + 0x430;
        do {
            eax = fn_0002DEF0(U32(0x004D23A0, 0), U32(q, 0));
            U32(ebx, 0) = eax;
            q += 4;
            ebx += 4;
        } while ((int32_t)q < 0x003F7738);

        n = U32(U32(o, 0x56C), 0x3F8);
        i = 0;
        if ((int32_t)n > 0) {
            off = 0;
            b = d;
            do {
                eax = U32(U32(o, 0x56C), 0x3E0) + off;
                if ((b && (U8(eax, 0x11) & 1)) ||
                    (e && (U8(eax, 0x11) & 4)) ||
                    (f && (U8(eax, 0x11) & 2))) {
                    ecx = o + ((uint32_t)U8(o, 0x58C) << 4);
                    U8(ecx, 0xA) = 0xFF;
                    U8(ecx, 9) = 0;
                    U8(ecx, 8) = 0;
                    U32(ecx, 0) = eax;
                    eax = U8(eax, 0x10);
                    U32(ecx, 0xC) = U32(o, eax * 4 + 0x430);
                    U8(o, 0x58C) = U8(o, 0x58C) + 1;
                }
                n = U32(U32(o, 0x56C), 0x3F8);
                i++;
                off += 0x20;
            } while ((int32_t)i < (int32_t)n);
        }
        eax = fn_0002DEF0(U32(0x004D23A0, 0), 0x003B0810);
        U32(o, 0x454) = eax;
        n = U32(U32(o, 0x56C), 0x3FC);
        ebx = 0;
        if ((int32_t)n > 0) {
            off = 0;
            ptr = o + 0x140;
            do {
                ecx = U32(U32(o, 0x56C), 0x3E4) + off;
                fn_0017D210(ptr, ecx);
                n = U32(U32(o, 0x56C), 0x3FC);
                ebx++;
                off += 0x50;
                ptr += 0x70;
            } while ((int32_t)ebx < (int32_t)n);
        }
        U32(o, 0x428) = 4;
        U32(o, 0x42C) = 4;
        return 1;

    default:
        return 1;
    }
}
