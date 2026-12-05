/* 0x000D0450 — elevado automáticamente de 175 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D01D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000D0450(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2680);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D0450 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_D0450: ;
    /* D0450: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0451: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* D0455: mov eax, dword ptr [ebx + 0x30d4] */
    eax = U32((ebx + 0x30D4u), 0);
    /* D045B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D045C: mov si, word ptr [ecx] */
    SET_LO16(esi, U16((ecx), 0));
    /* D045F: lea edx, [eax + 0x7e] */
    edx = (eax + 0x7Eu);
    /* D0462: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D0464: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* D0467: jae 0xd0487 */
    if (CC_AE(fl)) goto L_D0487;
    /* D0469: lea esp, [esp] */
    esp = (esp);
L_D0470: ;
    /* D0470: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D0474: je 0xd048c */
    if (CC_E(fl)) goto L_D048C;
    /* D0476: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* D047A: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D047D: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0480: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D0482: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* D0485: jb 0xd0470 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D0470; }
L_D0487: ;
    /* D0487: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_D048C: ;
    /* D048C: mov edx, dword ptr [ebx + 0x30d4] */
    edx = U32((ebx + 0x30D4u), 0);
    /* D0492: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D0494: cmp word ptr [edx], cx */
    (void)lf_sub(&fl, U16((edx), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* D0497: je 0xd04aa */
    if (CC_E(fl)) goto L_D04AA;
    /* D0499: mov eax, edx */
    eax = edx;
    /* D049B: jmp 0xd04a0 */
    goto L_D04A0;
L_D04A0: ;
    /* D04A0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D04A3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D04A4: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D04A8: jne 0xd04a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D04A0; }
L_D04AA: ;
    /* D04AA: lea eax, [edx + ecx*2] */
    eax = (edx + ecx * 2);
    /* D04AD: mov dword ptr [ebx + 0x30d0], eax */
    U32((ebx + 0x30D0u), 0) = (uint32_t)(eax);
L_D04B3: ;
    /* D04B3: mov edx, dword ptr [ebx + 0x30d4] */
    edx = U32((ebx + 0x30D4u), 0);
    /* D04B9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D04BB: cmp word ptr [edx], cx */
    (void)lf_sub(&fl, U16((edx), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* D04BE: je 0xd04cc */
    if (CC_E(fl)) goto L_D04CC;
    /* D04C0: mov eax, edx */
    eax = edx;
L_D04C2: ;
    /* D04C2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D04C5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D04C6: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D04CA: jne 0xd04c2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D04C2; }
L_D04CC: ;
    /* D04CC: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* D04CF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D04D1: je 0xd04ea */
    if (CC_E(fl)) goto L_D04EA;
    /* D04D3: cmp eax, dword ptr [ebx + 0x320c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x320Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D04D9: jge 0xd04f6 */
    if (CC_GE(fl)) goto L_D04F6;
    /* D04DB: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* D04DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D04E1: jne 0xd04ee */
    if (CC_NE(fl)) goto L_D04EE;
    /* D04E3: call 0xd01d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D01D0)(ebx);
    /* D04E8: jmp 0xd04b3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D04B3; }
L_D04EA: ;
    /* D04EA: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
L_D04EE: ;
    /* D04EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D04EF: mov byte ptr [ebx + 0x1d], al */
    U8((ebx + 0x1Du), 0) = (uint8_t)(LO8(eax));
    /* D04F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D04F3: ret 8 */
    goto Lret;
L_D04F6: ;
    /* D04F6: mov cl, byte ptr [esp + 0x10] */
    SET_LO8(ecx, P_U8((esp + 0x10u), 0));
    /* D04FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D04FB: mov byte ptr [ebx + 0x1d], cl */
    U8((ebx + 0x1Du), 0) = (uint8_t)(LO8(ecx));
    /* D04FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D04FF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
