/* 0x0002AE50 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002AFE0(void);
extern void fn_000FD280(void);
extern void fn_001028C0(void);
extern void fn_001904B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0002AE50(uint32_t ebx)
{
    XB_COV(1425);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2AE50: ;
    /* 2AE50: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AE54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AE55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2AE57: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2AE5C: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2AE61: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* 2AE64: cmp edx, dword ptr [0x572da8] */
    (void)lf_sub(&fl, edx, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2AE6A: je 0x2ae99 */
    if (CC_E(fl)) goto L_2AE99;
    /* 2AE6C: mov esi, dword ptr [0x572d58] */
    esi = U32(0x00572D58u, 0);
    /* 2AE72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE74: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE76: jle 0x2ae99 */
    if (CC_LE(fl)) goto L_2AE99;
    /* 2AE78: jmp 0x2ae80 */
    goto L_2AE80;
L_2AE80: ;
    /* 2AE80: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* 2AE87: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE89: je 0x2ae94 */
    if (CC_E(fl)) goto L_2AE94;
    /* 2AE8B: cmp dword ptr [ecx + 8], edx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE8E: je 0x2af48 */
    if (CC_E(fl)) goto L_2AF48;
L_2AE94: ;
    /* 2AE94: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AE95: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE97: jl 0x2ae80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AE80; }
L_2AE99: ;
    /* 2AE99: mov eax, 0x64b638 */
    eax = 0x64B638u;
    /* 2AE9E: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 2AEA3: call 0x1904b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001904B0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2AEA8: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 2AEAE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AEB0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AEB2: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 2AEB6: jle 0x2af9c */
    if (CC_LE(fl)) goto L_2AF9C;
    /* 2AEBC: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2AEC4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AEC5: jmp 0x2aed0 */
    goto L_2AED0;
L_2AED0: ;
    /* 2AED0: mov esi, dword ptr [eax*4 + 0x572d38] */
    esi = U32((eax * 4 + 0x572D38u), 0);
    /* 2AED7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2AED9: je 0x2afab */
    if (CC_E(fl)) goto L_2AFAB;
    /* 2AEDF: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2AEE7: subss xmm1, dword ptr [esi + 0x4d7c] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x4D7Cu), 0);
    /* 2AEEF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2AEF2: ja 0x2afab */
    if (CC_A(fl)) goto L_2AFAB;
    /* 2AEF8: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 2AEFB: lea ebp, [ebx + 0x24] */
    ebp = (ebx + 0x24u);
    /* 2AEFE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF00: mov eax, ebp */
    eax = ebp;
L_2AF02: ;
    /* 2AF02: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2AF04: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF06: je 0x2afab */
    if (CC_E(fl)) goto L_2AFAB;
    /* 2AF0C: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF0F: je 0x2af1a */
    if (CC_E(fl)) goto L_2AF1A;
    /* 2AF11: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AF12: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF15: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF18: jl 0x2af02 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AF02; }
L_2AF1A: ;
    /* 2AF1A: mov edx, dword ptr [0x64b6b0] */
    edx = U32(0x0064B6B0u, 0);
    /* 2AF20: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AF21: mov eax, 0x64b638 */
    eax = 0x64B638u;
    /* 2AF26: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 2AF2B: call 0x1028c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001028C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 2AF30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2AF32: je 0x2afab */
    if (CC_E(fl)) goto L_2AFAB;
    /* 2AF34: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF36: mov ecx, ebp */
    ecx = ebp;
L_2AF38: ;
    /* 2AF38: cmp dword ptr [ecx], -1 */
    (void)lf_sub(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF3B: je 0x2afa4 */
    if (CC_E(fl)) goto L_2AFA4;
    /* 2AF3D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AF3E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF41: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF44: jl 0x2af38 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AF38; }
    /* 2AF46: jmp 0x2afab */
    goto L_2AFAB;
L_2AF48: ;
    /* 2AF48: mov eax, dword ptr [eax*4 + 0x572d38] */
    eax = U32((eax * 4 + 0x572D38u), 0);
    /* 2AF4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF51: je 0x2ae99 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2AE99; }
    /* 2AF57: mov cl, byte ptr [ebx + 0x48] */
    SET_LO8(ecx, U8((ebx + 0x48u), 0));
    /* 2AF5A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2AF5C: jne 0x2af97 */
    if (CC_NE(fl)) goto L_2AF97;
    /* 2AF5E: mov cl, byte ptr [eax + 0x4f8] */
    SET_LO8(ecx, U8((eax + 0x4F8u), 0));
    /* 2AF64: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2AF66: jne 0x2af73 */
    if (CC_NE(fl)) goto L_2AF73;
    /* 2AF68: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2AF6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AF6B: mov byte ptr [ebx + 0x48], al */
    U8((ebx + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 2AF6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AF6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF72: ret  */
    goto Lret;
L_2AF73: ;
    /* 2AF73: mov eax, dword ptr [eax + 0x4fc] */
    eax = U32((eax + 0x4FCu), 0);
    /* 2AF79: mov ecx, dword ptr [0x4d5504] */
    ecx = U32(0x004D5504u, 0);
    /* 2AF7F: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 2AF82: add eax, 0x3e8 */
    eax = lf_add(&fl, eax, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF87: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF89: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 2AF8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AF8D: mov byte ptr [ebx + 0x48], al */
    U8((ebx + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 2AF90: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2AF92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AF93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AF96: ret  */
    goto Lret;
L_2AF97: ;
    /* 2AF97: call 0x2afe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002AFE0)();
L_2AF9C: ;
    /* 2AF9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AF9D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2AF9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AFA0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AFA3: ret  */
    goto Lret;
L_2AFA4: ;
    /* 2AFA4: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2AFA7: mov dword ptr [ebx + eax*4 + 0x24], ecx */
    U32((ebx + eax * 4 + 0x24u), 0) = (uint32_t)(ecx);
L_2AFAB: ;
    /* 2AFAB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2AFAF: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 2AFB5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AFB6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AFB8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2AFBC: jl 0x2aed0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AED0; }
    /* 2AFC2: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 2AFC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2AFC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2AFC9: jne 0x2af9c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2AF9C; }
    /* 2AFCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AFCC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2AFCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AFCF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AFD2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
