/* 0x00157DA0 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00157DA0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3285);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_157DA0: ;
    /* 157DA0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 157DA3: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 157DA6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157DA7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157DA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157DA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157DAA: je 0x157dd4 */
    if (CC_E(fl)) goto L_157DD4;
    /* 157DAC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157DAD: je 0x157dc3 */
    if (CC_E(fl)) goto L_157DC3;
    /* 157DAF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157DB0: jne 0x157de2 */
    if (CC_NE(fl)) goto L_157DE2;
    /* 157DB2: mov ebx, 7 */
    ebx = 0x7u;
    /* 157DB7: mov ebp, 4 */
    ebp = 0x4u;
    /* 157DBC: mov esi, 3 */
    esi = 0x3u;
    /* 157DC1: jmp 0x157dee */
    goto L_157DEE;
L_157DC3: ;
    /* 157DC3: mov ebx, 3 */
    ebx = 0x3u;
    /* 157DC8: mov ebp, 8 */
    ebp = 0x8u;
    /* 157DCD: mov esi, 4 */
    esi = 0x4u;
    /* 157DD2: jmp 0x157dee */
    goto L_157DEE;
L_157DD4: ;
    /* 157DD4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 157DD6: mov ebp, 6 */
    ebp = 0x6u;
    /* 157DDB: mov esi, 3 */
    esi = 0x3u;
    /* 157DE0: jmp 0x157dee */
    goto L_157DEE;
L_157DE2: ;
    /* 157DE2: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 157DE6: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 157DEA: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
L_157DEE: ;
    /* 157DEE: mov eax, dword ptr [ecx*8 + 0x39dc34] */
    eax = U32((ecx * 8 + 0x39DC34u), 0);
    /* 157DF5: mov ecx, dword ptr [ecx*8 + 0x39dc30] */
    ecx = U32((ecx * 8 + 0x39DC30u), 0);
    /* 157DFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157DFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157DFE: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 157E02: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 157E07: mov dl, byte ptr [esp + 0x2e] */
    SET_LO8(edx, P_U8((esp + 0x2Eu), 0));
    /* 157E0B: mov al, byte ptr [esp + 0x2f] */
    SET_LO8(eax, P_U8((esp + 0x2Fu), 0));
    /* 157E0F: mov cl, byte ptr [esp + 0x30] */
    SET_LO8(ecx, P_U8((esp + 0x30u), 0));
    /* 157E13: mov byte ptr [esp + 0x1c], dl */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(edx));
    /* 157E17: mov dl, byte ptr [esp + 0x31] */
    SET_LO8(edx, P_U8((esp + 0x31u), 0));
    /* 157E1B: mov byte ptr [esp + 0x1d], al */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(LO8(eax));
    /* 157E1F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157E22: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 157E26: mov byte ptr [esp + 0x16], 0x5f */
    P_U8((esp + 0x16u), 0) = (uint8_t)(0x5Fu);
    /* 157E2B: mov byte ptr [esp + 0x17], cl */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(ecx));
    /* 157E2F: mov byte ptr [esp + 0x18], dl */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 157E33: mov byte ptr [esp + 0x19], 0 */
    P_U8((esp + 0x19u), 0) = (uint8_t)(0x0u);
    /* 157E38: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 157E3D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157E3F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 157E41: jle 0x157e61 */
    if (CC_LE(fl)) goto L_157E61;
    /* 157E43: lea edi, [ebx*8 + 0x39e0f8] */
    edi = (ebx * 8 + 0x39E0F8u);
    /* 157E4A: lea ebx, [ebx] */
    ebx = (ebx);
L_157E50: ;
    /* 157E50: cmp eax, dword ptr [edi] */
    (void)lf_sub(&fl, eax, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 157E52: jne 0x157e59 */
    if (CC_NE(fl)) goto L_157E59;
    /* 157E54: cmp edx, dword ptr [edi + 4] */
    (void)lf_sub(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 157E57: je 0x157e6c */
    if (CC_E(fl)) goto L_157E6C;
L_157E59: ;
    /* 157E59: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157E5A: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157E5D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 157E5F: jl 0x157e50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157E50; }
L_157E61: ;
    /* 157E61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157E62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157E63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157E64: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 157E67: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157E68: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 157E6B: ret  */
    goto Lret;
L_157E6C: ;
    /* 157E6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157E6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157E6E: lea eax, [ecx + ebp] */
    eax = (ecx + ebp);
    /* 157E71: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157E72: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157E73: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 157E76: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
