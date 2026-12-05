// @difftest args=eax:ptr ret=void campos=D_004A2254+0x10:vtab,D_004A2254+0x14:idx3,D_004A2254+0x18:k00000000,D_004A2254+0x1C:k00740000,D_004A2254+0x20:k00000100 globales=D_004A2254:ptr,D_003EC660:idx3,D_003EC644:u32,D_003EC648:u32,D_003EC64C:u32,D_003EC650:u32,D_003EC654:u32,D_003EC658:u32,D_003EC65C:u32 calls=fn_00146DB0:eax|fn_001AF250:eax,s0,s1|fn_002435C5:s0,s1,s2|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop virtuales=t1 vtabla=0:t1,2:t1,3:t1 mascara=fn_002435C5.0:0 minv=10 zonas=16 cases=150 min=20 finitos=1
/* 0x00143820 — constructor de la segunda tabla de animaciones del objeto th (eax): inicializa 16 cabeceras de
 * 0x130 bytes desde +0xF0 (cada una con fn_00146DB0) y los campos de estado de 0x5C bytes desde +0x13F8,
 * registra 43 entradas con entrada() (cola de eventos de D_004A2254+0x10, como fn_00138290), 8 fn_001AF1C0 y
 * los valores por defecto de las posiciones de la tabla; D_003EC660 se normaliza de −1 a 0. Cuerpo generado con
 * tools/decomp/gen_ctor138.py. Convención: eax = objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*mv1)(uint32_t self, uint32_t a);
typedef uint32_t (*mv1r)(uint32_t self, uint32_t a);

/* Alta de una entrada en la cola de eventos de D_004A2254+0x10: (a, b) es la pareja de valores del recurso,
 * name la cadena y slot el valor guardado en +0 de la ranura. */
static void entrada(uint32_t a, uint32_t b, uint32_t name, uint32_t slot)
{
    uint32_t sp = xb_pila_sp, buf = xb_local(32);
    uint32_t ebp = U32(0x004A2254u, 0) + 0x10u, esi, r;
    r = fn_001AF250(name, b, a);
    esi = U32(ebp, 4);
    if (U8(U32(ebp, 0xC) + (esi << 5), 0x1E) != 0) {
        uint32_t cnt = U32(ebp, 0x10), base = U32(ebp, 0xC);
        do {
            esi++;
            if ((int32_t)esi >= (int32_t)cnt) esi = 0;
        } while (U8(base + (esi << 5), 0x1E) != 0);
    }
    U32(ebp, 4) = esi;
    fn_002435C5(buf, 0x003B1680u, esi);
    esi = (esi << 5) + U32(ebp, 0xC);
    U32(esi, 0x10) = b;
    U32(esi, 0x0C) = name;
    U32(esi, 0x14) = a;
    U32(esi, 0x18) = r;
    U8(esi, 0x1D) = 0;
    U32(ebp, 8) = U32(ebp, 8) + 1;
    U8(esi, 0x1E) = 2;
    U32(esi, 0) = slot;
    U8(esi, 0x1C) = 0;
    F32(esi, 8) = 0.0f;
    F32(esi, 4) = 0.0f;
    XFNV(mv1, U32(U32(ebp, 0), 8))(ebp, esi);
    if ((uint8_t)XFNV(mv1r, U32(U32(ebp, 0), 0xC))(ebp, a) == 1) {
        XFNV(mv1, U32(U32(ebp, 0), 0))(ebp, esi);
    } else {
        U8(esi, 0x1E) = 0;
        U32(ebp, 8) = U32(ebp, 8) - 1;
    }
    xb_local_fin(sp);
}

void fn_00143820(uint32_t th)
{
    uint32_t ebp, edi, i;
    float k1 = F32(0x003B1A4Cu, 0);
    ebp = th + 0xF0u;
    edi = th + 0x13F8u;
    for (i = 0; i < 16; i++) {
        fn_00146DB0(ebp);
        U32(edi, -4) = 0;
        U32(edi, -8) = 0;
        U32(edi, 0) = 0;
        U32(edi, 4) = 0;
        U32(edi, 8) = 0;
        U32(edi, 0xC) = 0;
        U32(edi, 0x10) = 0;
        U32(edi, 0x3C) = 0;
        U32(edi, 0x14) = 0;
        F32(edi, 0x18) = k1;
        F32(edi, 0x1C) = 0.0f;
        F32(edi, 0x28) = k1;
        F32(edi, 0x2C) = k1;
        ebp += 0x130u;
        edi += 0x5Cu;
    }
    U32(th, 0xC) = 0x2b9d6f8u;
    U32(th, 0x8) = 0xfd462907u;
    F32(th, 0x10) = k1;
    F32(th, 0x14) = k1;
    F32(th, 0x18) = k1;
    F32(th, 0x1C) = k1;
    F32(th, 0x20) = k1;
    F32(th, 0x24) = k1;
    F32(th, 0x28) = k1;
    F32(th, 0x2C) = k1;
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeb20u, (th + 0x10u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeb10u, (th + 0x14u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeb04u, (th + 0x18u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeaf8u, (th + 0x1cu));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeaecu, (th + 0x20u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeae0u, (th + 0x24u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aead4u, (th + 0x28u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeac8u, (th + 0x2cu));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeab4u, (th + 0x30u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aeaa0u, (th + 0x34u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aea8cu, (th + 0x38u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3aea78u, (th + 0x3cu));
    F32(th, 0x40) = F32(0x3b1c44u, 0);
    F32(th, 0x50) = F32(0x3b1af0u, 0);
    F32(th, 0x44) = F32(0x3a2cecu, 0);
    F32(th, 0x54) = F32(0x3b1e74u, 0);
    F32(th, 0x48) = F32(0x3b1b10u, 0);
    F32(th, 0x5C) = 0.0f;
    F32(th, 0x4C) = F32(0x3b1a4cu, 0);
    F32(th, 0x60) = F32(0x3a59b8u, 0);
    F32(th, 0x68) = F32(0x3b1a4cu, 0);
    U32(th, 0x58) = 0x78u;
    F32(th, 0x64) = F32(0x3b1c40u, 0);
    F32(th, 0x6C) = F32(0x3a6d80u, 0);
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3ad8c4u, (th + 0x40u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3ad8b8u, (th + 0x44u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3ad89cu, (th + 0x48u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3ad890u, (th + 0x4cu));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea68u, (th + 0x50u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea5cu, (th + 0x54u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea50u, (th + 0x58u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea44u, (th + 0x5cu));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea38u, (th + 0x60u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea2cu, (th + 0x64u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea1cu, (th + 0x68u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3aea10u, (th + 0x6cu));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3ae9fcu, (th + 0x74u));
    entrada(U32(0x3ec654u, 0), U32(0x3ec658u, 0), 0x3ae9ecu, (th + 0x70u));
    F32(th, 0x78) = F32(0x3b1a48u, 0);
    F32(th, 0x7C) = F32(0x3a7d10u, 0);
    F32(th, 0x84) = F32(0x3b1aacu, 0);
    F32(th, 0x80) = 0.0f;
    F32(th, 0x88) = F32(0x3b1aacu, 0);
    F32(th, 0x8C) = F32(0x3a59c0u, 0);
    F32(th, 0x90) = F32(0x3b1a48u, 0);
    F32(th, 0x94) = F32(0x3a7d10u, 0);
    F32(th, 0x9C) = F32(0x3b1aacu, 0);
    F32(th, 0x98) = 0.0f;
    F32(th, 0xA0) = F32(0x3b1aa8u, 0);
    F32(th, 0xA4) = F32(0x3b1b98u, 0);
    F32(th, 0xA8) = F32(0x3b1f9cu, 0);
    F32(th, 0xAC) = F32(0x3b1a98u, 0);
    F32(th, 0xB4) = F32(0x3b1a4cu, 0);
    F32(th, 0xB8) = F32(0x3b1a4cu, 0);
    F32(th, 0xB0) = F32(0x3a6d74u, 0);
    U32(th, 0xC0) = 4u;
    U32(th, 0xC4) = 4u;
    U32(th, 0xC8) = 5u;
    U32(th, 0xCC) = 5u;
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae9d8u, (th + 0xc0u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae9c4u, (th + 0xc4u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae9b0u, (th + 0xc8u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae99cu, (th + 0xccu));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae988u, (th + 0xa8u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae974u, (th + 0xacu));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae960u, (th + 0xb0u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae94cu, (th + 0xb8u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae93cu, (th + 0xb4u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec648u, 0), 0x3ae928u, (th + 0xbcu));
    entrada(U32(0x3ec644u, 0), U32(0x3ec64cu, 0), 0x3ae904u, (th + 0x90u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec64cu, 0), 0x3ae8e0u, (th + 0x94u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec64cu, 0), 0x3ae8c0u, (th + 0x98u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec64cu, 0), 0x3ae8a0u, (th + 0x9cu));
    entrada(U32(0x3ec644u, 0), U32(0x3ec64cu, 0), 0x3ae87cu, (th + 0xa0u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec64cu, 0), 0x3ae858u, (th + 0xa4u));
    entrada(U32(0x3ec644u, 0), U32(0x3ec650u, 0), 0x3ae834u, (th + 0x78u));
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), (th + 0x7cu), U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ae810u, U32(0x3ec650u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), (th + 0x80u), U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ae7f0u, U32(0x3ec650u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), (th + 0x84u), U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ae7d0u, U32(0x3ec650u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), (th + 0x88u), U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ae7acu, U32(0x3ec650u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), (th + 0x8cu), U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ae788u, U32(0x3ec650u, 0), (uint8_t)0);
    F32(0x47a414u, 0) = F32(0x3b1a78u, 0);
    F32(0x47a418u, 0) = F32(0x3a3110u, 0);
    F32(0x47a41cu, 0) = F32(0x3b1f98u, 0);
    F32(0x47a420u, 0) = F32(0x3b1f94u, 0);
    F32(0x47a3f4u, 0) = 0.0f;
    F32(0x47a3f8u, 0) = 0.0f;
    F32(0x47a3fcu, 0) = 0.0f;
    F32(0x47a400u, 0) = 0.0f;
    F32(0x47a404u, 0) = F32(0x3a6d78u, 0);
    F32(0x47a408u, 0) = F32(0x3b1a4cu, 0);
    F32(0x47a40cu, 0) = F32(0x3b1d90u, 0);
    F32(0x47a410u, 0) = F32(0x3b1dfcu, 0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), 0x47a414u, U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)4u, 0x3ae778u, U32(0x3ec65cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), 0x47a3f4u, U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)4u, 0x3ae768u, U32(0x3ec65cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10u), 0x47a404u, U32(0x3ec644u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)4u, 0x3ae75cu, U32(0x3ec65cu, 0), (uint8_t)0);
    if (U32(0x3ec660u, 0) == 0xFFFFFFFFu) U32(0x3ec660u, 0) = 0;
}
