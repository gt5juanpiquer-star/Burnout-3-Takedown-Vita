// @difftest args=ecx:s8,edx:ptr ret=u8 calls=
/* 0x00017D60 — actualiza el estado de un canal 'i' (ecx, con signo de byte) de un objeto en edx:
 * comprueba que el índice indirecto (+0xb39) esté activo (+0xb3d); según globales (0x4d5730,
 * 0x73a570, tabla de 0x27e0 bytes por entrada en 0x73a580, 0x753130, 0x7530e3) puede activar la
 * bandera de reinicio (+0xb7d). Si está activa, pone a cero los valores (+0xb44..+0xb74), la borra
 * y devuelve 1. Si no, decrementa los temporizadores (+0xb5c, +0xb64 con D_004AE5BC) y aproxima
 * +0xb4c hacia +0xb54 / +0xb6c; devuelve 1 si algo cambió.
 * Convención: fastcall (CL, EDX). */
/* NOMBRE: (sin nombre) — actualiza el estado de un canal 'i' (ecx, con signo de byte) de un objeto en edx: * comprueba que el índice indirecto (+0xb39) esté activo (+0xb3d); según globales (0x4d5730, * 0x73a570, tabla de 0x27e0 bytes por entrada en 0x73a580, 0x7531 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00017D60(uint8_t cl, uint32_t edx)
{
    XB_COV(76);
    XB_SIN_ENT("fn_00017D60"); /* SINENT */
    uint32_t ecx = (uint32_t)(int32_t)(int8_t)cl;
    uint32_t eax = (uint32_t)(int32_t)S8(ecx + edx, 0xb39);
    uint32_t g, flag, base, f;
    uint8_t bl = 0;
    float x, y, m, t;

    if (U8(eax + edx, 0xb3d) == 0) return 0;

    g = U32(0x004D5730, 0);
    if (g != 0 && g != 0x004D43C8) {
        int set = 1;
        if (S32(0x0073A570, 0) > (int32_t)ecx) {
            eax = ecx * 0x27E0u + 0x0073A580u;
            if (eax != 0) {
                if (U8(eax, 0x27D8) != 0 || S32(eax, 0x134C) == 3)
                    U8(ecx + edx, 0xb7d) = 1;
            }
            if (U8(0x00753130, 0) == 0 && U8(0x007530E3, 0) == 0) {
                if (U32(eax, 0x134C) != 0) set = 0;
            }
        }
        if (set) U8(ecx + edx, 0xb7d) = 1;
    }

    flag = ecx + edx + 0xb7d;
    base = edx + ecx * 4;
    if (U8(flag, 0) != 0) {
        F32(base, 0xb44) = 0.0f;
        F32(base, 0xb4c) = 0.0f;
        F32(base, 0xb5c) = 0.0f;
        F32(base, 0xb64) = 0.0f;
        F32(base, 0xb54) = 0.0f;
        F32(base, 0xb6c) = 0.0f;
        F32(base, 0xb74) = 0.0f;
        U8(flag, 0) = 0;
        return 1;
    }

    x = F32(base, 0xb5c);
    if (x > 0.0f) {
        x = x - F32(0x004AE5BC, 0);
        F32(base, 0xb5c) = x;
        if (0.0f >= x) {
            F32(base, 0xb44) = 0.0f;
            bl = 1;
        } else {
            f = F32(base, 0xb44) == F32(0x003B1A4C, 0);
            if (!f) {
                F32(base, 0xb44) = F32(0x003B1A4C, 0);
                bl = 1;
            }
        }
    }

    y = F32(base, 0xb64);
    if (y > 0.0f) {
        y = y - F32(0x004AE5BC, 0);
        F32(base, 0xb64) = y;
        if (0.0f >= y) {
            if (!(F32(base, 0xb54) == F32(base, 0xb4c))) {
                U32(base, 0xb4c) = U32(base, 0xb54);
                bl = 1;
            }
            F32(base, 0xb6c) = 0.0f;
            return bl;
        }
        if (y > F32(base, 0xb74)) {
            if (!(F32(base, 0xb4c) == F32(base, 0xb6c))) {
                U32(base, 0xb4c) = U32(base, 0xb6c);
                bl = 1;
            }
            return bl;
        }
        m = F32(base, 0xb6c) * F32(0x003B1CC0, 0);
        if (m > F32(base, 0xb54)) {
            if (!(F32(base, 0xb4c) == m)) {
                bl = 1;
                F32(base, 0xb4c) = m;
                F32(base, 0xb6c) = m;
            }
            return bl;
        }
        if (!(F32(base, 0xb4c) == F32(base, 0xb54))) {
            U32(base, 0xb4c) = U32(base, 0xb54);
            U32(base, 0xb6c) = U32(base, 0xb54);
            bl = 1;
        }
        return bl;
    }

    t = F32(base, 0xb54);
    if (!(t == F32(base, 0xb4c))) {
        U32(base, 0xb4c) = U32(base, 0xb54);
        bl = 1;
    }
    return bl;
}
