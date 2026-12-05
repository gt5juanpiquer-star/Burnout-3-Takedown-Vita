/* 0x00250F86 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F64B0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00250F86(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6806);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_250F86: ;
    /* 250F86: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250F87: mov ebp, esp */
    ebp = esp;
    /* 250F89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250F8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250F8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250F8C: mov esi, ecx */
    esi = ecx;
    /* 250F8E: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 250F94: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 250F97: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 250F9A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 250F9D: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 250FA0: jae 0x250fcb */
    if (CC_AE(fl)) goto L_250FCB;
    /* 250FA2: cmp dword ptr [ecx], 1 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 250FA5: je 0x250fae */
    if (CC_E(fl)) goto L_250FAE;
L_250FA7: ;
    /* 250FA7: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 250FAC: jmp 0x25101f */
    goto L_25101F;
L_250FAE: ;
    /* 250FAE: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 250FB1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 250FB3: mov edi, dword ptr [esi + 0x3c] */
    edi = U32((esi + 0x3Cu), 0);
    /* 250FB6: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 250FB9: mov dword ptr [eax + edi], edx */
    U32((eax + edi), 0) = (uint32_t)(edx);
    /* 250FBC: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 250FBF: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 250FC2: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 250FC5: mov dword ptr [edx + eax + 4], ecx */
    U32((edx + eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 250FC9: jmp 0x251007 */
    goto L_251007;
L_250FCB: ;
    /* 250FCB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 250FCD: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 250FD0: ja 0x250fa7 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_250FA7; }
    /* 250FD2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250FD4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250FD6: jbe 0x250fff */
    if (CC_BE(fl)) goto L_250FFF;
    /* 250FD8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_250FD9: ;
    /* 250FD9: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 250FDC: mov ebx, dword ptr [esi + 0x3c] */
    ebx = U32((esi + 0x3Cu), 0);
    /* 250FDF: mov eax, edx */
    eax = edx;
    /* 250FE1: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 250FE4: mov edi, dword ptr [eax + edi] */
    edi = U32((eax + edi), 0);
    /* 250FE7: mov dword ptr [ebx + eax + 0x20], edi */
    U32((ebx + eax + 0x20u), 0) = (uint32_t)(edi);
    /* 250FEB: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 250FEE: mov ebx, dword ptr [esi + 0x3c] */
    ebx = U32((esi + 0x3Cu), 0);
    /* 250FF1: mov edi, dword ptr [eax + edi + 4] */
    edi = U32((eax + edi + 0x4u), 0);
    /* 250FF5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250FF6: mov dword ptr [ebx + eax + 0x24], edi */
    U32((ebx + eax + 0x24u), 0) = (uint32_t)(edi);
    /* 250FFA: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250FFC: jb 0x250fd9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_250FD9; }
    /* 250FFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_250FFF: ;
    /* 250FFF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 251001: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 251004: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
L_251007: ;
    /* 251007: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 25100A: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 25100D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25100E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25100F: call 0x2f64b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F64B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251014: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 251017: mov esi, eax */
    esi = eax;
    /* 251019: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_25101F: ;
    /* 25101F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251020: mov eax, esi */
    eax = esi;
    /* 251022: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251023: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 251024: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
