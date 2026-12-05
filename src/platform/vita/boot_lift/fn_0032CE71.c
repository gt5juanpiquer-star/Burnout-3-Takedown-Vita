/* 0x0032CE71 — elevado automáticamente de 175 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1DBD(void);
extern void fn_003254FF(void);
extern void fn_003396E4(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032CE71(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7860);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32CE71: ;
    /* 32CE71: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE73: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 32CE77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE78: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 32CE7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32CE7C: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 32CE82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE83: mov ebx, ecx */
    ebx = ecx;
    /* 32CE85: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 32CE8A: lea edi, [esi + 0x80] */
    edi = (esi + 0x80u);
    /* 32CE90: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32CE92: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE95: je 0x32cea4 */
    if (CC_E(fl)) goto L_32CEA4;
    /* 32CE97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CE99: je 0x32cea4 */
    if (CC_E(fl)) goto L_32CEA4;
    /* 32CE9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CE9C: call 0x3396e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396E4)(P_U32(esp, 0));
    /* 32CEA1: or dword ptr [edi], 0xffffffff */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_32CEA4: ;
    /* 32CEA4: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 32CEA7: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32CEAA: je 0x32cec0 */
    if (CC_E(fl)) goto L_32CEC0;
    /* 32CEAC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CEAE: je 0x32cec0 */
    if (CC_E(fl)) goto L_32CEC0;
    /* 32CEB0: test byte ptr [esi + 0x18], 4 */
    (void)lf_logic(&fl, U8((esi + 0x18u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 32CEB4: jne 0x32cec0 */
    if (CC_NE(fl)) goto L_32CEC0;
    /* 32CEB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CEB7: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 32CEBC: or dword ptr [esi + 0x58], 0xffffffff */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x58u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_32CEC0: ;
    /* 32CEC0: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 32CEC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CEC5: jns 0x32cee2 */
    if (CC_NS(fl)) goto L_32CEE2;
    /* 32CEC7: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CECC: je 0x32ceda */
    if (CC_E(fl)) goto L_32CEDA;
    /* 32CECE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CECF: mov ecx, ebx */
    ecx = ebx;
    /* 32CED1: call 0x3254ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003254FF)(P_U32(esp, 0));
    esp += 4;
    /* 32CED6: and byte ptr [esi + 0x1a], 0xfe */
    U8((esi + 0x1Au), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Au), 0) & 0xFEu, 0xFFu, 0x80u));
L_32CEDA: ;
    /* 32CEDA: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 32CEE0: jmp 0x32cefb */
    goto L_32CEFB;
L_32CEE2: ;
    /* 32CEE2: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CEE7: je 0x32cef5 */
    if (CC_E(fl)) goto L_32CEF5;
    /* 32CEE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CEEA: mov ecx, ebx */
    ecx = ebx;
    /* 32CEEC: call 0x3254ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003254FF)(P_U32(esp, 0));
    esp += 4;
    /* 32CEF1: and byte ptr [esi + 0x1a], 0xfe */
    U8((esi + 0x1Au), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Au), 0) & 0xFEu, 0xFFu, 0x80u));
L_32CEF5: ;
    /* 32CEF5: mov eax, dword ptr [esi + 0x110] */
    eax = U32((esi + 0x110u), 0);
L_32CEFB: ;
    /* 32CEFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CEFD: je 0x32cf04 */
    if (CC_E(fl)) goto L_32CF04;
    /* 32CEFF: mov ecx, ebx */
    ecx = ebx;
    /* 32CF01: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CF02: call eax */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, eax)(ecx, P_U32(esp, 0));
    esp += 4;
L_32CF04: ;
    /* 32CF04: test byte ptr [esi + 0x18], 1 */
    (void)lf_logic(&fl, U8((esi + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 32CF08: je 0x32cf1a */
    if (CC_E(fl)) goto L_32CF1A;
    /* 32CF0A: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CF0D: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 32CF12: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32CF16: and dword ptr [esi + 0x18], 0xfffffffe */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
L_32CF1A: ;
    /* 32CF1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32CF1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32CF1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32CF1D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
