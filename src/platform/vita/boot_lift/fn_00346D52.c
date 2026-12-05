/* 0x00346D52 — elevado automáticamente de 1442 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244990(void);
extern void fn_00341925(void);
extern void fn_00341CD5(void);
extern void fn_00341F38(void);
extern void fn_003426DE(void);
extern void fn_0034578D(void);
extern void fn_00346731(void);
extern void fn_00346C8D(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00346D52(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8333);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_346D52: ;
    /* 346D52: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346D53: mov ebp, esp */
    ebp = esp;
    /* 346D55: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 346D58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346D59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346D5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346D5B: mov ebx, ecx */
    ebx = ecx;
    /* 346D5D: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 346D63: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 346D66: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 346D68: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 346D6B: jne 0x346d7b */
    if (CC_NE(fl)) goto L_346D7B;
    /* 346D6D: and byte ptr [ebx + 0x8cc], 0xfd */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 346D74: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 346D76: jmp 0x346e38 */
    goto L_346E38;
L_346D7B: ;
    /* 346D7B: mov ecx, ebx */
    ecx = ebx;
    /* 346D7D: call 0x346c8d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00346C8D)(ecx);
    /* 346D82: and dword ptr [ebx + 0xa78], 0 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 346D89: test byte ptr [ebp + 0xc], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 346D8D: je 0x346de6 */
    if (CC_E(fl)) goto L_346DE6;
    /* 346D8F: or byte ptr [ebx + 0x8cc], 1 */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 346D96: test byte ptr [ebp + 0xc], 2 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 346D9A: mov ax, word ptr [ebx + 0x8cc] */
    SET_LO16(eax, U16((ebx + 0x8CCu), 0));
    /* 346DA1: je 0x346dae */
    if (CC_E(fl)) goto L_346DAE;
    /* 346DA3: or ax, 2 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x2u, 0xFFFFu, 0x8000u));
    /* 346DA7: mov word ptr [ebx + 0x8cc], ax */
    U16((ebx + 0x8CCu), 0) = (uint16_t)(LO16(eax));
L_346DAE: ;
    /* 346DAE: test byte ptr [ebp + 0xc], 4 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 346DB2: je 0x346de6 */
    if (CC_E(fl)) goto L_346DE6;
    /* 346DB4: movzx eax, byte ptr [ebx + 0x26] */
    eax = U8((ebx + 0x26u), 0);
    /* 346DB8: imul eax, eax, 0x18c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x18Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 346DBE: push 0x4a54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4A54454Eu;
    /* 346DC3: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 346DC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346DC7: mov ecx, ebx */
    ecx = ebx;
    /* 346DC9: call 0x341925 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341925)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 346DCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346DD0: mov dword ptr [ebx + 0xa34], eax */
    U32((ebx + 0xA34u), 0) = (uint32_t)(eax);
    /* 346DD6: jne 0x346ddf */
    if (CC_NE(fl)) goto L_346DDF;
    /* 346DD8: mov esi, 0x2747 */
    esi = 0x2747u;
    /* 346DDD: jmp 0x346e2d */
    goto L_346E2D;
L_346DDF: ;
    /* 346DDF: or byte ptr [ebx + 0x8cc], 4 */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) | 0x4u, 0xFFu, 0x80u));
L_346DE6: ;
    /* 346DE6: test byte ptr [ebx + 0x8cc], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 346DED: jne 0x346e16 */
    if (CC_NE(fl)) goto L_346E16;
    /* 346DEF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 346DF2: lea esi, [edi + 0x18c] */
    esi = (edi + 0x18Cu);
    /* 346DF8: lea edi, [ebx + 0x918] */
    edi = (ebx + 0x918u);
    /* 346DFE: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 346DFF: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 346E01: mov ax, word ptr [eax + 0x192] */
    SET_LO16(eax, U16((eax + 0x192u), 0));
    /* 346E08: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 346E0B: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 346E0D: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 346E0F: mov word ptr [ebx + 0x91e], cx */
    U16((ebx + 0x91Eu), 0) = (uint16_t)(LO16(ecx));
L_346E16: ;
    /* 346E16: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 346E18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346E19: call dword ptr [0x36bd1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 346E1F: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 346E21: jne 0x346e48 */
    if (CC_NE(fl)) goto L_346E48;
    /* 346E23: or dword ptr [ebx + 0xa78], 0x80000010 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000010u, 0xFFFFFFFFu, 0x80000000u));
L_346E2D: ;
    /* 346E2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 346E2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 346E31: mov ecx, ebx */
    ecx = ebx;
    /* 346E33: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_346E38: ;
    /* 346E38: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 346E3B: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 346E41: mov eax, esi */
    eax = esi;
    /* 346E43: jmp 0x3470fd */
    goto L_3470FD;
L_346E48: ;
    /* 346E48: test byte ptr [edi + 0x40], 1 */
    (void)lf_logic(&fl, U8((edi + 0x40u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 346E4C: je 0x346e7b */
    if (CC_E(fl)) goto L_346E7B;
    /* 346E4E: lea eax, [edi + 0x42] */
    eax = (edi + 0x42u);
    /* 346E51: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 346E53: jne 0x346e5b */
    if (CC_NE(fl)) goto L_346E5B;
    /* 346E55: cmp word ptr [eax + 4], si */
    (void)lf_sub(&fl, U16((eax + 0x4u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 346E59: je 0x346e71 */
    if (CC_E(fl)) goto L_346E71;
L_346E5B: ;
    /* 346E5B: test byte ptr [eax], 1 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x1u, 0xFFu, 0x80u);
    /* 346E5E: jne 0x346e71 */
    if (CC_NE(fl)) goto L_346E71;
    /* 346E60: or dword ptr [ebx + 0xa78], 0x20 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 346E67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346E68: mov ecx, ebx */
    ecx = ebx;
    /* 346E6A: call 0x3426de */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003426DE)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 346E6F: jmp 0x346e7b */
    goto L_346E7B;
L_346E71: ;
    /* 346E71: or dword ptr [ebx + 0xa78], 0x80000040 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000040u, 0xFFFFFFFFu, 0x80000000u));
L_346E7B: ;
    /* 346E7B: test byte ptr [edi + 0x40], 8 */
    (void)lf_logic(&fl, U8((edi + 0x40u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 346E7F: je 0x346ed7 */
    if (CC_E(fl)) goto L_346ED7;
    /* 346E81: or dword ptr [ebx + 0xa78], 8 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 346E88: or byte ptr [ebx + 0x8cc], 0x40 */
    U8((ebx + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x8CCu), 0) | 0x40u, 0xFFu, 0x80u));
    /* 346E8F: lea eax, [ebx + 0x8f8] */
    eax = (ebx + 0x8F8u);
    /* 346E95: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 346E98: lea esi, [edi + 0x54] */
    esi = (edi + 0x54u);
    /* 346E9B: mov dword ptr [ebp - 0x10], 2 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x2u);
L_346EA2: ;
    /* 346EA2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 346EA4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346EA6: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 346EA9: je 0x346ecf */
    if (CC_E(fl)) goto L_346ECF;
    /* 346EAB: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 346EAE: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 346EB3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346EB5: jne 0x346ec3 */
    if (CC_NE(fl)) goto L_346EC3;
    /* 346EB7: or dword ptr [ebx + 0xa78], 0x80000080 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000080u, 0xFFFFFFFFu, 0x80000000u));
    /* 346EC1: jmp 0x346ecf */
    goto L_346ECF;
L_346EC3: ;
    /* 346EC3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 346EC6: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 346EC9: add dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 346ECD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_346ECF: ;
    /* 346ECF: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 346ED2: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 346ED5: jne 0x346ea2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_346EA2; }
L_346ED7: ;
    /* 346ED7: mov ax, word ptr [edi + 0x40] */
    SET_LO16(eax, U16((edi + 0x40u), 0));
    /* 346EDB: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 346EDD: je 0x346fd4 */
    if (CC_E(fl)) goto L_346FD4;
    /* 346EE3: or dword ptr [ebx + 0xa78], 2 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 346EEA: test byte ptr [ebx + 0x8cc], 4 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 346EF1: jne 0x346f93 */
    if (CC_NE(fl)) goto L_346F93;
    /* 346EF7: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 346EF9: lea eax, [edi + 0x84] */
    eax = (edi + 0x84u);
    /* 346EFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F00: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 346F02: lea eax, [ebx + 0x962] */
    eax = (ebx + 0x962u);
    /* 346F08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F09: mov ecx, ebx */
    ecx = ebx;
    /* 346F0B: call 0x34578d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034578D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 346F10: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346F12: jne 0x346f1e */
    if (CC_NE(fl)) goto L_346F1E;
    /* 346F14: or dword ptr [ebx + 0xa78], 0x80000100 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000100u, 0xFFFFFFFFu, 0x80000000u));
L_346F1E: ;
    /* 346F1E: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 346F20: lea eax, [edi + 0xc4] */
    eax = (edi + 0xC4u);
    /* 346F26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F27: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 346F29: lea eax, [ebx + 0x9a2] */
    eax = (ebx + 0x9A2u);
    /* 346F2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F30: mov ecx, ebx */
    ecx = ebx;
    /* 346F32: call 0x34578d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034578D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 346F37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346F39: jne 0x346f45 */
    if (CC_NE(fl)) goto L_346F45;
    /* 346F3B: or dword ptr [ebx + 0xa78], 0x80000200 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000200u, 0xFFFFFFFFu, 0x80000000u));
L_346F45: ;
    /* 346F45: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 346F47: lea eax, [edi + 0x104] */
    eax = (edi + 0x104u);
    /* 346F4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F4E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 346F50: lea eax, [ebx + 0x9e2] */
    eax = (ebx + 0x9E2u);
    /* 346F56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F57: mov ecx, ebx */
    ecx = ebx;
    /* 346F59: call 0x34578d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034578D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 346F5E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346F60: jne 0x346f6c */
    if (CC_NE(fl)) goto L_346F6C;
    /* 346F62: or dword ptr [ebx + 0xa78], 0x80000400 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000400u, 0xFFFFFFFFu, 0x80000000u));
L_346F6C: ;
    /* 346F6C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 346F6E: lea eax, [edi + 0x12c] */
    eax = (edi + 0x12Cu);
    /* 346F74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F75: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 346F77: lea eax, [ebx + 0xa0a] */
    eax = (ebx + 0xA0Au);
    /* 346F7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346F7E: mov ecx, ebx */
    ecx = ebx;
    /* 346F80: call 0x34578d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034578D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 346F85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 346F87: jne 0x346f93 */
    if (CC_NE(fl)) goto L_346F93;
    /* 346F89: or dword ptr [ebx + 0xa78], 0x80000800 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000800u, 0xFFFFFFFFu, 0x80000000u));
L_346F93: ;
    /* 346F93: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 346F96: lea esi, [edi + 0x194] */
    esi = (edi + 0x194u);
    /* 346F9C: lea edi, [ebx + 0xa4c] */
    edi = (ebx + 0xA4Cu);
    /* 346FA2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 346FA3: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 346FA5: mov ax, word ptr [eax + 0x19a] */
    SET_LO16(eax, U16((eax + 0x19Au), 0));
    /* 346FAC: mov word ptr [ebx + 0xa52], ax */
    U16((ebx + 0xA52u), 0) = (uint16_t)(LO16(eax));
    /* 346FB3: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 346FB9: mov dword ptr [ebx + 0xa60], eax */
    U32((ebx + 0xA60u), 0) = (uint32_t)(eax);
    /* 346FBF: mov eax, dword ptr [ebx + 0xa78] */
    eax = U32((ebx + 0xA78u), 0);
    /* 346FC5: shr eax, 0x1b */
    eax = lf_shr(&fl, eax, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 346FC8: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 346FCA: and eax, 0xffffff10 */
    eax = lf_logic(&fl, eax & 0xFFFFFF10u, 0xFFFFFFFFu, 0x80000000u);
    /* 346FCF: jmp 0x347083 */
    goto L_347083;
L_346FD4: ;
    /* 346FD4: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 346FD6: je 0x347088 */
    if (CC_E(fl)) goto L_347088;
    /* 346FDC: or dword ptr [ebx + 0xa78], 4 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 346FE3: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 346FE6: lea esi, [ebx + 0x8f0] */
    esi = (ebx + 0x8F0u);
    /* 346FEC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 346FEE: mov eax, dword ptr [edi + 0x4c] */
    eax = U32((edi + 0x4Cu), 0);
    /* 346FF1: mov dword ptr [ebx + 0x8f4], eax */
    U32((ebx + 0x8F4u), 0) = (uint32_t)(eax);
    /* 346FF7: mov eax, dword ptr [edi + 0x50] */
    eax = U32((edi + 0x50u), 0);
    /* 346FFA: mov ecx, esi */
    ecx = esi;
    /* 346FFC: mov dword ptr [ebx + 0x908], eax */
    U32((ebx + 0x908u), 0) = (uint32_t)(eax);
    /* 347002: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 347007: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347009: jne 0x347017 */
    if (CC_NE(fl)) goto L_347017;
    /* 34700B: and dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34700D: or dword ptr [ebx + 0xa78], 0x80000100 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000100u, 0xFFFFFFFFu, 0x80000000u));
L_347017: ;
    /* 347017: mov eax, dword ptr [ebx + 0x8f4] */
    eax = U32((ebx + 0x8F4u), 0);
    /* 34701D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34701F: je 0x34702c */
    if (CC_E(fl)) goto L_34702C;
    /* 347021: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 347023: not eax */
    eax = ~eax;
    /* 347025: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 347028: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34702A: je 0x347049 */
    if (CC_E(fl)) goto L_347049;
L_34702C: ;
    /* 34702C: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 34702F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347030: mov ecx, esi */
    ecx = esi;
    /* 347032: call 0x341cd5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341CD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 347037: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 347039: or dword ptr [ebx + 0xa78], 0x80000200 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000200u, 0xFFFFFFFFu, 0x80000000u));
    /* 347043: mov dword ptr [ebx + 0x8f4], eax */
    U32((ebx + 0x8F4u), 0) = (uint32_t)(eax);
L_347049: ;
    /* 347049: lea edi, [ebx + 0x908] */
    edi = (ebx + 0x908u);
    /* 34704F: mov ecx, edi */
    ecx = edi;
    /* 347051: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 347056: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347058: je 0x347070 */
    if (CC_E(fl)) goto L_347070;
    /* 34705A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34705C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34705E: je 0x34707d */
    if (CC_E(fl)) goto L_34707D;
    /* 347060: mov ecx, dword ptr [ebx + 0x8f4] */
    ecx = U32((ebx + 0x8F4u), 0);
    /* 347066: mov edx, ecx */
    edx = ecx;
    /* 347068: and edx, dword ptr [edi] */
    edx = lf_logic(&fl, edx & U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34706A: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34706C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34706E: je 0x34707d */
    if (CC_E(fl)) goto L_34707D;
L_347070: ;
    /* 347070: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 347073: or dword ptr [ebx + 0xa78], 0x80000400 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000400u, 0xFFFFFFFFu, 0x80000000u));
L_34707D: ;
    /* 34707D: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 347080: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
L_347083: ;
    /* 347083: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347085: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347086: jmp 0x3470eb */
    goto L_3470EB;
L_347088: ;
    /* 347088: test byte ptr [ebx + 5], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x5u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34708C: mov ecx, ebx */
    ecx = ebx;
    /* 34708E: je 0x347096 */
    if (CC_E(fl)) goto L_347096;
    /* 347090: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347092: push 0x17 */
    esp -= 4;
    P_U32(esp, 0) = 0x17u;
    /* 347094: jmp 0x3470ed */
    goto L_3470ED;
L_347096: ;
    /* 347096: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 347098: lea eax, [edi + 0x5c] */
    eax = (edi + 0x5Cu);
    /* 34709B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34709C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 34709E: lea eax, [ebx + 0x93a] */
    eax = (ebx + 0x93Au);
    /* 3470A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3470A5: call 0x34578d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034578D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3470AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3470AC: jne 0x3470b8 */
    if (CC_NE(fl)) goto L_3470B8;
    /* 3470AE: or dword ptr [ebx + 0xa78], 0x80000100 */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | 0x80000100u, 0xFFFFFFFFu, 0x80000000u));
L_3470B8: ;
    /* 3470B8: test byte ptr [ebx + 0x8cc], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 3470BF: jne 0x3470e7 */
    if (CC_NE(fl)) goto L_3470E7;
    /* 3470C1: mov eax, dword ptr [edi + 0x160] */
    eax = U32((edi + 0x160u), 0);
    /* 3470C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3470C9: lea esi, [ebx + 0x8f0] */
    esi = (ebx + 0x8F0u);
    /* 3470CF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3470D1: je 0x347104 */
    if (CC_E(fl)) goto L_347104;
    /* 3470D3: mov ecx, esi */
    ecx = esi;
    /* 3470D5: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 3470DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3470DC: jne 0x347104 */
    if (CC_NE(fl)) goto L_347104;
    /* 3470DE: and dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
L_3470E0: ;
    /* 3470E0: or byte ptr [ebx + 0xa79], 4 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x4u, 0xFFu, 0x80u));
L_3470E7: ;
    /* 3470E7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3470E9: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
L_3470EB: ;
    /* 3470EB: mov ecx, ebx */
    ecx = ebx;
L_3470ED: ;
    /* 3470ED: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 3470F2: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 3470F5: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 3470FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3470FD: ;
    /* 3470FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3470FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3470FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 347100: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 347101: ret 8 */
    goto Lret;
L_347104: ;
    /* 347104: mov ecx, dword ptr [edi + 0x154] */
    ecx = U32((edi + 0x154u), 0);
    /* 34710A: mov eax, dword ptr [edi + 0x158] */
    eax = U32((edi + 0x158u), 0);
    /* 347110: mov edx, ecx */
    edx = ecx;
    /* 347112: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347114: je 0x3470e7 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3470E7; }
    /* 347116: cmp eax, dword ptr [0x34c554] */
    (void)lf_sub(&fl, eax, U32(0x0034C554u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34711C: jl 0x3470e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 34711E: jg 0x347128 */
    if (CC_G(fl)) goto L_347128;
    /* 347120: cmp ecx, dword ptr [0x34c550] */
    (void)lf_sub(&fl, ecx, U32(0x0034C550u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 347126: jb 0x3470e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3470E0; }
L_347128: ;
    /* 347128: movzx ecx, byte ptr [ebx + 0x22] */
    ecx = U8((ebx + 0x22u), 0);
    /* 34712C: mov eax, dword ptr [edi + 0x15c] */
    eax = U32((edi + 0x15Cu), 0);
    /* 347132: imul ecx, ecx, 0xe10 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xE10u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 347138: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34713A: jb 0x3470e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 34713C: movzx ecx, byte ptr [ebx + 0x23] */
    ecx = U8((ebx + 0x23u), 0);
    /* 347140: imul ecx, ecx, 0x15180 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x15180u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 347146: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347148: ja 0x3470e0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 34714A: lea ecx, [edi + 0x160] */
    ecx = (edi + 0x160u);
    /* 347150: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 347155: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347157: je 0x3470e0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 347159: mov eax, dword ptr [edi + 0x164] */
    eax = U32((edi + 0x164u), 0);
    /* 34715F: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 347161: not eax */
    eax = ~eax;
    /* 347163: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 347166: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347168: jne 0x3470e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 34716E: lea ecx, [edi + 0x168] */
    ecx = (edi + 0x168u);
    /* 347174: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 347177: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 34717C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34717E: je 0x3470e0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 347184: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 347188: lea esi, [edi + 0x16c] */
    esi = (edi + 0x16Cu);
    /* 34718E: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 347191: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 347194: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 347197: jmp 0x3471b0 */
    goto L_3471B0;
L_347199: ;
    /* 347199: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34719C: je 0x3471b5 */
    if (CC_E(fl)) goto L_3471B5;
    /* 34719E: mov ecx, esi */
    ecx = esi;
    /* 3471A0: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 3471A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3471A7: je 0x3470e0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3470E0; }
    /* 3471AD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_3471B0: ;
    /* 3471B0: cmp esi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3471B3: jb 0x347199 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_347199; }
L_3471B5: ;
    /* 3471B5: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3471B8: cmp dword ptr [ebp - 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3471BC: lea esi, [edi + 0x17c] */
    esi = (edi + 0x17Cu);
    /* 3471C2: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 3471C5: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 3471C8: jb 0x3471b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3471B0; }
    /* 3471CA: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 3471CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3471CE: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3471D4: mov eax, dword ptr [edi + 0x158] */
    eax = U32((edi + 0x158u), 0);
    /* 3471DA: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 3471DD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3471DF: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 3471E5: jl 0x3472e8 */
    if (CC_L(fl)) goto L_3472E8;
    /* 3471EB: jg 0x3471f6 */
    if (CC_G(fl)) goto L_3471F6;
    /* 3471ED: cmp dword ptr [ebp - 0x1c], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3471F0: jb 0x3472e8 */
    if (CC_B(fl)) goto L_3472E8;
L_3471F6: ;
    /* 3471F6: mov esi, dword ptr [edi + 0x15c] */
    esi = U32((edi + 0x15Cu), 0);
    /* 3471FC: mov eax, esi */
    eax = esi;
    /* 3471FE: mov edx, 0x989680 */
    edx = 0x989680u;
    /* 347203: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 347205: add eax, dword ptr [edi + 0x154] */
    eax = lf_add(&fl, eax, U32((edi + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34720B: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 34720E: mov edx, dword ptr [edi + 0x158] */
    edx = U32((edi + 0x158u), 0);
    /* 347214: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 347217: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34721A: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34721C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34721E: jg 0x3472e8 */
    if (CC_G(fl)) goto L_3472E8;
    /* 347224: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 347227: jl 0x347232 */
    if (CC_L(fl)) goto L_347232;
    /* 347229: cmp eax, dword ptr [ebp - 0x24] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34722C: jae 0x3472e8 */
    if (CC_AE(fl)) goto L_3472E8;
L_347232: ;
    /* 347232: sub eax, dword ptr [edi + 0x154] */
    eax = lf_sub(&fl, eax, U32((edi + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 347238: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34723A: sbb ecx, dword ptr [edi + 0x158] */
    ecx = lf_sbb(&fl, ecx, U32((edi + 0x158u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 347240: push 0x989680 */
    esp -= 4;
    P_U32(esp, 0) = 0x989680u;
    /* 347245: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347246: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347247: call 0x244990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34724C: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34724E: movzx eax, byte ptr [ebx + 0x22] */
    eax = U8((ebx + 0x22u), 0);
    /* 347252: imul eax, eax, 0xe10 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xE10u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 347258: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34725A: jb 0x3472e8 */
    if (CC_B(fl)) goto L_3472E8;
    /* 347260: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 347266: mov dword ptr [ebx + 0x920], eax */
    U32((ebx + 0x920u), 0) = (uint32_t)(eax);
    /* 34726C: mov eax, esi */
    eax = esi;
    /* 34726E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 347270: mov dword ptr [ebx + 0x924], eax */
    U32((ebx + 0x924u), 0) = (uint32_t)(eax);
    /* 347276: mov eax, esi */
    eax = esi;
    /* 347278: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34727B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34727E: mov dword ptr [ebx + 0x928], eax */
    U32((ebx + 0x928u), 0) = (uint32_t)(eax);
    /* 347284: mov dword ptr [ebx + 0x92c], esi */
    U32((ebx + 0x92Cu), 0) = (uint32_t)(esi);
    /* 34728A: mov eax, dword ptr [edi + 0x160] */
    eax = U32((edi + 0x160u), 0);
    /* 347290: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 347293: mov dword ptr [ebx + 0x8f0], eax */
    U32((ebx + 0x8F0u), 0) = (uint32_t)(eax);
    /* 347299: mov eax, dword ptr [edi + 0x164] */
    eax = U32((edi + 0x164u), 0);
    /* 34729F: mov dword ptr [ebx + 0x8f4], eax */
    U32((ebx + 0x8F4u), 0) = (uint32_t)(eax);
    /* 3472A5: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3472A8: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3472AA: mov dword ptr [ebx + 0x930], eax */
    U32((ebx + 0x930u), 0) = (uint32_t)(eax);
    /* 3472B0: mov ax, word ptr [ebx + 0x8cc] */
    SET_LO16(eax, U16((ebx + 0x8CCu), 0));
    /* 3472B7: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 3472B9: lea edi, [ebx + 0x908] */
    edi = (ebx + 0x908u);
    /* 3472BF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472C0: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472C1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472C2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472C3: jne 0x3472d8 */
    if (CC_NE(fl)) goto L_3472D8;
    /* 3472C5: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3472C8: add esi, 0x17c */
    esi = lf_add(&fl, esi, 0x17Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3472CE: lea edi, [ebx + 0x8f8] */
    edi = (ebx + 0x8F8u);
    /* 3472D4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472D5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472D6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3472D7: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_3472D8: ;
    /* 3472D8: or ax, 0x10 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x10u, 0xFFFFu, 0x8000u));
    /* 3472DC: mov word ptr [ebx + 0x8cc], ax */
    U16((ebx + 0x8CCu), 0) = (uint16_t)(LO16(eax));
    /* 3472E3: jmp 0x3470e7 */
    XB_PUNTO();
    goto L_3470E7;
L_3472E8: ;
    /* 3472E8: or byte ptr [ebx + 0xa79], 2 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 3472EF: jmp 0x3470e7 */
    XB_PUNTO();
    goto L_3470E7;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
