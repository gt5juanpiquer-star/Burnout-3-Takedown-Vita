/* 0x00250EDD — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F64B0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00250EDD(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6805);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_250EDD: ;
    /* 250EDD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250EDE: mov ebp, esp */
    ebp = esp;
    /* 250EE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250EE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250EE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250EE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250EE4: mov esi, ecx */
    esi = ecx;
    /* 250EE6: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 250EEC: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 250EEF: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 250EF2: lea eax, [esi + 0x40] */
    eax = (esi + 0x40u);
    /* 250EF5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 250EF7: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250EF9: jb 0x250f02 */
    if (CC_B(fl)) goto L_250F02;
    /* 250EFB: mov ebx, 0x80004005 */
    ebx = 0x80004005u;
    /* 250F00: jmp 0x250f7d */
    goto L_250F7D;
L_250F02: ;
    /* 250F02: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 250F04: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 250F05: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250F07: jae 0x250f2d */
    if (CC_AE(fl)) goto L_250F2D;
    /* 250F09: cmp dword ptr [ebp + 0xc], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250F0D: jne 0x250f1c */
    if (CC_NE(fl)) goto L_250F1C;
    /* 250F0F: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 250F12: mov dword ptr [ecx + edi*8 + 4], 0xffffd8f0 */
    U32((ecx + edi * 8 + 0x4u), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 250F1A: jmp 0x250f61 */
    goto L_250F61;
L_250F1C: ;
    /* 250F1C: cmp dword ptr [esi + edi*4 + 0x28], -1 */
    (void)lf_sub(&fl, U32((esi + edi * 4 + 0x28u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250F21: jne 0x250f61 */
    if (CC_NE(fl)) goto L_250F61;
    /* 250F23: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 250F26: and dword ptr [ecx + edi*8 + 4], 0 */
    U32((ecx + edi * 8 + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + edi * 8 + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250F2B: jmp 0x250f61 */
    goto L_250F61;
L_250F2D: ;
    /* 250F2D: cmp dword ptr [ebp + 0xc], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250F31: jne 0x250f49 */
    if (CC_NE(fl)) goto L_250F49;
    /* 250F33: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250F35: jbe 0x250f61 */
    if (CC_BE(fl)) goto L_250F61;
L_250F37: ;
    /* 250F37: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 250F3A: mov dword ptr [edx + ecx*8 + 4], 0xffffd8f0 */
    U32((edx + ecx * 8 + 0x4u), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 250F42: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250F43: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250F45: jb 0x250f37 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_250F37; }
    /* 250F47: jmp 0x250f61 */
    goto L_250F61;
L_250F49: ;
    /* 250F49: cmp dword ptr [esi + edi*4 + 0x28], -1 */
    (void)lf_sub(&fl, U32((esi + edi * 4 + 0x28u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250F4E: jne 0x250f61 */
    if (CC_NE(fl)) goto L_250F61;
    /* 250F50: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250F52: jbe 0x250f61 */
    if (CC_BE(fl)) goto L_250F61;
L_250F54: ;
    /* 250F54: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 250F57: and dword ptr [edx + ecx*8 + 4], 0 */
    U32((edx + ecx * 8 + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + ecx * 8 + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250F5C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250F5D: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250F5F: jb 0x250f54 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_250F54; }
L_250F61: ;
    /* 250F61: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 250F64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250F65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250F66: call 0x2f64b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F64B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250F6B: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 250F6E: mov ebx, eax */
    ebx = eax;
    /* 250F70: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 250F73: mov dword ptr [esi + edi*4 + 0x28], eax */
    U32((esi + edi * 4 + 0x28u), 0) = (uint32_t)(eax);
    /* 250F77: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_250F7D: ;
    /* 250F7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 250F7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250F7F: mov eax, ebx */
    eax = ebx;
    /* 250F81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 250F82: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 250F83: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
