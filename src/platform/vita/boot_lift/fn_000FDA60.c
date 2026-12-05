/* 0x000FDA60 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FDA60(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2958);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_FDA60: ;
    /* FDA60: mov eax, dword ptr [esi + 0x937c] */
    eax = U32((esi + 0x937Cu), 0);
    /* FDA66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDA67: lea edi, [esi + 0x937c] */
    edi = (esi + 0x937Cu);
    /* FDA6D: mov ecx, edi */
    ecx = edi;
    /* FDA6F: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* FDA75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FDA77: jne 0xfda87 */
    if (CC_NE(fl)) goto L_FDA87;
    /* FDA79: mov al, byte ptr [esi + 0x30dd9] */
    SET_LO8(eax, U8((esi + 0x30DD9u), 0));
    /* FDA7F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FDA81: jne 0xfda87 */
    if (CC_NE(fl)) goto L_FDA87;
    /* FDA83: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* FDA85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FDA86: ret  */
    goto Lret;
L_FDA87: ;
    /* FDA87: mov al, byte ptr [esi + 0x30dda] */
    SET_LO8(eax, U8((esi + 0x30DDAu), 0));
    /* FDA8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FDA8F: je 0xfda9c */
    if (CC_E(fl)) goto L_FDA9C;
    /* FDA91: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* FDA93: mov ecx, edi */
    ecx = edi;
    /* FDA95: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FDA96: jmp dword ptr [edx + 0xa4] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((edx + 0xA4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_FDA9C: ;
    /* FDA9C: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* FDAA2: cmp eax, dword ptr [esi + 0x78] */
    (void)lf_sub(&fl, eax, U32((esi + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FDAA5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* FDAA8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FDAA9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
