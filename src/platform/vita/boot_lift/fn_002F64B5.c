/* 0x002F64B5 — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F43AA(void);
extern void fn_002F4515(void);
extern void fn_002F45B7(void);
extern void fn_002F4963(void);
extern void fn_002F5A38(void);
extern void fn_002F5A94(void);
extern void fn_002F799E(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F64B5(uint32_t a_s0)
{
    XB_COV(7124);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F64B5: ;
    /* 2F64B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64B6: mov ebp, esp */
    ebp = esp;
    /* 2F64B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64BA: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F64BF: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F64C6: movzx eax, al */
    eax = LO8(eax);
    /* 2F64C9: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2F64CC: je 0x2f64e7 */
    if (CC_E(fl)) goto L_2F64E7;
    /* 2F64CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F64D0: je 0x2f64dd */
    if (CC_E(fl)) goto L_2F64DD;
    /* 2F64D2: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F64D7: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F64DD: ;
    /* 2F64DD: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F64E2: jmp 0x2f657a */
    goto L_2F657A;
L_2F64E7: ;
    /* 2F64E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64E9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2F64EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64ED: call 0x2f43aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F43AA)(P_U32(esp, 0));
    esp += 4;
    /* 2F64F2: mov esi, eax */
    esi = eax;
    /* 2F64F4: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F64F7: jne 0x2f6565 */
    if (CC_NE(fl)) goto L_2F6565;
    /* 2F64F9: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* 2F64FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F64FD: mov ebx, esi */
    ebx = esi;
    /* 2F64FF: mov dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4u);
L_2F6506: ;
    /* 2F6506: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6508: call 0x2f5a38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F5A38)(P_U32(esp, 0));
    esp += 4;
    /* 2F650D: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6510: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F6513: jne 0x2f6506 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F6506; }
    /* 2F6515: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2F6517: ;
    /* 2F6517: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6518: call 0x2f4963 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4963)(P_U32(esp, 0));
    esp += 4;
    /* 2F651D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F651F: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2F6522: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6523: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6524: call 0x2f5a94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5A94)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6529: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F652B: jl 0x2f6533 */
    if (CC_L(fl)) goto L_2F6533;
    /* 2F652D: test byte ptr [ebp - 4], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F6531: jne 0x2f6517 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F6517; }
L_2F6533: ;
    /* 2F6533: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F6535: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6537: je 0x2f6542 */
    if (CC_E(fl)) goto L_2F6542;
    /* 2F6539: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F653A: call 0x2f45b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45B7)(P_U32(esp, 0));
    esp += 4;
    /* 2F653F: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F6542: ;
    /* 2F6542: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F6543: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6546: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6549: jb 0x2f6517 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F6517; }
    /* 2F654B: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 2F654E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6550: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6551: je 0x2f655d */
    if (CC_E(fl)) goto L_2F655D;
    /* 2F6553: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6554: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2F6559: and dword ptr [edi + 0x28], 0 */
    U32((edi + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F655D: ;
    /* 2F655D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F655E: call 0x2f43aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F43AA)(P_U32(esp, 0));
    esp += 4;
    /* 2F6563: mov esi, eax */
    esi = eax;
L_2F6565: ;
    /* 2F6565: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6569: je 0x2f6576 */
    if (CC_E(fl)) goto L_2F6576;
    /* 2F656B: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6570: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F6576: ;
    /* 2F6576: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6577: mov eax, esi */
    eax = esi;
    /* 2F6579: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F657A: ;
    /* 2F657A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F657B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
