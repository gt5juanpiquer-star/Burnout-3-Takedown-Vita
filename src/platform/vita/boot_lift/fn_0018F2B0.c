/* 0x0018F2B0 — elevado automáticamente de 324 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00064150(void);
extern void fn_00158DA0(void);
extern void fn_00158E10(void);
extern void fn_0018F400(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0018F2B0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3661);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_18F2B0: ;
    /* 18F2B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F2B1: mov ebp, esp */
    ebp = esp;
    /* 18F2B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F2B6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F2B9: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 18F2BF: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 18F2C2: movss xmm0, dword ptr [edx + 0xe84] */
    xm0.u[0] = U32((edx + 0xE84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F2CA: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 18F2D0: movss dword ptr [0x495230], xmm0 */
    U32(0x00495230u, 0) = xm0.u[0];
    /* 18F2D8: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 18F2DC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 18F2DF: movaps xmmword ptr [esp + 8], xmm0 */
    lf_store_ps_p((esp + 0x8u), &xm0);
    /* 18F2E4: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 18F2E7: movss xmm0, dword ptr [ecx + 0xe84] */
    xm0.u[0] = U32((ecx + 0xE84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F2EF: addss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xCu), 0);
    /* 18F2F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F2F6: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 18F2F9: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F2FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F2FD: lea edi, [eax + edx + 0x24] */
    edi = (eax + edx + 0x24u);
    /* 18F301: mov edx, ebx */
    edx = ebx;
    /* 18F303: mov eax, edi */
    eax = edi;
    /* 18F305: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 18F30B: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* 18F310: cmp byte ptr [esi + 0x215], 1 */
    (void)lf_sub(&fl, U8((esi + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 18F317: jne 0x18f343 */
    if (CC_NE(fl)) goto L_18F343;
    /* 18F319: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 18F31F: mov ecx, dword ptr [eax + 0x1974] */
    ecx = U32((eax + 0x1974u), 0);
    /* 18F325: mov edx, dword ptr [eax + 0x1970] */
    edx = U32((eax + 0x1970u), 0);
    /* 18F32B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F32C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F32D: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 18F332: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F335: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18F338: jle 0x18f370 */
    if (CC_LE(fl)) goto L_18F370;
    /* 18F33A: mov eax, dword ptr [eax*4 + 0x3a0488] */
    eax = U32((eax * 4 + 0x3A0488u), 0);
    /* 18F341: jmp 0x18f375 */
    goto L_18F375;
L_18F343: ;
    /* 18F343: movzx eax, byte ptr [esi + 0x242a] */
    eax = U8((esi + 0x242Au), 0);
    /* 18F34A: mov ecx, dword ptr [eax*8 + 0x647f24] */
    ecx = U32((eax * 8 + 0x647F24u), 0);
    /* 18F351: mov edx, dword ptr [eax*8 + 0x647f20] */
    edx = U32((eax * 8 + 0x647F20u), 0);
    /* 18F358: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F359: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F35A: call 0x158e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158E10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 18F35F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F362: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18F365: jle 0x18f370 */
    if (CC_LE(fl)) goto L_18F370;
    /* 18F367: mov eax, dword ptr [eax*4 + 0x3a0d30] */
    eax = U32((eax * 4 + 0x3A0D30u), 0);
    /* 18F36E: jmp 0x18f375 */
    goto L_18F375;
L_18F370: ;
    /* 18F370: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_18F375: ;
    /* 18F375: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 18F37B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 18F37E: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 18F381: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 18F384: mov ecx, 0x495238 */
    ecx = 0x495238u;
    /* 18F389: mov word ptr [0x495238], dx */
    U16(0x00495238u, 0) = (uint16_t)(LO16(edx));
L_18F390: ;
    /* 18F390: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 18F394: je 0x18f3b4 */
    if (CC_E(fl)) goto L_18F3B4;
    /* 18F396: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 18F39A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F39D: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F3A0: cmp ecx, 0x4952b6 */
    (void)lf_sub(&fl, ecx, 0x4952B6u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F3A6: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 18F3A9: jb 0x18f390 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_18F390; }
    /* 18F3AB: mov word ptr [0x4952b6], 0 */
    U16(0x004952B6u, 0) = (uint16_t)(0x0u);
L_18F3B4: ;
    /* 18F3B4: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* 18F3B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F3B9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F3C1: jne 0x18f3c6 */
    if (CC_NE(fl)) goto L_18F3C6;
    /* 18F3C3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_18F3C6: ;
    /* 18F3C6: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 18F3C9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 18F3CC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 18F3D2: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 18F3D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F3D7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18F3D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F3DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F3DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18F3DD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18F3DF: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 18F3E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F3E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F3E3: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 18F3E7: call 0x18f400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0018F400)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 18F3EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18F3ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18F3EE: mov esp, ebp */
    esp = ebp;
    /* 18F3F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18F3F1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
