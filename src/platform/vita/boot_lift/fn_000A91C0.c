/* 0x000A91C0 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A91C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(2370);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_A91C0: ;
    /* A91C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A91C1: mov ebp, esp */
    ebp = esp;
    /* A91C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A91C6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A91C9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* A91CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A91CD: mov esi, dword ptr [ebp + 0x28] */
    esi = U32((ebp + 0x28u), 0);
    /* A91D0: mov eax, dword ptr [esi + 0x468] */
    eax = U32((esi + 0x468u), 0);
    /* A91D6: mov eax, dword ptr [esi + eax*4 + 0x430] */
    eax = U32((esi + eax * 4 + 0x430u), 0);
    /* A91DD: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* A91DF: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A91E4: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* A91E7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A91EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A91EC: je 0xa91fa */
    if (CC_E(fl)) goto L_A91FA;
    /* A91EE: mov ecx, dword ptr [esi + 0x468] */
    ecx = U32((esi + 0x468u), 0);
    /* A91F4: mov dword ptr [esi + 0x464], ecx */
    U32((esi + 0x464u), 0) = (uint32_t)(ecx);
L_A91FA: ;
    /* A91FA: mov eax, dword ptr [esi + 0x468] */
    eax = U32((esi + 0x468u), 0);
    /* A9200: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A9207: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* A920A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A920D: movaps xmmword ptr [edx + esi + 0x180], xmm0 */
    lf_store_ps((edx + esi + 0x180u), &xm0);
    /* A9215: inc dword ptr [esi + 0x468] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x468u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x468u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* A921B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A921D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A921E: mov esp, ebp */
    esp = ebp;
    /* A9220: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A9221: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
