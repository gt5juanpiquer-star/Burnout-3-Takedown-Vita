/* 0x00225BE0 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225AC0(void);
extern void fn_0031AE7C(void);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00225BE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6006);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4144), esp;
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
    esp = lf_base + 4144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_225BE0: ;
    /* 225BE0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 225BE4: cmp eax, 0x19 */
    (void)lf_sub(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 225BE7: jle 0x225bee */
    if (CC_LE(fl)) goto L_225BEE;
    /* 225BE9: mov eax, 0x19 */
    eax = 0x19u;
L_225BEE: ;
    /* 225BEE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225BF0: jle 0x225c87 */
    if (CC_LE(fl)) goto L_225C87;
    /* 225BF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225BF7: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 225BFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225BFC: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 225C00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C02: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 225C06: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 225C09: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 225C0D: lea ecx, [ecx] */
    ecx = (ecx);
L_225C10: ;
    /* 225C10: cmp dword ptr [edi - 8], 0x43 */
    (void)lf_sub(&fl, U32((edi + 0xFFFFFFF8u), 0), 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 225C14: jne 0x225c75 */
    if (CC_NE(fl)) goto L_225C75;
    /* 225C16: test byte ptr [edi], 1 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 225C19: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C1B: lea eax, [edi - 0x18] */
    eax = (edi + 0xFFFFFFE8u);
    /* 225C1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C1F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C20: call 0x225ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00225AC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 225C25: mov esi, eax */
    esi = eax;
    /* 225C27: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 225C2A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 225C2C: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C2E: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 225C31: test eax, 0x10000000 */
    (void)lf_logic(&fl, eax & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 225C36: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C38: test eax, 0x4000000 */
    (void)lf_logic(&fl, eax & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 225C3D: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C3F: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 225C41: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C43: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 225C46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C47: call 0x31ae7c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031AE7C)(P_U32(esp, 0));
    /* 225C4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225C4E: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C50: mov eax, dword ptr [ebx + 0x463c] */
    eax = U32((ebx + 0x463Cu), 0);
    /* 225C56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225C58: je 0x225c75 */
    if (CC_E(fl)) goto L_225C75;
    /* 225C5A: mov edx, dword ptr [ebx + 0x4640] */
    edx = U32((ebx + 0x4640u), 0);
    /* 225C60: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 225C63: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C64: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 225C67: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C69: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 225C6B: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 225C6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C70: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 225C72: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_225C75: ;
    /* 225C75: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 225C79: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 225C7C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225C7D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 225C81: jne 0x225c10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_225C10; }
    /* 225C83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 225C84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 225C85: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 225C86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_225C87: ;
    /* 225C87: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
