// @difftest args=eax:ptr,edi:ptr,ebx:ptr,s0:ptr,s1:ptr ret=u8 globales=D_0040A5D0:f100,D_0040A5D4:f100,D_0040A5D8:f100,D_0040A5DC:f100,D_00753110:f100,D_00753114:f100,D_00753118:f100,D_0075311C:f100,D_00753120:f100,D_00753124:f100,D_00753128:f100,D_0075312C:f100 calls=fn_001033D0:eax,ecx,s0,esi|fn_000FF670:esi mascara=fn_001033D0.1:0xFF cases=1000 min=300
/* 0x00103A60 — descomprime un nodo de repetición r en la matriz m: giro a partir de los tres ángulos
 * de 8 bits (fn_001033D0), traslación de 16 bits (+4..+8, escala D_003845A8) sobre la caja del mundo
 * (D_00753110/D_00753120 ampliada con D_0040A5D0), reortonormaliza (fn_000FF670) y saca dos vectores
 * de 16 bits con signo (byte bajo · D_003B1F00 + 7 bits altos) en v (+0xA..) y w (+0x10..) y el byte
 * +3 en *b. La 4.ª componente de la traslación usa un hueco de pila sin iniciar en el original
 * (aquí 0). Convención: m en EAX, r en EDI, v en EBX; b y w en la pila (ret 8); devuelve 1. */
/* NOMBRE: (sin nombre) — descomprime un nodo de repetición r en la matriz m: giro a partir de los tres ángulos * de 8 bits (fn_001033D0), traslación de 16 bits (+4..+8, escala D_003845A8) sobre la caja del mundo * (D_00753110/D_00753120 ampliada con D_0040A5D0), re */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float med(uint32_t r, uint32_t off)
{
    uint16_t h = U16(r, off);
    float x = (float)(int32_t)((h >> 8) & 0x7F) + (float)(int32_t)(h & 0xFF) * F32(0x003B1F00u, 0);
    if (h & 0x8000) x = 0.0f - x;
    return x;
}

uint8_t fn_00103A60(uint32_t m, uint32_t r, uint32_t v, uint32_t b, uint32_t w)
{
    XB_COV(332);
    XB_SIN_ENT("fn_00103A60"); /* SINENT */
    float p[4], a, lo, d;
    float k = F32(0x003845A8u, 0);
    int32_t i;
    fn_001033D0(U8(r, 0), U8(r, 1), U8(r, 2), m);
    p[0] = (float)(int32_t)U16(r, 4) * k;
    p[1] = (float)(int32_t)U16(r, 6) * k;
    p[2] = (float)(int32_t)U16(r, 8) * k;
    p[3] = 0.0f;
    for (i = 0; i < 4; i++) {
        a = F32(0x0040A5D0u, i * 4);
        lo = F32(0x00753110u, i * 4) - a;
        d = (F32(0x00753120u, i * 4) + a) - lo;
        F32(m, 0x30 + i * 4) = p[i] * d + lo;
    }
    fn_000FF670(m);
    F32(v, 0) = med(r, 0xA);
    F32(v, 4) = med(r, 0xC);
    F32(v, 8) = med(r, 0xE);
    F32(w, 0) = med(r, 0x10);
    F32(w, 4) = med(r, 0x12);
    F32(w, 8) = med(r, 0x14);
    U8(b, 0) = U8(r, 3);
    return 1;
}
