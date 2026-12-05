/* 0x000D0330 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1310(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_000D0330(uint32_t esi)
{
    XB_COV(2678);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 4;
    P_U32(esp, 0) = 0;
L_D0330: ;
    /* D0330: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0331: mov ebp, esp */
    ebp = esp;
    /* D0333: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D0336: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* D033C: mov ecx, dword ptr [esi + 0x30cc] */
    ecx = U32((esi + 0x30CCu), 0);
    /* D0342: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* D0345: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0346: sub ecx, dword ptr [esi + 0x30d4] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x30D4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D034C: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D034E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D0350: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0351: mov edi, dword ptr [esi + 0x30d8] */
    edi = U32((esi + 0x30D8u), 0);
    /* D0357: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* D035A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* D035E: lea edx, [esp + edx*2 + 0x10] */
    edx = (esp + edx * 2 + 0x10u);
    /* D0362: mov ebx, eax */
    ebx = eax;
    /* D0364: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D0366: mov word ptr [esp + 0x10], cx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* D036B: jae 0xd0384 */
    if (CC_AE(fl)) goto L_D0384;
    /* D036D: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D036F: nop  */
L_D0370: ;
    /* D0370: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* D0373: je 0xd0389 */
    if (CC_E(fl)) goto L_D0389;
    /* D0375: mov cx, word ptr [edi + eax + 2] */
    SET_LO16(ecx, U16((edi + eax + 0x2u), 0));
    /* D037A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D037D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D037F: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* D0382: jb 0xd0370 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D0370; }
L_D0384: ;
    /* D0384: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_D0389: ;
    /* D0389: cmp word ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U16((esp + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D038F: je 0xd03aa */
    if (CC_E(fl)) goto L_D03AA;
    /* D0391: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* D0397: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* D039B: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* D03A0: mulss xmm0, dword ptr [0x3b1b74] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B74u, 0);
    /* D03A8: jmp 0xd03ad */
    goto L_D03AD;
L_D03AA: ;
    /* D03AA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_D03AD: ;
    /* D03AD: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* D03B3: movss xmm0, dword ptr [0x3b1bb8] */
    xm0.u[0] = U32(0x003B1BB8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D03BB: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* D03BF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* D03C5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* D03C9: mov dword ptr [esi + 0x6dc], eax */
    U32((esi + 0x6DCu), 0) = (uint32_t)(eax);
    /* D03CF: mov al, byte ptr [esi + 0x1e] */
    SET_LO8(eax, U8((esi + 0x1Eu), 0));
    /* D03D2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D03D4: mov dword ptr [esi + 0x6d8], edx */
    U32((esi + 0x6D8u), 0) = (uint32_t)(edx);
    /* D03DA: jne 0xd0404 */
    if (CC_NE(fl)) goto L_D0404;
    /* D03DC: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D03E4: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* D03EA: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* D03EE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* D03F4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* D03F8: mov dword ptr [esi + 0x6d8], ecx */
    U32((esi + 0x6D8u), 0) = (uint32_t)(ecx);
    /* D03FE: mov dword ptr [esi + 0x6dc], edx */
    U32((esi + 0x6DCu), 0) = (uint32_t)(edx);
L_D0404: ;
    /* D0404: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D0405: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D0406: mov esp, ebp */
    esp = ebp;
    /* D0408: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D0409: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
