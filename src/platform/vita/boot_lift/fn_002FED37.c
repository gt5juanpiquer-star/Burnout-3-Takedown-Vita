/* 0x002FED37 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FECE0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FED37(uint32_t ecx)
{
    XB_COV(7405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_2FED37: ;
    /* 2FED37: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED38: mov ebp, esp */
    ebp = esp;
    /* 2FED3A: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED3E: mov esi, ecx */
    esi = ecx;
    /* 2FED40: mov ecx, dword ptr [0xfec00130] */
    ecx = U32(0xFEC00130u, 0);
    /* 2FED46: and ecx, 0x51 */
    ecx = lf_logic(&fl, ecx & 0x51u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED49: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2FED4C: je 0x2fee01 */
    if (CC_E(fl)) goto L_2FEE01;
    /* 2FED52: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FED56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED57: mov dword ptr [ebp - 0xc], 0x3007f4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3007F4u);
    /* 2FED5E: sub dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 2FED61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED62: mov dword ptr [ebp - 4], 0x80000000 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80000000u);
    /* 2FED69: mov edi, esi */
    edi = esi;
    /* 2FED6B: lea ebx, [esi + 0x38] */
    ebx = (esi + 0x38u);
L_2FED6E: ;
    /* 2FED6E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FED71: test dword ptr [eax + edi], ecx */
    (void)lf_logic(&fl, U32((eax + edi), 0) & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED74: je 0x2fedc9 */
    if (CC_E(fl)) goto L_2FEDC9;
    /* 2FED76: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FED78: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED7A: je 0x2fedc9 */
    if (CC_E(fl)) goto L_2FEDC9;
    /* 2FED7C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2FED7E: mov edx, dword ptr [edx*4 + 0x3007e8] */
    edx = U32((edx * 4 + 0x3007E8u), 0);
    /* 2FED85: movzx edx, word ptr [edx - 0x13ffefa] */
    edx = U16((edx + 0xFEC00106u), 0);
    /* 2FED8C: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* 2FED8F: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 2FED92: je 0x2fedb3 */
    if (CC_E(fl)) goto L_2FEDB3;
    /* 2FED94: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FED97: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED99: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FED9A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2FED9C: or dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FED9F: test byte ptr [esi + 8], 1 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FEDA3: je 0x2fedae */
    if (CC_E(fl)) goto L_2FEDAE;
    /* 2FEDA5: mov ecx, eax */
    ecx = eax;
    /* 2FEDA7: call 0x2fece0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002FECE0)(ecx);
    /* 2FEDAC: jmp 0x2fedb0 */
    goto L_2FEDB0;
L_2FEDAE: ;
    /* 2FEDAE: inc byte ptr [ebx] */
    { uint32_t lf_c = fl.cf;
      U8((ebx), 0) = (uint8_t)(lf_inc(&fl, U8((ebx), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_2FEDB0: ;
    /* 2FEDB0: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
L_2FEDB3: ;
    /* 2FEDB3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FEDB5: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FEDB7: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FEDBE: mov dx, word ptr [ebp - 0x14] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFECu), 0));
    /* 2FEDC2: mov word ptr [eax - 0x13ffefa], dx */
    U16((eax + 0xFEC00106u), 0) = (uint16_t)(LO16(edx));
L_2FEDC9: ;
    /* 2FEDC9: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FEDCC: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FEDCD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FEDCE: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEDD1: cmp dword ptr [ebp - 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEDD5: jb 0x2fed6e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FED6E; }
    /* 2FEDD7: test byte ptr [esi + 8], 1 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FEDDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FEDDC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FEDDD: jne 0x2fedf6 */
    if (CC_NE(fl)) goto L_2FEDF6;
    /* 2FEDDF: test byte ptr [ebp - 4], 3 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x3u, 0xFFu, 0x80u);
    /* 2FEDE3: je 0x2fedf6 */
    if (CC_E(fl)) goto L_2FEDF6;
    /* 2FEDE5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FEDE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FEDE9: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEDEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEDED: call dword ptr [0x36bce8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FEDF3: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
L_2FEDF6: ;
    /* 2FEDF6: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEDF9: mov dword ptr [0xfec00130], ecx */
    U32(0xFEC00130u, 0) = (uint32_t)(ecx);
    /* 2FEDFF: jmp 0x2fee05 */
    goto L_2FEE05;
L_2FEE01: ;
    /* 2FEE01: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FEE05: ;
    /* 2FEE05: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FEE08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FEE09: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FEE0A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
