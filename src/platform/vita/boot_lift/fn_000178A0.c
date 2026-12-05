/* 0x000178A0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ResourceSlot_HasWorldObj [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000178A0(uint32_t esi)
{
    XB_COV(1169);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_178A0: ;
    /* 178A0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 178A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178A4: lea edi, [esp + 4] */
    edi = (esp + 0x4u);
    /* 178A8: mov edx, esi */
    edx = esi;
    /* 178AA: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 178AF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 178B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_178B2: ;
    { extern void boot_log(const char *, ...); static unsigned nw; static uint32_t ult = 0xFFFFFFFFu; uint32_t a0 = P_U32(esp, 0), a1 = U32(esp + 4u, 0), a2 = U32(esp + 8u, 0), a3 = U32(esp + 12u, 0); uint32_t sig = (a0 ? U16(a0 + 0x40u, 0) : 0) | ((a1 ? U16(a1 + 0x40u, 0) : 0) << 16); if (nw++ < 3 || sig != ult) { ult = sig; boot_log("178A0 esi=%X ptrs=%X %X %X %X A0=%X A1=%X", esi, a0, a1, a2, a3, a0 ? U16(a0 + 0x40u, 0) : 0, a1 ? U16(a1 + 0x40u, 0) : 0); } }
    /* 178B2: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 178B5: mov ecx, dword ptr [esp + ecx*4] */
    ecx = U32((esp + ecx * 4), 0);
    /* 178B8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178BA: je 0x178c3 */
    if (CC_E(fl)) goto L_178C3;
    /* 178BC: cmp word ptr [ecx + 0x40], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 178C1: jne 0x178cf */
    if (CC_NE(fl)) goto L_178CF;
L_178C3: ;
    /* 178C3: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 178C5: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 178C7: jl 0x178b2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_178B2; }
    /* 178C9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 178CB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 178CE: ret  */
    goto Lret;
L_178CF: ;
    /* 178CF: mov byte ptr [esi + 0xb38], al */
    U8((esi + 0xB38u), 0) = (uint8_t)(LO8(eax));
    /* 178D5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 178D7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 178DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
