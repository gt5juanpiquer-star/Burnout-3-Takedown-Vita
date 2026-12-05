/* 0x00064BE0 — elevado automáticamente de 490 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0001BF70(void);
extern void fn_0005EAC0(void);
extern void fn_00064B20(void);
extern void fn_00064DD0(void);
extern void fn_000657A0(void);
extern void fn_00065DF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00064BE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1742);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_64BE0: ;

    /* 64BE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64BE1: mov ebp, esp */
    ebp = esp;
    /* 64BE3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 64BE6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64BE7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 64BEA: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 64BED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64BEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64BEF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64BF0: mov ebx, ecx */
    ebx = ecx;
    /* 64BF2: je 0x64cf3 */
    if (CC_E(fl)) goto L_64CF3;
    /* 64BF8: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64BFB: jne 0x64dc1 */
    if (CC_NE(fl)) goto L_64DC1;
    /* 64C01: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 64C04: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 64C07: je 0x64c12 */
    if (CC_E(fl)) goto L_64C12;
    /* 64C09: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64C0C: jne 0x64dc1 */
    if (CC_NE(fl)) goto L_64DC1;
L_64C12: ;
    /* 64C12: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 64C15: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 64C16: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64C17: je 0x64c5a */
    if (CC_E(fl)) goto L_64C5A;
    /* 64C19: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 64C1A: je 0x64c23 */
    if (CC_E(fl)) goto L_64C23;
    /* 64C1C: call 0x64dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00064DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 64C21: jmp 0x64c5f */
    goto L_64C5F;
L_64C23: ;
    /* 64C23: call 0x65df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00065DF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 64C28: mov al, byte ptr [ebx + 0x2e] */
    SET_LO8(eax, U8((ebx + 0x2Eu), 0));
    /* 64C2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64C2D: je 0x64dc1 */
    if (CC_E(fl)) goto L_64DC1;
    /* 64C33: mov al, byte ptr [0x4640a8] */
    SET_LO8(eax, U8(0x004640A8u, 0));
    /* 64C38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64C3A: je 0x64c5f */
    if (CC_E(fl)) goto L_64C5F;
    /* 64C3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64C3D: mov dword ptr [ebx + 0x28], 0xffffffff */
    U32((ebx + 0x28u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 64C44: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 64C48: mov byte ptr [ebx + 0x2e], 0 */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 64C4C: mov dword ptr [ebx + 0x18], 0 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x0u);
    /* 64C53: call 0x64dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00064DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 64C58: jmp 0x64c5f */
    goto L_64C5F;
L_64C5A: ;
    /* 64C5A: call 0x657a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000657A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_64C5F: ;
    /* 64C5F: mov al, byte ptr [ebx + 0x2e] */
    SET_LO8(eax, U8((ebx + 0x2Eu), 0));
    /* 64C62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64C64: je 0x64dc1 */
    if (CC_E(fl)) goto L_64DC1;
    /* 64C6A: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 64C6F: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001BF70)(eax);
    /* 64C74: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 64C79: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64C7B: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 64C80: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 64C85: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 64C8A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 64C8C: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 64C8E: mov byte ptr [0x46410b], 0 */
    U8(0x0046410Bu, 0) = (uint8_t)(0x0u);
    /* 64C95: je 0x64cbd */
    if (CC_E(fl)) goto L_64CBD;
    /* 64C97: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 64C9C: push 0x9f9b21b */
    esp -= 4;
    P_U32(esp, 0) = 0x9F9B21Bu;
    /* 64CA1: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64CA6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64CA8: mov byte ptr [0x4a2104], 0 */
    U8(0x004A2104u, 0) = (uint8_t)(0x0u);
    /* 64CAF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64CB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64CB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64CB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64CB7: mov esp, ebp */
    esp = ebp;
    /* 64CB9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64CBA: ret 0x10 */
    goto Lret;
L_64CBD: ;
    /* 64CBD: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 64CC2: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001BF70)(eax);
    /* 64CC7: mov al, byte ptr [0x4d462b] */
    SET_LO8(eax, U8(0x004D462Bu, 0));
    /* 64CCC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64CCE: jle 0x64ce3 */
    if (CC_LE(fl)) goto L_64CE3;
    /* 64CD0: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 64CD5: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 64CDA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64CDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64CDC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64CDD: mov esp, ebp */
    esp = ebp;
    /* 64CDF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64CE0: ret 0x10 */
    goto Lret;
L_64CE3: ;
    /* 64CE3: mov eax, ebx */
    eax = ebx;
    /* 64CE5: call 0x64b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00064B20)(eax);
    /* 64CEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64CEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64CEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64CED: mov esp, ebp */
    esp = ebp;
    /* 64CEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64CF0: ret 0x10 */
    goto Lret;
L_64CF3: ;
    /* 64CF3: cmp dword ptr [ebp + 0x10], 0x567e78 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x567E78u, 0xFFFFFFFFu, 0x80000000u);
    /* 64CFA: mov eax, 1 */
    eax = 0x1u;
    /* 64CFF: jne 0x64d2f */
    if (CC_NE(fl)) goto L_64D2F;
    /* 64D01: mov cl, byte ptr [0x4643d5] */
    SET_LO8(ecx, U8(0x004643D5u, 0));
    /* 64D07: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 64D09: je 0x64d2a */
    if (CC_E(fl)) goto L_64D2A;
    /* 64D0B: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 64D10: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 64D15: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64D1A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64D1C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64D21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64D22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64D23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64D24: mov esp, ebp */
    esp = ebp;
    /* 64D26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64D27: ret 0x10 */
    goto Lret;
L_64D2A: ;
    /* 64D2A: mov byte ptr [ebx + 0x2d], al */
    U8((ebx + 0x2Du), 0) = (uint8_t)(LO8(eax));
    /* 64D2D: jmp 0x64d33 */
    goto L_64D33;
L_64D2F: ;
    /* 64D2F: mov byte ptr [ebx + 0x2d], 0 */
    U8((ebx + 0x2Du), 0) = (uint8_t)(0x0u);
L_64D33: ;
    /* 64D33: mov cl, byte ptr [0x4640a5] */
    SET_LO8(ecx, U8(0x004640A5u, 0));
    /* 64D39: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 64D3B: mov byte ptr [0x4643d5], al */
    U8(0x004643D5u, 0) = (uint8_t)(LO8(eax));
    /* 64D40: je 0x64ce3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_64CE3; }
    /* 64D42: mov cl, byte ptr [0x464110] */
    SET_LO8(ecx, U8(0x00464110u, 0));
    /* 64D48: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 64D4A: jne 0x64d75 */
    if (CC_NE(fl)) goto L_64D75;
    /* 64D4C: mov cl, byte ptr [0x4640a9] */
    SET_LO8(ecx, U8(0x004640A9u, 0));
    /* 64D52: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 64D54: jne 0x64d75 */
    if (CC_NE(fl)) goto L_64D75;
    /* 64D56: test byte ptr [0x464058], 8 */
    (void)lf_logic(&fl, U8(0x00464058u, 0) & 0x8u, 0xFFu, 0x80u);
    /* 64D5D: jne 0x64d6e */
    if (CC_NE(fl)) goto L_64D6E;
    /* 64D5F: mov cl, byte ptr [0x4640a8] */
    SET_LO8(ecx, U8(0x004640A8u, 0));
    /* 64D65: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 64D67: jne 0x64d6e */
    if (CC_NE(fl)) goto L_64D6E;
    /* 64D69: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 64D6C: jmp 0x64d7c */
    goto L_64D7C;
L_64D6E: ;
    /* 64D6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 64D70: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 64D73: jmp 0x64d7e */
    goto L_64D7E;
L_64D75: ;
    /* 64D75: mov dword ptr [ebx + 0x18], 2 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x2u);
L_64D7C: ;
    /* 64D7C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_64D7E: ;
    /* 64D7E: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 64D81: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 64D84: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 64D87: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 64D8A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 64D8B: mov dword ptr [ebx + 0x28], 0xffffffff */
    U32((ebx + 0x28u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 64D92: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 64D96: mov byte ptr [ebx + 0x2e], 0 */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 64D9A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64D9B: je 0x64dbc */
    if (CC_E(fl)) goto L_64DBC;
    /* 64D9D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 64D9E: je 0x64dae */
    if (CC_E(fl)) goto L_64DAE;
    /* 64DA0: call 0x64dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00064DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 64DA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64DA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64DA7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64DA8: mov esp, ebp */
    esp = ebp;
    /* 64DAA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64DAB: ret 0x10 */
    goto Lret;
L_64DAE: ;
    /* 64DAE: call 0x65df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00065DF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 64DB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64DB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64DB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64DB6: mov esp, ebp */
    esp = ebp;
    /* 64DB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64DB9: ret 0x10 */
    goto Lret;
L_64DBC: ;
    /* 64DBC: call 0x657a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000657A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_64DC1: ;
    /* 64DC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64DC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64DC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64DC4: mov esp, ebp */
    esp = ebp;
    /* 64DC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 64DC7: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
