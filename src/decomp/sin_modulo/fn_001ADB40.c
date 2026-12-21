// @difftest args=s0:ptr ret=void campos=a0+0x44:idx2,a0+0x1C4:k0076A000,a0+0x1C8:ptr,a0+0x58:u32,a0+0x5C:u32,a0+0x60:u32,a0+0x64:u32,a0+0x68:u32,a0+0x6C:u32,a0+0x70:u32,a0+0x74:u32,a0+0x78:u32 globales=D_0076A073:idx6,D_0076A07C:u32,D_0076A080:f10,D_00739B64:ptr,D_004D6585:idx2,D_004D6587:idx2,D_0075DD50:idx2,D_0075DD60:idx2,D_0075DDA0:idx2,D_0075DD00:idx8 calls=fn_001ADA50:eax|fn_00038F20|fn_00039350|fn_0034F150:s0,s1,s2:pop|fn_001AD8B0:s0,s1,s2,s3:pop|fn_001AD3F0:ebx,s0:pop|fn_001AD4C0:edi,s0,s1,s2:pop cases=2000
/* 0x001ADB40 — dibuja una zona del mundo (stdcall, ret 4). a = zona; si [a+0x44] == 0 no hace nada.
 *  - fn_001ADA50(a), fn_00038F20() y estados de RW pendientes: 0x75DB30 = 3 (cola 3), 0x75DB40 = 3 (cola 4), 0x75DB80 = 4 (cola 8).
 *  - Por cada capa i < 17 (marca (byte [a+0x58+2i]) & 3 != 0 y [0x4D6587]): matriz 34F150(0, [a+0x7C+4i]+0x50, 0x1C) y por cada tramo
 *    j < S8([[a+0x1C4]+0x73]) fn_001AD8B0(a, i, j, marca == 2).
 *  - 0x75DB30 = 2 (cola 3), 0x75DB40 = 2 (cola 4). Por cada k < 8 con g = S8([[a+0x1C8]+0x74+k]) ≥ 0 y [0x4D6585]: los S16(t) objetos
 *    (0x60 bytes desde [t+4], t = [mundo+0x24] + g·8) con fn_001AD3F0(objeto, 0x739B60).
 *  - Con [0x4D6585], z = [a+0x1C4] y S8(z+0x7E) ≥ 0: fn_001AD4C0([mundo+0x2C] + S8(z+0x7E)·8, 0x739B60, z ? F32(z+0x80) : 0,
 *    S8(z+0x7F) ≥ 0 ? [mundo+0x30] + S8(z+0x7F)·8 : 0) (GUARDA del 17-nov: lista inválida → 0).
 *  - fn_00039350(). mundo = [0x739B64] leído al entrar. 29-nov: ~1,5 ms/fot de tiempo propio en carrera (perfil exacto). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#ifndef XB_PRUEBA
#include "platform/vita/efectos_carrera.h"
#else
#define xb_int(i) 1
#define xb_sub(i, k) 1
#endif

extern uint32_t fn_001AD8B0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3);
extern uint32_t fn_001AD3F0(uint32_t ebx, uint32_t a0);
extern uint32_t fn_001ADA50(uint32_t eax);
extern uint32_t fn_00038F20(void);
extern uint32_t fn_00039350(void);
extern uint32_t fn_001AD4C0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
void fn_0034F150(uint32_t i, uint32_t p, uint32_t c);      /* como en protos_nativas.h (el difftest no lo incluye) */

static void cola_(uint32_t bandera, uint32_t valor)
{
    if (!U32(bandera, 0)) {
        uint32_t n = U32(0x0075DD00u, 0);
        U32(0x0075D660u + n * 16u, 0) = valor;
        U32(bandera, 0) = 1u;
        U32(0x0075DD00u, 0) = n + 1u;
    }
}

void fn_001ADB40(uint32_t a)
{
    XB_COV(3768);
    uint32_t mundo = U32(0x00739B64u, 0), i, k;
    if (!U8(a, 0x44)) return;
    fn_001ADA50(a);
    fn_00038F20();
    cola_(0x0075DD50u, 3u); U32(0x0075DB30u, 0) = 3u;
    cola_(0x0075DD60u, 4u); U32(0x0075DB40u, 0) = 3u;
    cola_(0x0075DDA0u, 8u); U32(0x0075DB80u, 0) = 4u;
    for (i = 0; i < 17u; i++) {
        uint32_t marca = U8(a + 0x58u + 2u * i, 0) & 3u, j;
        if (!marca || !U8(0x004D6587u, 0)) continue;
        fn_0034F150(0, U32(a + 0x7Cu + 4u * i, 0) + 0x50u, 0x1Cu);
        for (j = 0; (int32_t)j < (int32_t)S8(U32(a, 0x1C4), 0x73); j++) fn_001AD8B0(a, i, j, marca == 2u);
    }
    cola_(0x0075DD50u, 3u); U32(0x0075DB30u, 0) = 2u;
    cola_(0x0075DD60u, 4u); U32(0x0075DB40u, 0) = 2u;
    for (k = 0; k < 8u; k++) {
        int8_t g = S8(U32(a, 0x1C8) + k, 0x74); uint32_t t; int32_t n, m;
        if (g < 0 || !U8(0x004D6585u, 0) || !xb_sub(INT_OBJETOS_PISTA, (int)k + 1)) continue;      /* (17-dic) subpaso objetos_pista:N = grupos k < N */
        t = U32(mundo, 0x24) + (uint32_t)((int32_t)g * 8);
        for (m = 0, n = S16(t, 0); m < n; m++, n = S16(t, 0)) fn_001AD3F0(U32(t, 4) + (uint32_t)m * 0x60u, 0x00739B60u);
    }
    if (U8(0x004D6585u, 0) && xb_int(INT_FONDO)) {
        uint32_t z = U32(a, 0x1C4), lista = 0, fz = 0; int8_t c7e, c7f;
        c7e = S8(z, 0x7E);
        if (c7e >= 0) {
            c7f = S8(z, 0x7F);
            if (c7f >= 0) lista = U32(mundo, 0x30) + (uint32_t)((int32_t)c7f * 8);
            if (z) fz = U32(z, 0x80);
#ifndef XB_PRUEBA      /* la GUARDA no está en el x86 original: fuera del difftest */
            if (lista && (U32(lista, 4) < 0x10000u || U32(lista, 4) >= 0x4000000u || (int16_t)U16(lista, 0) < 0 || (int16_t)U16(lista, 0) > 64)) {
                extern void boot_log(const char *, ...); static unsigned ng_; if (ng_++ < 5) boot_log("GUARDA 1ADB40: lista de grupos de zona inválida %X (n=%d [+4]=%X): no se dibuja", lista, (int)(int16_t)U16(lista, 0), U32(lista, 4));
                lista = 0;
            }
#endif
            fn_001AD4C0(U32(mundo, 0x2C) + (uint32_t)((int32_t)c7e * 8), 0x00739B60u, fz, lista);
        }
    }
    fn_00039350();
}
