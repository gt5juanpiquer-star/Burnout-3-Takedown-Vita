/* 0x00178EC0 — elevado automáticamente de 407 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00173FA0(void);
extern void fn_00174390(void);
extern void fn_00178860(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00178EC0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
L_178EC0: ;
    /* 178EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178EC1: mov ebp, esp */
    ebp = esp;
    /* 178EC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 178EC6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 178EC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178ECA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178ECB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178ECC: mov ebx, ecx */
    ebx = ecx;
    /* 178ECE: mov esi, edx */
    esi = edx;
    /* 178ED0: mov edi, eax */
    edi = eax;
    /* 178ED2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178ED3: mov ecx, edi */
    ecx = edi;
    /* 178ED5: mov edx, ebx */
    edx = ebx;
    /* 178ED7: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 178EDC: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 178EDE: je 0x178ee8 */
    if (CC_E(fl)) goto L_178EE8;
    /* 178EE0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 178EE2: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 178EE6: jmp 0x178efc */
    goto L_178EFC;
L_178EE8: ;
    /* 178EE8: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 178EEA: je 0x179045 */
    if (CC_E(fl)) goto L_179045;
    /* 178EF0: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 178EF8: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_178EFC: ;
    /* 178EFC: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 178EFF: movzx eax, di */
    eax = LO16(edi);
    /* 178F02: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 178F05: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 178F08: lea ebx, [eax + edx*2] */
    ebx = (eax + edx * 2);
    /* 178F0B: mov al, byte ptr [ebx + esi + 4] */
    SET_LO8(eax, U8((ebx + esi + 0x4u), 0));
    /* 178F0F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178F11: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 178F13: mov cx, word ptr [ebx + esi*2 + 6] */
    SET_LO16(ecx, U16((ebx + esi * 2 + 0x6u), 0));
    /* 178F18: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 178F1C: je 0x178f3c */
    if (CC_E(fl)) goto L_178F3C;
    /* 178F1E: movzx esi, al */
    esi = LO8(eax);
    /* 178F21: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 178F24: mov edi, dword ptr [esi + 0x60ede0] */
    edi = U32((esi + 0x60EDE0u), 0);
    /* 178F2A: mov edx, 1 */
    edx = 0x1u;
    /* 178F2F: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 178F34: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 178F36: jne 0x178f43 */
    if (CC_NE(fl)) goto L_178F43;
    /* 178F38: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_178F3C: ;
    /* 178F3C: mov eax, 4 */
    eax = 0x4u;
    /* 178F41: jmp 0x178f66 */
    goto L_178F66;
L_178F43: ;
    /* 178F43: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 178F47: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 178F4A: mov edx, dword ptr [edx + 0x154] */
    edx = U32((edx + 0x154u), 0);
    /* 178F50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178F51: lea ecx, [esi + 0x60eddc] */
    ecx = (esi + 0x60EDDCu);
    /* 178F57: add edx, 0x1a00 */
    edx = lf_add(&fl, edx, 0x1A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 178F5D: call 0x178860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00178860)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 178F62: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_178F66: ;
    /* 178F66: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 178F68: jne 0x17904e */
    if (CC_NE(fl)) goto L_17904E;
    /* 178F6E: mov edi, edi */
    edi = edi;
L_178F70: ;
    /* 178F70: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 178F72: mov cl, byte ptr [esi + ebx + 4] */
    SET_LO8(ecx, U8((esi + ebx + 0x4u), 0));
    /* 178F76: je 0x178f92 */
    if (CC_E(fl)) goto L_178F92;
    /* 178F78: movzx eax, cl */
    eax = LO8(ecx);
    /* 178F7B: mov ecx, dword ptr [eax*8 + 0x60ede0] */
    ecx = U32((eax * 8 + 0x60EDE0u), 0);
    /* 178F82: movzx eax, word ptr [esp + 0x1c] */
    eax = P_U16((esp + 0x1Cu), 0);
    /* 178F87: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 178F8A: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 178F8D: lea ebx, [eax + edx*2] */
    ebx = (eax + edx * 2);
    /* 178F90: jmp 0x178faa */
    goto L_178FAA;
L_178F92: ;
    /* 178F92: movzx eax, word ptr [ebx + esi*2 + 6] */
    eax = U16((ebx + esi * 2 + 0x6u), 0);
    /* 178F97: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 178F9A: mov edx, dword ptr [ecx*8 + 0x60ede0] */
    edx = U32((ecx * 8 + 0x60EDE0u), 0);
    /* 178FA1: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 178FA4: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 178FA7: lea ebx, [ecx + eax*2] */
    ebx = (ecx + eax * 2);
L_178FAA: ;
    /* 178FAA: mov al, byte ptr [esi + ebx + 4] */
    SET_LO8(eax, U8((esi + ebx + 0x4u), 0));
    /* 178FAE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178FB0: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 178FB2: mov cx, word ptr [ebx + esi*2 + 6] */
    SET_LO16(ecx, U16((ebx + esi * 2 + 0x6u), 0));
    /* 178FB7: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 178FBB: je 0x17903e */
    if (CC_E(fl)) goto L_17903E;
    /* 178FC1: movzx edx, al */
    edx = LO8(eax);
    /* 178FC4: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 178FC7: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 178FCD: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 178FD0: mov esi, 1 */
    esi = 0x1u;
L_178FD5: ;
    /* 178FD5: movzx eax, cx */
    eax = LO16(ecx);
    /* 178FD8: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 178FDB: mov al, byte ptr [edi + eax*2 + 3] */
    SET_LO8(eax, U8((edi + eax * 2 + 0x3u), 0));
    /* 178FDF: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 178FE1: add esi, 0xffff */
    esi = lf_add(&fl, esi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 178FE7: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 178FE9: je 0x17903a */
    if (CC_E(fl)) goto L_17903A;
    /* 178FEB: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 178FF1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178FF2: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 178FF6: jb 0x179001 */
    if (CC_B(fl)) goto L_179001;
    /* 178FF8: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 178FFB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 178FFD: je 0x179006 */
    if (CC_E(fl)) goto L_179006;
    /* 178FFF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_179001: ;
    /* 179001: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 179004: jne 0x178fd5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_178FD5; }
L_179006: ;
    /* 179006: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 17900A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17900B: lea ecx, [edx + 0x60eddc] */
    ecx = (edx + 0x60EDDCu);
    /* 179011: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 179014: mov edx, dword ptr [edx + 0x154] */
    edx = U32((edx + 0x154u), 0);
    /* 17901A: add edx, 0x1a00 */
    edx = lf_add(&fl, edx, 0x1A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 179020: call 0x178860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00178860)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 179025: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_179029: ;
    /* 179029: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 17902B: je 0x178f70 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_178F70; }
    /* 179031: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 179032: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 179033: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 179034: mov esp, ebp */
    esp = ebp;
    /* 179036: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 179037: ret 8 */
    goto Lret;
L_17903A: ;
    /* 17903A: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_17903E: ;
    /* 17903E: mov eax, 4 */
    eax = 0x4u;
    /* 179043: jmp 0x179029 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_179029; }
L_179045: ;
    /* 179045: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 179048: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 17904B: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_17904E: ;
    /* 17904E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17904F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 179050: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 179051: mov esp, ebp */
    esp = ebp;
    /* 179053: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 179054: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
