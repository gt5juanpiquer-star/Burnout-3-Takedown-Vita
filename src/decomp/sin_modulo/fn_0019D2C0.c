// @difftest args=eax:ptr ret=u8 campos=a0+0x0:idx8,a0+0x4:idx8,a0+0x8:idxm8,a0+0xC:idxm8,a0+0x1C:idx2,a0+0x20:idx8,a0+0x24:idx8,a0+0x28:idx8,a0+0x2C:idx8,a0+0x4C:idx8,a0+0x154:ptr,a0+0x158:ptr,a0+0x15C:ptr,a0+0x160:ptr,a0+0x164:ptr,a0+0x168:ptr,a0+0x16C:ptr,a0+0x170:ptr,a0+0x174:ptr,a0+0x178:ptr,a0+0x17C:ptr,a0+0x180:ptr,a0+0x184:ptr,a0+0x188:ptr,a0+0x18C:ptr,a0+0x190:ptr,a0+0x194:ptr,a0+0x198:ptr,a0+0x19C:ptr,a0+0x1A0:ptr globales=D_004952B8:idx2 calls=fn_0019D0B0:s0:pop|fn_0018CE90:eax:u32|fn_0019CEE0:esi:u8 zonas=32 cases=8000 min=300
/* 0x0019D2C0 — paso de sincronización de las colas de un objeto de intercambio en red: si las
 * globales 0x73A540/0x73A544 son 0 devuelve 1. Si no, avanza la máquina (fn_0019D0B0), obtiene el
 * hueco del jugador (fn_0018CE90 sobre el bloque 0x73A580 + ranura·0x27E0), decide si entra en
 * la ventana (+4, +8 posiciones) y marca +0x47 (con el turno global D_004952B8 y fn_0019CEE0);
 * puede rotar +4 (mod +0xC) y +0 (mod +8) y devolver 0; luego fija +0x4C, +0x48 y busca en los
 * anillos +0x17C / +0x154 la coincidencia de campo +4. Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — paso de sincronización de las colas de un objeto de intercambio en red: si las * globales 0x73A540/0x73A544 son 0 devuelve 1. Si no, avanza la máquina (fn_0019D0B0), obtiene el * hueco del jugador (fn_0018CE90 sobre el bloque 0x73A580 + ran */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019D2C0(uint32_t o)
{
    XB_COV(861);
    XB_SIN_ENT("fn_0019D2C0"); /* SINENT */
    int32_t slot, edi, p4, x, ecx, target, ebp, ebx;
    uint32_t a, e, g;
    uint8_t dl;

    if ((U32(0x0073A540, 0) | U32(0x0073A544, 0)) == 0) return 1;
    fn_0019D0B0(o);
    slot = (int32_t)U32(o, 0x1C);
    edi = (int32_t)fn_0018CE90((uint32_t)slot * 0x27E0u + 0x0073A580u);
    if (edi == -1) edi = (int32_t)U32(o, 4);
    p4 = (int32_t)U32(o, 4);
    {
        int out;
        if (edi > p4) out = edi > (int32_t)((uint32_t)p4 + 8);
        else if (edi >= p4) out = 1;
        else out = (int32_t)(U32(o, 0xC) + (uint32_t)edi) > (int32_t)((uint32_t)p4 + 8);
        if (out) {
            if ((int32_t)U32(0x004952B8, 0) == slot) U32(0x004952B8, 0) = 0xFFFFFFFFu;
        } else if (U8(o, 0x47) == 0) {
            g = U32(0x004952B8, 0);
            if ((int32_t)g == -1) {
                g = (uint32_t)slot;
                U32(0x004952B8, 0) = g;
            }
            if ((int32_t)g == slot) {
                if ((uint8_t)fn_0019CEE0(o)) U8(o, 0x47) = 1;
            }
        }
    }
    if (U8(o, 0x47) != 0) {
        p4 = (int32_t)U32(o, 4);
        dl = 0;
        x = 0;
        if (edi > p4) {
            if (!(edi > (int32_t)((uint32_t)p4 + 8))) {
                x = edi - p4;
                if (x > 4) dl = 1;
            }
        } else if (edi < p4) {
            int32_t c = (int32_t)U32(o, 0xC);
            if (!((int32_t)((uint32_t)c + (uint32_t)edi) > (int32_t)((uint32_t)p4 + 8))) {
                x = (int32_t)((uint32_t)c - (uint32_t)p4 + (uint32_t)edi);
                if (x > 4) dl = 1;
            }
        }
        if (U32(o, 0x24) == U32(o, 0x2C)) {
            int32_t n4 = (int32_t)((uint32_t)p4 + 1) % S32(o, 0xC);
            U8(o, 0x47) = 0;
            U32(0x004952B8, 0) = 0xFFFFFFFFu;
            U32(o, 4) = (uint32_t)n4;
            U32(o, 0) = (uint32_t)((int32_t)(U32(o, 0) + 1) % S32(o, 8));
        } else if (dl) {
            return 0;
        }
    }
    p4 = (int32_t)U32(o, 4);
    if (edi < p4) x = (int32_t)(U32(o, 0xC) + (uint32_t)edi);
    else x = edi;
    if (!(x > (int32_t)((uint32_t)p4 + 4))) U32(o, 0x4C) = (uint32_t)edi;
    ecx = (int32_t)U32(o, 0x4C);
    U32(o, 0x48) = 0xFFFFFFFFu;
    a = 0;
    e = U32(o, 0x24);
    if (e == U32(o, 0x2C) || ecx != (int32_t)e % S32(o, 0xC)) {
        if (ecx >= 0 && ecx < S32(o, 0xC)) {
            uint32_t ent = U32(o, (uint32_t)ecx * 4u + 0x17C);
            a = (U32(ent, 0) == 2) ? ent : 0;
        }
    }
    ecx = (int32_t)U32(o, 0);
    edi = (int32_t)((uint32_t)ecx - 4);
    if (edi > (int32_t)((uint32_t)ecx + 4)) return 1;
    target = (int32_t)U32(a, 4);
    ebp = S32(o, 8);
    ebx = (int32_t)U32(o, 0x20);
    for (;;) {
        int32_t r, k;
        uint32_t b = 0;
        r = edi;
        if (edi < 0) r = (int32_t)((uint32_t)edi + (uint32_t)ebp);
        k = r % ebp;
        if (ebx == S32(o, 0x28) || k != ebx % S32(o, 8)) {
            if (k >= 0 && k < S32(o, 8)) {
                uint32_t ent = U32(o, (uint32_t)k * 4u + 0x154);
                b = (U32(ent, 0) == 2) ? ent : 0;
            }
        }
        if ((int32_t)U32(b, 4) == target) {
            U32(o, 0x48) = (uint32_t)k;
            return 1;
        }
        edi++;
        if (!(edi <= (int32_t)(U32(o, 0) + 4))) return 1;
    }
}
