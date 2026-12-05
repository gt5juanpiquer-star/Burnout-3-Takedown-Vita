/* 0x00157EF0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E160(void);
extern void fn_0001E3C0(void);
extern void fn_00157CE0(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00157EF0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3286);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_157EF0: ;
    /* 157EF0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 157EF3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157EF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157EF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157EF6: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 157EF8: call 0x1e160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001E160)();
    /* 157EFD: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 157F01: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 157F03: jmp 0x157f10 */
    goto L_157F10;
L_157F10: ;
    /* 157F10: mov eax, dword ptr [esi*8 + 0x39dc34] */
    eax = U32((esi * 8 + 0x39DC34u), 0);
    /* 157F17: mov ecx, dword ptr [esi*8 + 0x39dc30] */
    ecx = U32((esi * 8 + 0x39DC30u), 0);
    /* 157F1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157F1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157F20: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 157F24: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 157F29: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 157F2D: mov eax, edx */
    eax = edx;
    /* 157F2F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157F32: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 157F35: je 0x157f4f */
    if (CC_E(fl)) goto L_157F4F;
    /* 157F37: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157F38: je 0x157f46 */
    if (CC_E(fl)) goto L_157F46;
    /* 157F3A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157F3B: jne 0x157fb7 */
    if (CC_NE(fl)) goto L_157FB7;
    /* 157F3D: cmp byte ptr [esp + 0x16], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x16u), 0), 0x41u, 0xFFu, 0x80u);
    /* 157F42: je 0x157f56 */
    if (CC_E(fl)) goto L_157F56;
    /* 157F44: jmp 0x157fb7 */
    goto L_157FB7;
L_157F46: ;
    /* 157F46: cmp byte ptr [esp + 0x16], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x16u), 0), 0x45u, 0xFFu, 0x80u);
    /* 157F4B: je 0x157f56 */
    if (CC_E(fl)) goto L_157F56;
    /* 157F4D: jmp 0x157fb7 */
    goto L_157FB7;
L_157F4F: ;
    /* 157F4F: cmp byte ptr [esp + 0x16], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x16u), 0), 0x55u, 0xFFu, 0x80u);
    /* 157F54: jne 0x157fb7 */
    if (CC_NE(fl)) goto L_157FB7;
L_157F56: ;
    /* 157F56: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 157F5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157F5B: mov ecx, esi */
    ecx = esi;
    /* 157F5D: mov eax, edx */
    eax = edx;
    /* 157F5F: call 0x157ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157CE0)(eax, ecx, P_U32(esp, 0));
    /* 157F64: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 157F67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 157F69: je 0x157fb7 */
    if (CC_E(fl)) goto L_157FB7;
    /* 157F6B: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 157F6E: je 0x157fae */
    if (CC_E(fl)) goto L_157FAE;
    /* 157F70: mov dl, byte ptr [esi + 0x44d428] */
    SET_LO8(edx, U8((esi + 0x44D428u), 0));
    /* 157F76: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 157F78: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 157F7B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 157F7D: jne 0x157fb7 */
    if (CC_NE(fl)) goto L_157FB7;
    /* 157F7F: movsx eax, byte ptr [esi + ebx + 0x3cf] */
    eax = SX8(U8((esi + ebx + 0x3CFu), 0));
    /* 157F87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157F89: jg 0x157fae */
    if (CC_G(fl)) goto L_157FAE;
    /* 157F8B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 157F8F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157F90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157F91: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157F92: call 0x1e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E3C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 157F97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 157F99: je 0x157fa2 */
    if (CC_E(fl)) goto L_157FA2;
    /* 157F9B: mov ebp, 2 */
    ebp = 0x2u;
    /* 157FA0: jmp 0x157fb7 */
    goto L_157FB7;
L_157FA2: ;
    /* 157FA2: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 157FA5: je 0x157fb7 */
    if (CC_E(fl)) goto L_157FB7;
    /* 157FA7: mov ebp, 1 */
    ebp = 0x1u;
    /* 157FAC: jmp 0x157fb7 */
    goto L_157FB7;
L_157FAE: ;
    /* 157FAE: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 157FB0: jne 0x157fb7 */
    if (CC_NE(fl)) goto L_157FB7;
    /* 157FB2: mov ebp, 4 */
    ebp = 0x4u;
L_157FB7: ;
    /* 157FB7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157FB8: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 157FBB: jl 0x157f10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157F10; }
    /* 157FC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157FC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157FC3: mov eax, ebp */
    eax = ebp;
    /* 157FC5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157FC6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 157FC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
