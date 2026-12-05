// @difftest args=esi:ptr ret=u32 campos=a0+0xC30:idx2,a0+0:vtab,a0+4:ptr,a0+0xAB0:vtab,a0+0xABC:vtab,a0+0x2F0:vtab,a0+0x540:vtab,a0+0x730:vtab,a0+0xB90:vtab,a0+0x520:vtab,a0+0x250:vtab globales=D_0073BF3C:idx2,D_0073A558:ptr,D_0047A4F4:ptr calls=fn_001609D0:s0,s1|fn_0015C330:eax,ecx,s0:pop|fn_001672C0:ebx cases=6000 min=100 zonas=4
/* 0x001677F0 — reinicia e inicializa el objeto de jugador/coche (this en ESI, oculto): pone a cero
 * los contadores, toma el equipo (+0xC34) de D_0073BF3C, llama al método 0 de los subobjetos
 * (+0xAB0, +0xABC, +0x2F0, +0x540, +0x730, +0xB90, +0x520), rellena los campos de los
 * subobjetos con las ranuras de fn_001609D0 (clave +0x1970/+0x1974 de D_0073A558[equipo]),
 * prepara los estados con fn_0015C330, monta la tabla de punteros a subobjetos (+0x2A0..+0x2EC),
 * inicializa el subobjeto +0x250 y, según el tipo (+4), llama al método +0xC o a fn_001672C0
 * (ebx = this + 0x50). Devuelve 1 en AL. */
/* NOMBRE: (sin nombre) — The camera is a separate C++ object, built by `FUN_001674B0` and || * Immediately after `FUN_001B4170` zeroes `+0x04` inside `FUN_001674B0`, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_m0_t)(uint32_t);
typedef void (*fn_m3_t)(uint32_t, uint32_t, uint32_t);

#define VCALL0(o, off) XFNV(fn_m0_t, U32(U32(o, 0), off))(o)

uint32_t fn_001677F0(uint32_t esi)
{
    XB_COV(725);
    XB_SIN_ENT("fn_001677F0"); /* SINENT */
    uint32_t eax, ecx, edx, edi, ebp, ebx, a, b, r, t;

    F32(esi, 0xC2C) = 0.0f;
    F32(esi, 0xC28) = 0.0f;
    U32(esi, 0xC38) = 0;
    U8(0x0047A4C4, 0) = 0;
    U8(0x0047A4C5, 0) = 0;
    eax = U32(esi, 0xC30);
    ecx = (uint32_t)(int32_t)S8(eax * 0x27E0u, 0x0073BF3C);
    U32(esi, 0xC34) = ecx;
    VCALL0(esi + 0xAB0, 0);
    VCALL0(esi + 0xABC, 0);
    VCALL0(esi + 0x2F0, 0);
    VCALL0(esi + 0x540, 0);
    VCALL0(esi + 0x730, 0);
    VCALL0(esi + 0xB90, 0);
    VCALL0(esi + 0x520, 0);

    U8(esi, 0x924) = 0;
    U32(esi, 0xA80) = esi;
    F32(esi, 0xA70) = 0.0f;
    F32(esi, 0xA74) = 0.0f;
    F32(esi, 0xA78) = 0.0f;
    U8(esi, 0x504) = 0;
    U32(esi, 0x508) = esi;
    eax = U32(esi, 0xC30);
    U32(esi, 0xB74) = eax;
    U32(esi, 0xC00) = eax * 0x1050u + 0x737AC0u;
    eax = U32(0x0047A4F4, 0);
    U8(esi, 0xBD4) = 0;
    U8(esi, 0xC19) = 0;
    U32(esi, 0xBD8) = eax + 0x2F70u;

    eax = U32(esi, 0xC34);
    edi = esi + 0x370;
    U8(edi, 4) = 0;
    U32(edi, 0x20) = eax;
    ecx = U32(eax * 4u, 0x0073A558);
    a = U32(ecx, 0x1970);
    U32(edi, 0x10) = a;
    b = U32(ecx, 0x1974);
    U32(edi, 0x14) = b;
    r = fn_001609D0(a, b);
    U8(edi, 0x25) = 0;
    U8(edi, 0x26) = 0;
    U32(edi, 8) = r + 0x60;

    eax = U32(esi, 0xC34);
    ebp = esi + 0x398;
    U32(ebp, 0x20) = eax;
    U8(ebp, 4) = 0;
    eax = U32(eax * 4u, 0x0073A558);
    a = U32(eax, 0x1970);
    U32(ebp, 0x10) = a;
    b = U32(eax, 0x1974);
    U32(ebp, 0x14) = b;
    r = fn_001609D0(a, b);
    U8(ebp, 0x25) = 0;
    U8(ebp, 0x26) = 1;
    U32(ebp, 8) = r + 0x60;

    eax = U32(esi, 0xC34);
    ebx = esi + 0x3C0;
    U32(ebx, 0x28) = eax;
    edx = U32(eax * 4u, 0x0073A558);
    a = U32(edx, 0x1970);
    U32(ebx, 0x20) = a;
    b = U32(edx, 0x1974);
    U32(ebx, 0x24) = b;
    U32(ebx, 0x2C) = 0;
    r = fn_001609D0(a, b);
    U32(ebx, 0xC) = r + 0x30;

    eax = U32(esi, 0xC34);
    U32(esi, 0x4E8) = eax;
    ecx = U32(eax * 4u, 0x0073A558);
    a = U32(ecx, 0x1970);
    U32(esi, 0x4E0) = a;
    b = U32(ecx, 0x1974);
    U32(esi, 0x4E4) = b;
    U32(esi, 0x4EC) = 1;
    r = fn_001609D0(a, b);
    U32(esi, 0x4CC) = r;

    fn_0015C330(esi + 0x70, U32(esi, 0xC30), 0);
    fn_0015C330(esi + 0xAD0, U32(esi, 0xC30), 1);

    eax = U32(esi, 0xC34);
    U32(esi, 0x428) = eax;
    eax = U32(eax * 4u, 0x0073A558);
    U32(esi, 0x420) = U32(eax, 0x1970);
    U32(esi, 0x424) = U32(eax, 0x1974);
    U32(esi, 0x42C) = 5;
    U32(esi, 0x40C) = 0;

    eax = U32(esi, 0xC34);
    U32(esi, 0x468) = eax;
    eax = U32(eax * 4u, 0x0073A558);
    U32(esi, 0x460) = U32(eax, 0x1970);
    U32(esi, 0x464) = U32(eax, 0x1974);
    U32(esi, 0x46C) = 6;
    U32(esi, 0x44C) = 0;

    ecx = U32(esi, 0xC34);
    U32(esi, 0x4A8) = ecx;
    ecx = U32(ecx * 4u, 0x0073A558);
    eax = esi + 0x480;
    U32(eax, 0x20) = U32(ecx, 0x1970);
    U32(eax, 0x24) = U32(ecx, 0x1974);
    U32(eax, 0x2C) = 7;
    U32(eax, 0xC) = 0;

    U32(esi, 0x2A4) = esi + 0x2F0;
    U32(esi, 0x2DC) = esi + 0x500;
    U32(esi, 0x2E0) = esi + 0x520;
    U32(esi, 0x2B4) = ebx;
    U32(esi, 0x2B0) = esi + 0x4C0;
    U32(esi, 0x2AC) = ebp;
    U32(esi, 0x2A8) = edi;
    U32(esi, 0x2A0) = esi + 0x70;
    U32(esi, 0x2D8) = esi + 0xAD0;
    U32(esi, 0x2B8) = esi + 0x540;
    U32(esi, 0x2BC) = esi + 0x730;
    U32(esi, 0x2C8) = esi + 0x920;
    U32(esi, 0x2CC) = esi + 0xAB0;
    U32(esi, 0x2D0) = esi + 0xABC;
    U32(esi, 0x2C4) = esi + 0xB90;
    U32(esi, 0x2D4) = esi + 0xBD0;
    U32(esi, 0x2E4) = esi + 0x400;
    edi = esi + 0x250;
    t = esi + 0xB60;
    U32(esi, 0x2E8) = esi + 0x440;
    U32(esi, 0x2EC) = eax;
    U32(esi, 0x2C0) = t;
    VCALL0(edi, 0);

    if (U32(esi, 0xC30) == 0) {
        U32(0x004D6628, 0) = edi;
        U32(edi, 0x40) = 0x004D65C0;
    } else {
        U32(0x004D66C8, 0) = edi;
        U32(edi, 0x40) = 0x004D6660;
    }
    F32(esi, 0x260) = F32(0x003B1C10, 0);
    VCALL0(edi, 8);

    eax = U32(esi, 4);
    U8(esi, 0xC46) = 1;
    U8(esi, 0xC44) = 1;
    if (eax) {
        ecx = U32(eax, 8);
        eax = U32(eax, 0xC);
        if (ecx == 0x828A38A1u && eax == 0xBA38E6DCu)
            XFNV(fn_m3_t, U32(U32(esi, 0), 0xC))(esi, 0x17, 0);
    }
    eax = U32(esi, 4);
    if (eax) {
        ecx = U32(eax, 8);
        eax = U32(eax, 0xC);
        if (ecx == 0x96099FBFu && eax == 0xBA38E63Au && U32(0x0047A4C0, 0) == 2)
            fn_001672C0(esi + 0x50);
    }
    return 1;
}
