// @difftest args=s0:ptr ret=void calls=fn_001AD840:s0,s1:pop|fn_0019D700:ecx,esi,s0,s1:pop:u8|fn_000116A0:ecx,s0:pop,eax|fn_00013C90:eax,ecx,s0:pop|fn_00156640:eax,s0,s1:pop cases=3000 min=300
/* 0x00156310 — recorre los D_0073A570 jugadores (bloques de 0x27E0 desde D_0073A5C0, y de 0x1CC desde
 * D_00739B78): si tienen objeto (+0x2400) y activo (byte +0x11AE) y la longitud del vector +0xB0 del
 * objeto no es menor que D_003A7D1C, pregunta con fn_001AD840 su hueco y con fn_0019D700 si puede
 * hacer la acción en la posición (bloque + D_003B1A54 en y). Si sí (y el tipo no es 0x20/0x21 ni
 * lleva el bit 0x100) y el estado s permite (s[1] < D_0060EDD0 y s[0] == D_003B1AA0), reproduce un
 * sonido (fn_00156640) en la posición desplazada y pone s[1] = D_0060EDD0 + D_003B1A44 y
 * s[0] = D_0060EDD0. Si no puede, y s[0] != D_003B1AA0 con D_0060EDD0 - s[0] > D_003B1A44, reproduce
 * el sonido igualmente; en ese caso (o si es igual) s[0] = 0.
 * Convención: s en la pila (ret 4). */
/* NOMBRE: (sin nombre) — FUN_00155FD0 -> FUN_00156300 near-miss whoosh */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00156310(uint32_t s)
{
    XB_COV(675);
    XB_SIN_ENT("fn_00156310"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x120);
    int32_t k = 0;
    uint32_t edi = 0x0073A5C0u, ptr = 0x00739B78u;
    while (k < (int32_t)U32(0x0073A570, 0)) {
        uint32_t obj = U32(edi, 0x2400);
        if (obj && U8(edi, 0x11AE)) {
            float x = F32(obj, 0xB0), y = F32(obj, 0xB4), z = F32(obj, 0xB8);
            float xx = x * x, yy = y * y, zz = z * z;
            float len = sse_sqrt((xx + yy) + zz);
            if (!(F32(0x003A7D1C, 0) > len)) {
                uint32_t i = fn_001AD840(ptr, edi);
                uint32_t vec = l + 0x34, buf = l + 0xA4;
                uint32_t r;
                U32(vec, 0) = U32(edi, 0);
                U32(vec, 4) = U32(edi, 4);
                U32(vec, 8) = U32(edi, 8);
                U32(vec, 12) = U32(edi, 12);
                F32(vec, 4) = F32(vec, 4) + F32(0x003B1A54, 0);
                r = (uint8_t)fn_0019D700(ptr, i, vec, buf);
                if (r) {
                    uint32_t q = U32(buf, 0x60);
                    uint32_t ax = U16(q, 4);
                    if (!(ax & 0x100) && (ax & 0xFF) != 0x21 && (ax & 0xFF) != 0x20
                        && F32(0x0060EDD0, 0) > F32(s, 4)
                        && F32(s, 0) == F32(0x003B1AA0, 0)) {
                        uint32_t a = l + 0x64, b = l + 0x24, v3 = l + 0x84, o = l + 0x94;
                        fn_000116A0(a, edi, b);
                        F32(v3, 0) = F32(edi, -0x10) * F32(0x003A82F4, 0);
                        F32(v3, 4) = F32(edi, -0x0C) * F32(0x003A82F4, 0);
                        F32(v3, 8) = F32(edi, -0x08) * F32(0x003A82F4, 0);
                        F32(v3, 12) = F32(edi, -0x04) * F32(0x003A82F4, 0);
                        fn_00013C90(o, a, v3);
                        fn_00156640(a, 1.0f, F32(0x0040E6E0 + (uint32_t)k * 4, 0) + F32(0x003B1A4C, 0));
                        F32(s, 4) = F32(0x0060EDD0, 0) + F32(0x003B1A44, 0);
                        F32(s, 0) = F32(0x0060EDD0, 0);
                    }
                } else {
                    if (F32(s, 0) == F32(0x003B1AA0, 0)) {
                        F32(s, 0) = 0.0f;
                    } else {
                        float d = F32(0x0060EDD0, 0) - F32(s, 0);
                        if (d > F32(0x003B1A44, 0)) {
                            uint32_t a = l + 0x54, v3 = l + 0x74, o = l + 0x94;
                            U32(a, 0) = U32(edi, 0);
                            U32(a, 4) = U32(edi, 4);
                            U32(a, 8) = U32(edi, 8);
                            U32(a, 12) = U32(edi, 12);
                            F32(v3, 0) = F32(edi, -0x10) * F32(0x003A82F4, 0);
                            F32(v3, 4) = F32(edi, -0x0C) * F32(0x003A82F4, 0);
                            F32(v3, 8) = F32(edi, -0x08) * F32(0x003A82F4, 0);
                            F32(v3, 12) = F32(edi, -0x04) * F32(0x003A82F4, 0);
                            fn_00013C90(o, a, v3);
                            fn_00156640(a, 1.0f, F32(0x0040E6E0, 0) + F32(0x003B1A4C, 0));
                        }
                        F32(s, 0) = 0.0f;
                    }
                }
            }
        }
        k++;
        ptr += 0x1CC;
        edi += 0x27E0;
    }
    xb_local_fin(sp);
    return 0;
}
