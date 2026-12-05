// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:idx16,s2:ptr ret=void globales=D_004A1F20:idx4,D_004A1F5C:idx260 calls=fn_001C6CE0:ecx|fn_001C6DE0:esi|fn_001C6D80:eax
/* 0x001C7AD0 — añade una tira de s1 vértices 2D (24 bytes por vértice: posición pos + off, UV y
 * color empaquetado por fn_001C6CE0) al búfer de vértices en 0x00753328 (contador en D_004A1F5C,
 * capacidad 0x100), insertando dos vértices degenerados de enlace si ya había datos o volcando el
 * búfer con fn_001C6D80 cuando se llena (copiando los dos últimos vértices desde 0x00754AF8 al
 * inicio del nuevo lote). No hace nada si D_004A1F20 == 2. Convención: posiciones en EAX, color en
 * ECX, desplazamiento en s0, cuenta en s1, UVs en s2 (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001C7AD0(uint32_t pos, uint32_t col, uint32_t off, uint32_t cnt, uint32_t uv)
{
    XB_COV(1077);
    uint32_t c_pack, ecx, esi, edx, ebx, eax, end;

    if (U32(0x004A1F20, 0) == 2) return;

    c_pack = fn_001C6CE0(col);
    eax = fn_001C6DE0(2);
    ecx = U32(0x004A1F5C, 0);

    if (ecx > 0) {
        if (ecx <= 0xFB) {
            uint32_t off_b = ecx * 24;
            uint32_t prev = off_b + 0x00753310;
            uint32_t dst = off_b + 0x00753328;
            U32(dst, 0x00) = U32(prev, 0x00);
            U32(dst, 0x04) = U32(prev, 0x04);
            U32(dst, 0x08) = U32(prev, 0x08);
            U32(dst, 0x0C) = U32(prev, 0x0C);
            U32(dst, 0x10) = U32(prev, 0x10);
            U32(dst, 0x14) = U32(prev, 0x14);

            edx = off;
            F32(dst, 0x18) = F32(edx, 0) + F32(pos, 0);
            F32(dst, 0x1C) = F32(edx, 4) + F32(pos, 4);
            esi = uv;
            U32(dst, 0x20) = U32(esi, 0);
            U32(dst, 0x24) = U32(esi, 4);
            U32(dst, 0x28) = c_pack;

            ecx += 2;
            U32(0x004A1F5C, 0) = ecx;
        } else {
            fn_001C6D80(eax);
            ecx = U32(0x004A1F5C, 0);
            esi = uv;
            edx = off;
        }
    } else {
        esi = uv;
        edx = off;
    }

    {   uint32_t cap = 0x100 - ecx;      /* 7B21..7B33: EAX = cnt - cap (argumento oculto de la llamada de 7B4C en la primera vuelta) */
        ebx = cnt > cap ? cap : cnt;
        eax = cnt - cap;
    }

    for (;;) {
        if (ecx >= 0x100) {
            fn_001C6D80(eax);
            ebx = cnt > 0xFEu ? 0xFEu : cnt;
            U32(0x00753328, 0x00) = U32(0x00754AF8, 0x00);
            U32(0x00753328, 0x04) = U32(0x00754AF8, 0x04);
            U32(0x00753328, 0x08) = U32(0x00754AF8, 0x08);
            U32(0x00753328, 0x0C) = U32(0x00754AF8, 0x0C);
            U32(0x00753328, 0x10) = U32(0x00754AF8, 0x10);
            U32(0x00753328, 0x14) = U32(0x00754AF8, 0x14);
            U32(0x00753328, 0x18) = U32(0x00754AF8, 0x18);
            U32(0x00753328, 0x1C) = U32(0x00754AF8, 0x1C);
            U32(0x00753328, 0x20) = U32(0x00754AF8, 0x20);
            U32(0x00753328, 0x24) = U32(0x00754AF8, 0x24);
            U32(0x00753328, 0x28) = U32(0x00754AF8, 0x28);
            edx = off;
            U32(0x00753328, 0x2C) = U32(0x00754AF8, 0x2C);
            ecx = 2;
        }

        eax = 0x00753328 + ecx * 24;
        end = eax + ebx * 24;
        do {
            float x = F32(edx, 0) + F32(pos, 0);
            float y = F32(pos, 4) + F32(edx, 4);
            F32(eax, 0x00) = x;
            F32(eax, 0x04) = y;
            U32(eax, 0x08) = U32(esi, 0);
            U32(eax, 0x0C) = U32(esi, 4);
            U32(eax, 0x10) = c_pack;
            eax += 0x18;
            pos += 8;
            esi += 8;
        } while (eax < end);

        eax = cnt - ebx;
        ecx += ebx;
        U32(0x004A1F5C, 0) = ecx;
        cnt = eax;
        if ((int32_t)eax <= 0) break;
    }
}

