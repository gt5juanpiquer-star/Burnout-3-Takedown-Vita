/* 0x00366AF6 — elevado automáticamente de 280 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365762(void);
extern void fn_00366633(void);
extern void fn_003667A7(void);
extern void fn_003667C8(void);
extern void fn_00366A3C(void);
extern void fn_00366AA3(void);
extern void fn_00367FF6(void);
extern void fn_0036875C(void);
extern void fn_00368909(void);
extern void fn_003689D6(void);
extern void fn_00368B3D(void);
extern void fn_00368C5C(void);
extern void fn_00369306(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00366AF6(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8746);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_366AF6: ;
    /* 366AF6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AF7: mov ebp, esp */
    ebp = esp;
    /* 366AF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AFB: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 366AFE: movzx eax, byte ptr [edi + 1] */
    eax = U8((edi + 0x1u), 0);
    /* 366B02: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 366B05: jg 0x366b8e */
    if (CC_G(fl)) goto L_366B8E;
    /* 366B0B: je 0x366b82 */
    if (CC_E(fl)) goto L_366B82;
    /* 366B0D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 366B0F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 366B10: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 366B12: je 0x366b76 */
    if (CC_E(fl)) goto L_366B76;
    /* 366B14: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 366B16: je 0x366b6a */
    if (CC_E(fl)) goto L_366B6A;
    /* 366B18: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 366B19: je 0x366b5b */
    if (CC_E(fl)) goto L_366B5B;
    /* 366B1B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 366B1D: je 0x366b49 */
    if (CC_E(fl)) goto L_366B49;
    /* 366B1F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 366B21: je 0x366b3a */
    if (CC_E(fl)) goto L_366B3A;
    /* 366B23: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 366B25: jne 0x366bdc */
    if (CC_NE(fl)) goto L_366BDC;
    /* 366B2B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B2E: mov edx, edi */
    edx = edi;
    /* 366B30: call 0x3689d6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003689D6)(ecx, edx);
    /* 366B35: jmp 0x366bed */
    goto L_366BED;
L_366B3A: ;
    /* 366B3A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B3D: mov edx, edi */
    edx = edi;
    /* 366B3F: call 0x36875c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036875C)(ecx, edx);
    /* 366B44: jmp 0x366bed */
    goto L_366BED;
L_366B49: ;
    /* 366B49: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B4C: call 0x367ff6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367FF6)(ecx);
    /* 366B51: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 366B54: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 366B56: jmp 0x366bef */
    goto L_366BEF;
L_366B5B: ;
    /* 366B5B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B5E: mov edx, edi */
    edx = edi;
    /* 366B60: call 0x3667c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003667C8)(edx);
    /* 366B65: jmp 0x366bed */
    goto L_366BED;
L_366B6A: ;
    /* 366B6A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B6D: mov edx, edi */
    edx = edi;
    /* 366B6F: call 0x3667a7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003667A7)(edx);
    /* 366B74: jmp 0x366bed */
    goto L_366BED;
L_366B76: ;
    /* 366B76: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B79: mov edx, edi */
    edx = edi;
    /* 366B7B: call 0x366633 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366633)(ecx, edx);
    /* 366B80: jmp 0x366bed */
    goto L_366BED;
L_366B82: ;
    /* 366B82: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366B85: mov edx, edi */
    edx = edi;
    /* 366B87: call 0x368b3d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00368B3D)(ecx, edx);
    /* 366B8C: jmp 0x366bed */
    goto L_366BED;
L_366B8E: ;
    /* 366B8E: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 366B91: je 0x366be3 */
    if (CC_E(fl)) goto L_366BE3;
    /* 366B93: cmp eax, 0x3f */
    (void)lf_sub(&fl, eax, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 366B96: jle 0x366bdc */
    if (CC_LE(fl)) goto L_366BDC;
    /* 366B98: cmp eax, 0x41 */
    (void)lf_sub(&fl, eax, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* 366B9B: jle 0x366bd0 */
    if (CC_LE(fl)) goto L_366BD0;
    /* 366B9D: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 366BA0: je 0x366bc4 */
    if (CC_E(fl)) goto L_366BC4;
    /* 366BA2: cmp eax, 0x46 */
    (void)lf_sub(&fl, eax, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 366BA5: je 0x366bb8 */
    if (CC_E(fl)) goto L_366BB8;
    /* 366BA7: cmp eax, 0x4a */
    (void)lf_sub(&fl, eax, 0x4Au, 0xFFFFFFFFu, 0x80000000u);
    /* 366BAA: jne 0x366bdc */
    if (CC_NE(fl)) goto L_366BDC;
    /* 366BAC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366BAF: mov edx, edi */
    edx = edi;
    /* 366BB1: call 0x368909 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00368909)(ecx, edx);
    /* 366BB6: jmp 0x366bed */
    goto L_366BED;
L_366BB8: ;
    /* 366BB8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366BBB: mov edx, edi */
    edx = edi;
    /* 366BBD: call 0x366aa3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366AA3)(ecx, edx);
    /* 366BC2: jmp 0x366bed */
    goto L_366BED;
L_366BC4: ;
    /* 366BC4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366BC7: mov edx, edi */
    edx = edi;
    /* 366BC9: call 0x366a3c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366A3C)(ecx, edx);
    /* 366BCE: jmp 0x366bed */
    goto L_366BED;
L_366BD0: ;
    /* 366BD0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366BD3: mov edx, edi */
    edx = edi;
    /* 366BD5: call 0x369306 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00369306)(ecx, edx);
    /* 366BDA: jmp 0x366bed */
    goto L_366BED;
L_366BDC: ;
    /* 366BDC: mov esi, 0x80000200 */
    esi = 0x80000200u;
    /* 366BE1: jmp 0x366bef */
    goto L_366BEF;
L_366BE3: ;
    /* 366BE3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 366BE6: mov edx, edi */
    edx = edi;
    /* 366BE8: call 0x368c5c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00368C5C)(ecx, edx);
L_366BED: ;
    /* 366BED: mov esi, eax */
    esi = eax;
L_366BEF: ;
    /* 366BEF: mov eax, esi */
    eax = esi;
    /* 366BF1: and eax, 0xc0000000 */
    eax = lf_logic(&fl, eax & 0xC0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 366BF6: cmp eax, 0x40000000 */
    (void)lf_sub(&fl, eax, 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 366BFB: je 0x366c06 */
    if (CC_E(fl)) goto L_366C06;
    /* 366BFD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366BFE: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 366C01: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
L_366C06: ;
    /* 366C06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 366C07: mov eax, esi */
    eax = esi;
    /* 366C09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366C0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 366C0B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
