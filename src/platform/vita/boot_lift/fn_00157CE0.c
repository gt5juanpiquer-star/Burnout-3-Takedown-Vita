/* 0x00157CE0 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00157CE0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3284);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_157CE0: ;
    /* 157CE0: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 157CE3: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157CE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157CE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157CE9: je 0x157d09 */
    if (CC_E(fl)) goto L_157D09;
    /* 157CEB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157CEC: je 0x157cfd */
    if (CC_E(fl)) goto L_157CFD;
    /* 157CEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157CEF: jne 0x157d12 */
    if (CC_NE(fl)) goto L_157D12;
    /* 157CF1: mov esi, 7 */
    esi = 0x7u;
    /* 157CF6: mov ebx, 4 */
    ebx = 0x4u;
    /* 157CFB: jmp 0x157d1a */
    goto L_157D1A;
L_157CFD: ;
    /* 157CFD: mov esi, 3 */
    esi = 0x3u;
    /* 157D02: mov ebx, 8 */
    ebx = 0x8u;
    /* 157D07: jmp 0x157d1a */
    goto L_157D1A;
L_157D09: ;
    /* 157D09: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 157D0B: mov ebx, 6 */
    ebx = 0x6u;
    /* 157D10: jmp 0x157d1a */
    goto L_157D1A;
L_157D12: ;
    /* 157D12: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 157D16: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
L_157D1A: ;
    /* 157D1A: mov eax, dword ptr [ecx*8 + 0x39dc34] */
    eax = U32((ecx * 8 + 0x39DC34u), 0);
    /* 157D21: mov ecx, dword ptr [ecx*8 + 0x39dc30] */
    ecx = U32((ecx * 8 + 0x39DC30u), 0);
    /* 157D28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157D29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157D2A: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 157D2E: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 157D33: mov dl, byte ptr [esp + 0x26] */
    SET_LO8(edx, P_U8((esp + 0x26u), 0));
    /* 157D37: mov al, byte ptr [esp + 0x27] */
    SET_LO8(eax, P_U8((esp + 0x27u), 0));
    /* 157D3B: mov cl, byte ptr [esp + 0x28] */
    SET_LO8(ecx, P_U8((esp + 0x28u), 0));
    /* 157D3F: mov byte ptr [esp + 0x14], dl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* 157D43: mov dl, byte ptr [esp + 0x29] */
    SET_LO8(edx, P_U8((esp + 0x29u), 0));
    /* 157D47: mov byte ptr [esp + 0x15], al */
    P_U8((esp + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 157D4B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157D4E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 157D52: mov byte ptr [esp + 0xe], 0x5f */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x5Fu);
    /* 157D57: mov byte ptr [esp + 0xf], cl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 157D5B: mov byte ptr [esp + 0x10], dl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 157D5F: mov byte ptr [esp + 0x11], 0 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x0u);
    /* 157D64: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 157D69: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 157D6D: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 157D6F: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 157D71: cmp eax, dword ptr [esi*8 + 0x39e0f8] */
    (void)lf_sub(&fl, eax, U32((esi * 8 + 0x39E0F8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 157D78: jne 0x157d8c */
    if (CC_NE(fl)) goto L_157D8C;
    /* 157D7A: cmp edx, dword ptr [esi*8 + 0x39e0fc] */
    (void)lf_sub(&fl, edx, U32((esi * 8 + 0x39E0FCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 157D81: jne 0x157d8c */
    if (CC_NE(fl)) goto L_157D8C;
    /* 157D83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157D84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157D85: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 157D87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157D88: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 157D8B: ret  */
    goto Lret;
L_157D8C: ;
    /* 157D8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157D8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157D8E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 157D90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157D91: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 157D94: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
