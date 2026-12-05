/* 0x00367B94 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00367B7E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00367B94(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8752);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_367B94: ;
    /* 367B94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367B95: mov ebp, esp */
    ebp = esp;
    /* 367B97: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367B98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367B99: mov esi, ecx */
    esi = ecx;
    /* 367B9B: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 367B9E: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 367BA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367BA2: mov edi, edx */
    edi = edx;
    /* 367BA4: jb 0x367bbc */
    if (CC_B(fl)) goto L_367BBC;
    /* 367BA6: movzx edx, cl */
    edx = LO8(ecx);
    /* 367BA9: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 367BAB: sub edx, 0x20 */
    edx = lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 367BAE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 367BAF: call 0x367b7e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367B7E)(ecx, edx);
    /* 367BB4: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 367BB7: mov dword ptr [ecx + eax*4], edi */
    U32((ecx + eax * 4), 0) = (uint32_t)(edi);
    /* 367BBA: jmp 0x367c05 */
    goto L_367C05;
L_367BBC: ;
    /* 367BBC: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 367BBE: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367BC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367BC1: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367BC3: mov bl, cl */
    SET_LO8(ebx, LO8(ecx));
    /* 367BC5: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 367BC8: mov byte ptr [ebp + 0xb], 0 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 367BCC: shl bl, 1 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u));
L_367BCE: ;
    /* 367BCE: movzx eax, al */
    eax = LO8(eax);
    /* 367BD1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367BD4: lea eax, [eax + esi + 0xc] */
    eax = (eax + esi + 0xCu);
    /* 367BD8: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 367BDC: jne 0x367bec */
    if (CC_NE(fl)) goto L_367BEC;
    /* 367BDE: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367BE1: mov edx, edi */
    edx = edi;
    /* 367BE3: mov ecx, esi */
    ecx = esi;
    /* 367BE5: call 0x367b94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00367B94)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 367BEA: jmp 0x367bf2 */
    goto L_367BF2;
L_367BEC: ;
    /* 367BEC: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 367BEF: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
L_367BF2: ;
    /* 367BF2: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 367BF4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 367BF6: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 367BF9: je 0x367c04 */
    if (CC_E(fl)) goto L_367C04;
    /* 367BFB: inc byte ptr [ebp + 0xb] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xBu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xBu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367BFE: cmp byte ptr [ebp + 0xb], 2 */
    (void)lf_sub(&fl, U8((ebp + 0xBu), 0), 0x2u, 0xFFu, 0x80u);
    /* 367C02: jb 0x367bce */
    if (CC_B(fl)) { XB_PUNTO(); goto L_367BCE; }
L_367C04: ;
    /* 367C04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_367C05: ;
    /* 367C05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 367C06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 367C07: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 367C08: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
