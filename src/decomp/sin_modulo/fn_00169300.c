// @difftest args=ecx:ptr,s0:idx6,s1:ptr,s2:idx24,s3:u32 ret=void virtuales=t1 vtabla=2:t1 finitos=1 campos=a2+0xA80:ptr,a2+0xC3C:idx4,a2+0xA94:idx20 calls=fn_001696D0:eax,edx,edi|fn_000147A0:s0,s1,s2,edi:pop|fn_00036430:esi,ecx:u8|fn_00168020:esi,s0:pop cases=8000 min=300 minv=4
/* 0x00169300 — despachador de estados y eventos de audio/animación: según a (0, 3, 4 o 5)
 * actualiza el temporizador en +0x1C del objeto o y conmuta los estados de b y de su gestor
 * asociado (+0xA80); con a = 5 despacha transiciones de la máquina de estados b según c (14, 15,
 * 16, 17, 20 o 22) vía fn_000147A0 o fn_001696D0. Convención: thiscall (ECX), 4 argumentos en la
 * pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1)(uint32_t self, uint32_t a);

void fn_00169300(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    { extern uint32_t nat_dir; if (b >= 0x10000u && b < 0x4000000u) nat_dir = b; }      /* DIAG cámara (18-nov): director (modo en +0xA94) para CAMDIAG */
    switch (a) {
    case 0:
        U8(b, 0x408) = 0x0C;
        F32(o, 0x1C) = F32(0x003B1A80, 0);
        return;
    case 3:
        fn_001696D0(b, 0, o);
        return;
    case 4:
        if ((U32(b, 0xC20) & 0x400) == 0 && U32(b, 0xA94) == 0x12 && F32(o, 0x1C) == F32(0x003B1A80, 0)) {
            F32(o, 0x1C) = F32(0x003A6D84, 0);
            return;
        }
        if (!AJ_fn_00036430(b, 10) && U32(b, 0xA94) == 0x13 && F32(o, 0x1C) == F32(0x003B1A80, 0)) {
            F32(o, 0x1C) = F32(0x003A6D84, 0);
            return;
        }
        if (!AJ_fn_00036430(b, 10) && U32(b, 0xA94) == 0x12 && F32(o, 0x1C) <= 0.0f) {
            uint32_t a0 = U32(b, 0xA80);
            fn_00168020(b, 0x12);
            U32(b, 0xA90) = 0x12;
            U32(b, 0xA94) = 0x13;
            U32(b, 0xAA0) = 3;
            U32(b, 0xAA4) = 1;
            F32(b, 0xA88) = F32(0x00392964, 0);
            U32(b, 0xA84) = U32(a0, 0xC2C);
            U32(a0, 0xC20) &= 0xFFFBFFFFu;
            U32(a0, 0xC24) = U32(a0, 0xC24);
            if (U8(a0, 0xC44) != 0) {
                uint32_t obj = U32(a0, 0x2C8);
                XFNV(m1, U32(U32(obj, 0), 8))(obj, a0 + 0x250);
            }
            U32(a0, 0xC20) |= 0x400;
            U32(a0, 0xC24) = U32(a0, 0xC24);
            F32(o, 0x1C) = F32(0x003B1A80, 0);
            return;
        }
        if (!AJ_fn_00036430(b, 10) && U32(b, 0xA94) == 0x13 && F32(o, 0x1C) <= 0.0f) {
            uint32_t a0 = U32(b, 0xA80);
            U32(b, 0xA90) = 0x13;
            U32(b, 0xA94) = 2;
            U32(b, 0xAA0) = 3;
            U32(b, 0xAA4) = 1;
            F32(b, 0xA88) = F32(0x003B1A4C, 0);
            U32(b, 0xA84) = U32(a0, 0xC2C);
            U32(a0, 0xC20) &= 0xFFF7FFFFu;
            U32(a0, 0xC24) = U32(a0, 0xC24);
            if (U8(a0, 0xC44) != 0) {
                uint32_t obj = U32(a0, 0x2C8);
                XFNV(m1, U32(U32(obj, 0), 8))(obj, a0 + 0x250);
            }
            U32(a0, 0xC20) |= 0x400;
            U32(a0, 0xC24) = U32(a0, 0xC24);
            F32(o, 0x1C) = F32(0x003B1A80, 0);
            return;
        }
        if (F32(o, 0x1C) > F32(0x003B1AA0, 0)) {
            F32(o, 0x1C) -= F32(0x004D5770, 0);
        }
        return;
    case 5:
        switch (c) {
        case 14:
            fn_000147A0(b, 0x828A38A1u, 0xBA38E6DCu, d);
            return;
        case 15:
            fn_000147A0(b, 0xF8C737FFu, 0xBA38E6DCu, 0);
            return;
        case 16:
            fn_001696D0(b, 0, o);
            return;
        case 17:
            if (U32(b, 0xC3C) != 2) {
                uint32_t a0 = U32(b, 0xA80);
                U32(b, 0xA94) = U32(b, 0xC3C);
                U32(b, 0xAA0) = 1;
                U32(b, 0xAA4) = 1;
                U32(b, 0xA90) = 2;
                F32(b, 0xA88) = F32(0x003B1A44, 0);
                U32(b, 0xA84) = U32(a0, 0xC2C);
                U32(a0, 0xC20) &= 0xFFFFFFFBu;
                U32(a0, 0xC24) = U32(a0, 0xC24);
                if (U8(a0, 0xC44) != 0) {
                    uint32_t obj = U32(a0, 0x2C8);
                    XFNV(m1, U32(U32(obj, 0), 8))(obj, a0 + 0x250);
                }
                U32(a0, 0xC20) |= 0x400;
                U32(a0, 0xC24) = U32(a0, 0xC24);
            }
            fn_000147A0(b, 0xA6D42A7Fu, 0xBA38E6DCu, 0);
            return;
        case 20:
            fn_000147A0(b, 0x9CC11F7Fu, 0xBA38E82Bu, 0);
            return;
        case 22:
            fn_000147A0(b, 0x96099FBFu, 0xBA38E63Au, d);
            return;
        default:
            return;
        }
    default:
        return;
    }
}
