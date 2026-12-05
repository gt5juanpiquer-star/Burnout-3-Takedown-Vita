// @difftest args=ecx:ptr,s0:ptr,s1:ptr,s2:u32,s3:u32,s4:u8,s5:u8 ret=void campos=a1+0xC:ptr,a0+0xE6C8C:idx8,a0+0x1CB70:idx8 globales=D_004D5730:ptr,D_00649F47:u8 calls=fn_00120FA0:eax,s0,s1:pop|fn_0010E950:eax,ecx,esi|fn_0017DDE0:eax,edi,s0,s1:pop|fn_001A0A90:s0:pop|fn_001A09A0:eax|fn_001A7940:ecx|fn_001A3D10:eax,esi,s0:pop cases=3000 finitos=1 min=226
/* 0x00114D10 — reserva una ranura de 0x2430 bytes (búsqueda de la primera libre en grupos de 4
 * desde +0x33780 del sistema) para el nodo a (+0xC), la inicializa (fn_00120FA0, fn_0010E950),
 * copia sus campos +4/+8 y sube el contador (+0xE6C8C). Si el objetivo b tiene dueño en +0x110
 * (o +0x10C) y el flag f (o e) está activo, se llama a sí misma con la ranura enlazada y enlaza
 * ambas ranuras (+0x2424/+0x2428). Después marca +0x174 |= 2 y, si D_00649F47 == 0, libera la
 * partícula (+0x114) inline, borra +0x118 (+0x11C = D_003B1A80) y suelta el hijo (+0x110).
 * Convención: ECX = sistema; a, b, c, d, e, f en la pila (stdcall, ret 0x18). */
/* NOMBRE: (sin nombre) — The type-3 traffic wreck promotion lifecycle is ported from retail `FUN_00114910` @0x00114910 || **The link itself** is `FUN_00114910` (the self-recursive spawner): it spawns */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm_t)(uint32_t self);

void fn_00114D10(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f)
{
    XB_COV(410);
    XB_SIN_ENT("fn_00114D10"); /* SINENT */
    uint32_t ebp = ecx, edi = a, ebx = U32(a, 0xC);
    uint32_t i = 0, q, slot, idx, eax, esi, edx, cnt, p;
    U8(edi, 0) = 4;

    for (;;) {
        q = ebp + 0x33990 + i * 0x2430;
        if (!U8(q, 0)) break;
        if (!U8(q, 0x2430)) { i += 1; break; }
        if (!U8(q, 0x4860)) { i += 2; break; }
        if (!U8(q, 0x6C90)) { i += 3; break; }
        i += 4;
        if (!((int32_t)i < 0x40)) break;
    }
    slot = i * 0x2430 + ebp + 0x33780;
    idx = U32(ebp, 0xE6C8C);
    U32(ebp, idx * 4 + 0xE6B80) = slot;
    idx = U32(ebp, 0xE6C8C);
    eax = U32(ebp, idx * 4 + 0xE6B80);
    U32(edi, 0xC) = eax;
    idx = U32(ebp, 0xE6C8C);
    eax = U32(ebp, idx * 4 + 0xE6B80);
    fn_00120FA0(eax, ebx, b);
    idx = U32(ebp, 0xE6C8C);
    fn_0010E950(c, U32(ebp, idx * 4 + 0xE6B80), 0x0064B098);
    idx = U32(ebp, 0xE6C8C);
    eax = U32(ebp, idx * 4 + 0xE6B80);
    U32(edi, 4) = U32(eax, 0x204);
    idx = U32(ebp, 0xE6C8C);
    eax = U32(ebp, idx * 4 + 0xE6B80);
    U32(edi, 8) = eax + 0x1D0;
    U32(ebp, 0xE6C8C) = U32(ebp, 0xE6C8C) + 1;

    eax = U32(0x004D5730, 0);
    if (eax) {
        esi = U32(eax, 0x1B8);
        if (esi) {
            int hit = 0;
            if (XFNV(vm_t, U32(U32(esi, 0), 0x90))(esi) == 6) hit = 1;
            else if (XFNV(vm_t, U32(U32(esi, 0), 0x94))(esi) == 3) hit = 1;
            else if (XFNV(vm_t, U32(U32(esi, 0), 0x94))(esi) == 4) hit = 1;
            else if (XFNV(vm_t, U32(U32(esi, 0), 0x94))(esi) == 5) hit = 1;
            if (hit)
                fn_0017DDE0(0x0073A010, U32(edi, 0xC), ebx, (uint8_t)d);
        }
    }

    if ((uint8_t)f) {
        edx = U32(ebx, 0x110);
        if (edx) {
            i = 0;
            cnt = U32(ebp, 0x1CB70);
            if ((int32_t)cnt > 0) {
                for (;;) {
                    p = ebp + 0x70 + i * 0x30;
                    if (U8(p, 0) == 3 && U32(p, 0xC) == edx) break;
                    i++;
                    if (!((int32_t)i < (int32_t)U32(ebp, 0x1CB70))) break;
                }
            }
            esi = i * 0x30 + ebp;
            fn_00114D10(ebp, esi + 0x70, b, c, d, 0, 1);
            eax = U32(esi, 0x7C);
            q = U32(edi, 0xC);
            U8(eax, 0x2428) = 1;
            U32(eax, 0x2424) = q;
            U8(q, 0x2428) = 0;
            U32(q, 0x2424) = eax;
        }
    }

    if ((uint8_t)e) {
        edx = U32(ebx, 0x10C);
        if (edx) {
            i = 0;
            cnt = U32(ebp, 0x1CB70);
            if ((int32_t)cnt > 0) {
                for (;;) {
                    p = ebp + 0x70 + i * 0x30;
                    if (U8(p, 0) == 3 && U32(p, 0xC) == edx) break;
                    i++;
                    if (!((int32_t)i < (int32_t)U32(ebp, 0x1CB70))) break;
                }
            }
            esi = i * 0x30 + ebp;
            fn_00114D10(ebp, esi + 0x70, b, c, d, 1, 0);
            eax = U32(esi, 0x7C);
            q = U32(edi, 0xC);
            U8(q, 0x2428) = 1;
            U32(q, 0x2424) = eax;
            U8(eax, 0x2428) = 0;
            U32(eax, 0x2424) = q;
        }
    }

    U8(ebx, 0x174) = U8(ebx, 0x174) | 2;
    if (U8(0x00649F47, 0) == 0) {
        float x2 = F32(0x003B1A80, 0);
        U8(ebx, 0x17A) = U8(ebx, 0x17A) | 1;
        eax = U32(ebx, 0x114);
        if (eax) {
            uint32_t t, cl, dd, m;
            float x1, x3;
            fn_001A0A90(eax);
            fn_001A09A0(U32(ebx, 0x114));
            eax = U32(ebx, 0x114);
            x1 = F32(0x003B1A54, 0);
            x3 = F32(0x003B1AA4, 0);
            t = U8(eax, 0x4B);
            U8(eax, 0x44) = 0xFF;
            U8(eax, 0x47) = 0xFF;
            U8(eax, 0x41) = 0xFF;
            U8(eax, 0x45) = 0xFF;
            U8(eax, 0x4A) = 0xFF;
            U8(eax, 0x40) = 0xFF;
            U8(eax, 0x42) = 0xFF;
            U8(eax, 0x43) = 0xFF;
            U8(eax, 0x4B) = (uint8_t)(t & 0xE2);
            U16(eax, 0x3C) = 0xFFFF;
            U16(eax, 0x3E) = 0xFFFF;
            U8(eax, 0x46) = 0;
            U32(eax, 0x38) = 0;
            F32(eax, 0x2C) = 0.0f;
            F32(eax, 0) = 0.0f;
            F32(eax, 4) = 0.0f;
            F32(eax, 0x30) = 0.0f;
            F32(eax, 0x34) = 0.0f;
            F32(eax, 0x20) = 0.0f;
            F32(eax, 0x1C) = 0.0f;
            F32(eax, 8) = x1;
            F32(eax, 0xC) = x3;
            F32(eax, 0x28) = 0.0f;
            F32(eax, 0x10) = x2;
            F32(eax, 0x14) = x1;
            U8(eax, 0x4D) = 0;
            F32(eax, 0x18) = 0.0f;
            F32(eax, 0x24) = 0.0f;
            U8(eax, 0x4C) = 0;
            U8(eax, 0x48) = 0;
            q = U32(0x00649EFC, 0);
            U8(eax, 0x44) = U8(q, 0x49);
            U32(0x00649EFC, 0) = eax;
            cl = U8(eax, 0x49);
            dd = cl >> 5;
            cl = cl & 0x1F;
            m = U32(0x00649E90, dd * 4);
            m &= ~(1u << cl);
            U32(0x00649E90, dd * 4) = m;
            U8(eax, 0x4B) = U8(eax, 0x4B) & 0xF7;
            U32(ebx, 0x114) = 0;
        }
        eax = U32(ebx, 0x118);
        if (eax) {
            U32(ebx, 0x118) = 0;
            F32(ebx, 0x11C) = x2;
        }
        {
            uint32_t al = U8(0x00649F47, 0);
            uint32_t ch = U32(ebx, 0x110);
            int call = 0;
            if (al) {
                if (ch) call = 1;
            } else {
                if (ch && !(U8(ebx, 0x174) & 2)) call = 1;
            }
            if (call) fn_001A7940(ch);
        }
        fn_001A3D10(ebx, 0x00613B90, 1);
        U8(ebx, 0x174) = 0;
    }
}
