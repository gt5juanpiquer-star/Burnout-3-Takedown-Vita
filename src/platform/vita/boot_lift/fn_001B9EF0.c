/* 0x001B9EF0 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B9EF0(uint32_t esi)
{
    XB_COV(3901);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1B9EF0: ;
    /* 1B9EF0: mov al, byte ptr [esi + 0x20] */
    SET_LO8(eax, U8((esi + 0x20u), 0));
    /* 1B9EF3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B9EF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9EF6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9EF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9EF8: je 0x1b9fae */
    if (CC_E(fl)) goto L_1B9FAE;
    /* 1B9EFE: mov al, byte ptr [esi + 0x21] */
    SET_LO8(eax, U8((esi + 0x21u), 0));
    /* 1B9F01: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B9F03: je 0x1b9fae */
    if (CC_E(fl)) goto L_1B9FAE;
    /* 1B9F09: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1B9F0C: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1B9F12: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1B9F14: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F16: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F18: jle 0x1b9f5d */
    if (CC_LE(fl)) goto L_1B9F5D;
    /* 1B9F1A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F1C: lea esp, [esp] */
    esp = (esp);
L_1B9F20: ;
    /* 1B9F20: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B9F22: jne 0x1b9fae */
    if (CC_NE(fl)) goto L_1B9FAE;
    /* 1B9F28: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 1B9F2B: lea ecx, [esi + 0x3a8] */
    ecx = (esi + 0x3A8u);
    /* 1B9F31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9F32: lea eax, [edx + ebp + 0x1c4] */
    eax = (edx + ebp + 0x1C4u);
    /* 1B9F39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9F3A: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9F3F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F44: jne 0x1b9f48 */
    if (CC_NE(fl)) goto L_1B9F48;
    /* 1B9F46: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_1B9F48: ;
    /* 1B9F48: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 1B9F4B: mov eax, dword ptr [ecx + 0x1bc] */
    eax = U32((ecx + 0x1BCu), 0);
    /* 1B9F51: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B9F52: add ebp, 0x64 */
    ebp = lf_add(&fl, ebp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F55: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9F57: jl 0x1b9f20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B9F20; }
    /* 1B9F59: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B9F5B: jne 0x1b9fae */
    if (CC_NE(fl)) goto L_1B9FAE;
L_1B9F5D: ;
    /* 1B9F5D: mov al, byte ptr [esi + 0x4ce] */
    SET_LO8(eax, U8((esi + 0x4CEu), 0));
    /* 1B9F63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B9F65: mov byte ptr [esi + 0x20], 0 */
    U8((esi + 0x20u), 0) = (uint8_t)(0x0u);
    /* 1B9F69: mov byte ptr [esi + 0x21], 0 */
    U8((esi + 0x21u), 0) = (uint8_t)(0x0u);
    /* 1B9F6D: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B9F74: mov dword ptr [esi + 0x38], 0 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x0u);
    /* 1B9F7B: mov byte ptr [esi + 0x348], 0 */
    U8((esi + 0x348u), 0) = (uint8_t)(0x0u);
    /* 1B9F82: je 0x1b9f8f */
    if (CC_E(fl)) goto L_1B9F8F;
    /* 1B9F84: mov edx, dword ptr [esi + 0x3e0] */
    edx = U32((esi + 0x3E0u), 0);
    /* 1B9F8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9F8B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1B9F8D: jmp 0x1b9f98 */
    goto L_1B9F98;
L_1B9F8F: ;
    /* 1B9F8F: mov eax, dword ptr [esi + 0x3e0] */
    eax = U32((esi + 0x3E0u), 0);
    /* 1B9F95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9F96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_1B9F98: ;
    /* 1B9F98: call dword ptr [esi + 0x3dc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x3DCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9F9E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9FA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B9FA2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B9FA3: mov byte ptr [esi + 0x4ce], 0 */
    U8((esi + 0x4CEu), 0) = (uint8_t)(0x0u);
    /* 1B9FAA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B9FAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9FAD: ret  */
    goto Lret;
L_1B9FAE: ;
    /* 1B9FAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B9FAF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B9FB0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B9FB2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9FB3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
