/* 0x000CA430 — elevado automáticamente de 365 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000C9C10(void);
/* s3 es float en la pila x86 y en S0 bajo AAPCS-VFP. */
typedef uint32_t (*lfs_ticker_float)(uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CA430(uint32_t eax, uint32_t ebx, float xmm0, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2618);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_CA430: ;
    /* CA430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA431: mov ebp, esp */
    ebp = esp;
    /* CA433: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CA436: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA437: mov esi, eax */
    esi = eax;
    /* CA439: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* CA43D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA43E: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* CA442: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* CA446: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* CA44C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA44D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CA452: movss dword ptr [esi + 0x50], xmm0 */
    U32((esi + 0x50u), 0) = xm0.u[0];
    /* CA457: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CA45C: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* CA45F: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* CA462: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CA465: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA467: je 0xca48e */
    if (CC_E(fl)) goto L_CA48E;
    /* CA469: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CA46B: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* CA46E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CA470: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CA472: je 0xca47b */
    if (CC_E(fl)) goto L_CA47B;
    /* CA474: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_CA47B: ;
    /* CA47B: mov ecx, dword ptr [edi + 0x44] */
    ecx = U32((edi + 0x44u), 0);
    /* CA47E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CA480: jne 0xca486 */
    if (CC_NE(fl)) goto L_CA486;
    /* CA482: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CA484: jmp 0xca48b */
    goto L_CA48B;
L_CA486: ;
    /* CA486: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CA488: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CA48B: ;
    /* CA48B: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
L_CA48E: ;
    /* CA48E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA496: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CA499: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* CA49E: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* CA4A3: mov dword ptr [eax + 0x50], edi */
    U32((eax + 0x50u), 0) = (uint32_t)(edi);
    /* CA4A6: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA4AB: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA4B0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CA4B3: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA4B8: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA4BD: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CA4C2: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CA4C7: movss xmm2, dword ptr [0x570c20] */
    xm2.u[0] = U32(0x00570C20u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA4CF: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* CA4D2: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* CA4D6: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* CA4DB: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* CA4E0: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* CA4E5: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA4EA: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA4EF: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CA4F4: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CA4F9: movss xmm0, dword ptr [0x570c34] */
    xm0.u[0] = U32(0x00570C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA501: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* CA504: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CA507: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* CA50F: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* CA513: movss xmm1, dword ptr [0x570c00] */
    xm1.u[0] = U32(0x00570C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CA51B: subss xmm1, dword ptr [0x3b1b50] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1B50u, 0);
    /* CA523: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* CA528: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CA52B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CA52D: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CA532: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CA535: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CA538: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* CA53B: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* CA540: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA548: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CA54B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* CA54E: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* CA553: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CA556: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* CA559: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* CA55D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CA563: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* CA566: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CA569: mov dword ptr [eax + edx + 0xc], ecx */
    U32((eax + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* CA56D: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* CA570: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* CA573: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* CA576: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA577: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA578: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* CA57B: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* CA57E: mov byte ptr [esi + 0x6d], 0xff */
    U8((esi + 0x6Du), 0) = (uint8_t)(0xFFu);
    /* CA582: mov byte ptr [esi + 0x6e], 0 */
    U8((esi + 0x6Eu), 0) = (uint8_t)(0x0u);
    /* CA586: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* CA588: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* CA58B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CA58D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA58E: call 0xc9c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_ticker_float)fn_000C9C10)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12));
    esp += 16;
    /* CA593: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CA594: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CA596: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CA597: mov esp, ebp */
    esp = ebp;
    /* CA599: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CA59A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
