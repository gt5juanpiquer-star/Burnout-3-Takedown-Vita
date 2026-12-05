/* 0x000D61D0 — elevado automáticamente de 345 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D6330(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D61D0(uint32_t ebx)
{
    XB_COV(2726);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_D61D0: ;
    /* D61D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D61D1: mov ebp, esp */
    ebp = esp;
    /* D61D3: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* D61D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D61D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D61D8: movsx edi, word ptr [ebx + 8] */
    edi = SX16(U16((ebx + 0x8u), 0));
    /* D61DC: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* D61DF: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* D61E3: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* D61E7: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* D61ED: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* D61F0: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* D61F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D61F7: je 0xd6200 */
    if (CC_E(fl)) goto L_D6200;
    /* D61F9: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* D61FE: je 0xd6220 */
    if (CC_E(fl)) goto L_D6220;
L_D6200: ;
    /* D6200: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6201: mov eax, edi */
    eax = edi;
    /* D6203: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D6208: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D620D: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* D6210: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6211: mov eax, edi */
    eax = edi;
    /* D6213: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D6218: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D621D: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
L_D6220: ;
    /* D6220: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* D6223: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6224: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D6229: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D622E: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* D6231: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* D6234: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6235: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D623A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D623F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6247: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* D624A: movss xmm2, dword ptr [0x3892c8] */
    xm2.u[0] = U32(0x003892C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D6252: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D6254: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* D6257: mov edx, dword ptr [0x464a3c] */
    edx = U32(0x00464A3Cu, 0);
    /* D625D: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* D6260: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6261: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* D6264: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6265: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* D626A: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* D626D: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* D6272: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D6277: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D627F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6280: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* D6285: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* D628A: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6292: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6293: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D6296: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* D6299: lea edi, [ebp - 0x28] */
    edi = (ebp + 0xFFFFFFD8u);
    /* D629C: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* D62A1: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* D62A6: movss dword ptr [ebp - 0x28], xmm4 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm4.u[0];
    /* D62AB: movss dword ptr [ebp - 0x24], xmm4 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm4.u[0];
    /* D62B0: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* D62B5: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* D62BA: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D62BF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* D62C5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* D62C8: mov ecx, dword ptr [eax + 0x6b8] */
    ecx = U32((eax + 0x6B8u), 0);
    /* D62CE: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D62D6: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* D62D9: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D62DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D62DF: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* D62E4: lea edx, [ebp - 0x28] */
    edx = (ebp + 0xFFFFFFD8u);
    /* D62E7: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* D62EC: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* D62F1: movss xmm0, dword ptr [0x5717c0] */
    xm0.u[0] = U32(0x005717C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D62F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D62FA: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* D62FD: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* D6302: movss xmm0, dword ptr [0x57181c] */
    xm0.u[0] = U32(0x0057181Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D630A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D630B: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D6310: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* D6315: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D631A: mov ecx, ebx */
    ecx = ebx;
    /* D631C: call 0xd6330 */
    xb_pila_sp = esp - 16;
    xb_xment[4] = xm4;      /* XB_XMENT: float oculto para fn_000D6330 */
    eax = ((lfs_uint32_t_u)fn_000D6330)(ecx);
    /* D6321: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D6322: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D6324: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D6325: mov esp, ebp */
    esp = ebp;
    /* D6327: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D6328: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
