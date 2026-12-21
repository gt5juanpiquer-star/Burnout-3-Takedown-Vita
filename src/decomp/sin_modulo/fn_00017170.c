// @difftest args=edi:ptr ret=void campos=a0+0x2E1DC:idx2 virtuales=t4 vtabla=0:t4 calls=fn_0013F280:eax|fn_001F5BD0::|fn_001CA8F0:eax,s0,s1,s2,s3:pop|fn_001F5C00::|fn_00167C80:esi,fs0:pop globales=D_004A4F50:idx2,D_004A4F51:idx2,D_00567534:vobj,D_00567538:u32,D_0040E4F4:idxp32 finitos=1 cases=1500 min=150
/* 0x00017170 — fotograma del bucle de juego (objeto en EDI): avisa al objeto D_00567534 si D_004A4F50,
 * llama a fn_0013F280(0x40E4F0) si D_0040E4F4 = 0x17, actualiza el audio (como fn_00016EC0), calcula
 * dt = (int)(+0x2E20C)·D_0060EDCC (guardado en +0x2E210) y, si +0x2E1DC = −1 y D_004A4F51, llama a
 * fn_00167C80(+0x28980, dt) y (+0x295D0, +0x2E210). Convención: objeto en EDI. */
/* NOMBRE: (sin nombre) — 0x00016C10 MOV EDI,EBP ; CALL FUN_000170B0 ; camera + render, ONCE || `FUN_000170B0` @`0x00017147`..`0x0001717A` composes the camera's delta: */
#include "decomp/decomp.h"
#ifndef XB_PRUEBA
#include "platform/vita/efectos_carrera.h"
#else
#define xb_int(i) 1
#endif
#include "decomp/protos.h"

typedef uint32_t (*vm4_t)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

static uint32_t f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

#ifndef XB_PRUEBA
/* (14-dic) el fotograma de sonido, en el hilo del sonido (b3par.c par_sonido_lanzar): d = { 13F280 sí/no, sonido sí/no, b, a } */
static void sonido_fot(const void *datos)
{
    const uint32_t *d = (const uint32_t *)datos;
    if (d[0]) fn_0013F280(0x0040E4F0u);
    fn_001F5BD0();
    if (d[1]) fn_001CA8F0(0x0040B6E0u, d[2], U32(0x003EC3A0u, 0), U32(0x004AE5C0u, 0), d[3]);
    fn_001F5C00();
}
#endif
void fn_00017170(uint32_t edi)
{
    XB_COV(61);
    XB_SIN_ENT("fn_00017170"); /* SINENT */
    uint32_t ecx;
    float a, b, dt;

    if (U8(0x004A4F50u, 0) != 0) {
        ecx = U32(0x00567534u, 0);
        { extern void boot_log(const char *, ...); static unsigned nq; static uint32_t pe, pe2; if (nq++ < 3 || ecx != pe || U32(0x40E4F4u,0) != pe2 || (nq % 2000) == 0) { pe = ecx; pe2 = U32(0x40E4F4u,0); boot_log("FRAME17170 #%u estado=%X vt=%X m0=%X x=%X 557E24=%X E4F4=%X", nq, ecx, ecx ? U32(ecx, 0) : 0, ecx ? U32(U32(ecx, 0), 0) : 0, U32(0x00567538u, 0), U32(0x557E24u, 0), U32(0x40E4F4u, 0)); } }
        if (ecx != 0)
            XFNV(vm4_t, U32(U32(ecx, 0), 0))(ecx, 4, U32(0x00567538u, 0), 0, 0);
    }
#ifndef XB_PRUEBA
    {   extern int par_sonido_lanzar(void (*)(const void *), const void *, unsigned);
        uint32_t d_[4];
        a = (float)S32(0x004D576Cu, 0) * F32(0x004AE5BCu, 0);
        b = (float)(int32_t)U8(0x00412244u, 0) * F32(0x003B1A6Cu, 0);
        b = b * F32(0x003EC39Cu, 0);
        d_[0] = U32(0x0040E4F4u, 0) == 0x17 && xb_int(INT_SONIDO); d_[1] = xb_int(INT_SONIDO); d_[2] = f2u_(b); d_[3] = f2u_(a);
        if (par_sonido_lanzar(sonido_fot, d_, sizeof d_)) goto camara; }
#endif
    if (U32(0x0040E4F4u, 0) == 0x17)
        { if (xb_int(INT_SONIDO)) fn_0013F280(0x0040E4F0u); }
    fn_001F5BD0();
    a = (float)S32(0x004D576Cu, 0) * F32(0x004AE5BCu, 0);
    b = (float)(int32_t)U8(0x00412244u, 0) * F32(0x003B1A6Cu, 0);
    b = b * F32(0x003EC39Cu, 0);
    if (xb_int(INT_SONIDO)) fn_001CA8F0(0x0040B6E0u, f2u_(b), U32(0x003EC3A0u, 0), U32(0x004AE5C0u, 0), f2u_(a));
    fn_001F5C00();
#ifndef XB_PRUEBA
camara:
#endif
    dt = (float)S32(edi, 0x2E20C) * F32(0x0060EDCCu, 0);
    F32(edi, 0x2E210) = dt;
    if (S32(edi, 0x2E1DC) == -1 && U8(0x004A4F51u, 0) != 0) {
        fn_00167C80(edi + 0x28980, f2u_(dt));
        fn_00167C80(edi + 0x295D0, U32(edi, 0x2E210));
    }
}
