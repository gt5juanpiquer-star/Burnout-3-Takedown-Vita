/* 0x0020FF34 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D443C(void);
extern void fn_0020FEB3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020FF34(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5608);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_20FF34: ;
    /* 20FF34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FF35: mov ebp, esp */
    ebp = esp;
    /* 20FF37: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 20FF3A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FF3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FF3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FF3D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 20FF40: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20FF43: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20FF45: jne 0x20ff73 */
    if (CC_NE(fl)) goto L_20FF73;
    /* 20FF47: mov esi, dword ptr [0x76b7a4] */
    esi = U32(0x0076B7A4u, 0);
    /* 20FF4D: mov edi, ecx */
    edi = ecx;
    /* 20FF4F: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20FF51: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FF54: mov ebx, 0x76b7a0 */
    ebx = 0x76B7A0u;
    /* 20FF59: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 20FF5C: jne 0x20ffa3 */
    if (CC_NE(fl)) goto L_20FFA3;
    /* 20FF5E: mov eax, dword ptr [0x76b948] */
    eax = U32(0x0076B948u, 0);
    /* 20FF63: cmp eax, dword ptr [0x3c6150] */
    (void)lf_sub(&fl, eax, U32(0x003C6150u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20FF69: jb 0x20ffa3 */
    if (CC_B(fl)) goto L_20FFA3;
L_20FF6B: ;
    /* 20FF6B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_20FF6C: ;
    /* 20FF6C: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 20FF71: jmp 0x20ffd3 */
    goto L_20FFD3;
L_20FF73: ;
    /* 20FF73: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FF76: mov ebx, 0x76b950 */
    ebx = 0x76B950u;
    /* 20FF7B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 20FF7E: je 0x20ff90 */
    if (CC_E(fl)) goto L_20FF90;
    /* 20FF80: cmp edi, dword ptr [0x41d0ec] */
    (void)lf_sub(&fl, edi, U32(0x0041D0ECu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20FF86: jb 0x20ff6b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20FF6B; }
    /* 20FF88: mov dword ptr [0x3c6150], edi */
    U32(0x003C6150u, 0) = (uint32_t)(edi);
    /* 20FF8E: jmp 0x20ffa0 */
    goto L_20FFA0;
L_20FF90: ;
    /* 20FF90: cmp edi, dword ptr [0x3c6150] */
    (void)lf_sub(&fl, edi, U32(0x003C6150u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20FF96: jae 0x20ff6b */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_20FF6B; }
    /* 20FF98: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 20FF9B: mov dword ptr [0x41d0ec], eax */
    U32(0x0041D0ECu, 0) = (uint32_t)(eax);
L_20FFA0: ;
    /* 20FFA0: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_20FFA3: ;
    /* 20FFA3: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 20FFA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FFA7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FFA8: call 0x20feb3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020FEB3)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20FFAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FFAF: je 0x20ffd3 */
    if (CC_E(fl)) goto L_20FFD3;
    /* 20FFB1: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 20FFB3: lea esi, [eax + esi*4] */
    esi = (eax + esi * 4);
    /* 20FFB6: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FFB9: je 0x20ffbf */
    if (CC_E(fl)) goto L_20FFBF;
    /* 20FFBB: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20FFBD: jmp 0x20ff6c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20FF6C; }
L_20FFBF: ;
    /* 20FFBF: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 20FFC2: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 20FFC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FFC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20FFC8: call 0x1d443c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D443C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20FFCD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FFCF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 20FFD1: jne 0x20ffd7 */
    if (CC_NE(fl)) goto L_20FFD7;
L_20FFD3: ;
    /* 20FFD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FFD5: jmp 0x21000f */
    goto L_21000F;
L_20FFD7: ;
    /* 20FFD7: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FFDB: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 20FFDE: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 20FFE5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20FFE7: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 20FFE9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20FFEB: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 20FFEE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20FFF0: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 20FFF3: jne 0x21000d */
    if (CC_NE(fl)) goto L_21000D;
    /* 20FFF5: mov eax, dword ptr [0x76b948] */
    eax = U32(0x0076B948u, 0);
    /* 20FFFA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20FFFB: cmp eax, dword ptr [0x41d0ec] */
    (void)lf_sub(&fl, eax, U32(0x0041D0ECu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 210001: mov dword ptr [0x76b948], eax */
    U32(0x0076B948u, 0) = (uint32_t)(eax);
    /* 210006: jbe 0x21000d */
    if (CC_BE(fl)) goto L_21000D;
    /* 210008: mov dword ptr [0x41d0ec], eax */
    U32(0x0041D0ECu, 0) = (uint32_t)(eax);
L_21000D: ;
    /* 21000D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
L_21000F: ;
    /* 21000F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210010: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210011: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210012: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 210013: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
