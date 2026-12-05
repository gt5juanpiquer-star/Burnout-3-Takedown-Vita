/* 0x001E5130 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E5130(uint32_t eax)
{
    XB_COV(4658);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E5130: ;
    /* 1E5130: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5133: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5134: and eax, 0xf00 */
    eax = lf_logic(&fl, eax & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5139: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E513B: cmp eax, 0x500 */
    (void)lf_sub(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5140: jg 0x1e518e */
    if (CC_G(fl)) goto L_1E518E;
    /* 1E5142: je 0x1e51d7 */
    if (CC_E(fl)) goto L_1E51D7;
    /* 1E5148: cmp eax, 0x300 */
    (void)lf_sub(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E514D: jg 0x1e517d */
    if (CC_G(fl)) goto L_1E517D;
    /* 1E514F: je 0x1e5173 */
    if (CC_E(fl)) goto L_1E5173;
    /* 1E5151: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5156: je 0x1e5169 */
    if (CC_E(fl)) goto L_1E5169;
    /* 1E5158: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E515D: jne 0x1e51a3 */
    if (CC_NE(fl)) goto L_1E51A3;
    /* 1E515F: mov eax, 0x1e4e90 */
    eax = 0x1E4E90u;
    /* 1E5164: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5165: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5168: ret  */
    goto Lret;
L_1E5169: ;
    /* 1E5169: mov eax, 0x1e4ec0 */
    eax = 0x1E4EC0u;
    /* 1E516E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E516F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5172: ret  */
    goto Lret;
L_1E5173: ;
    /* 1E5173: mov eax, 0x1e4f00 */
    eax = 0x1E4F00u;
    /* 1E5178: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5179: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E517C: ret  */
    goto Lret;
L_1E517D: ;
    /* 1E517D: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5182: jne 0x1e51a3 */
    if (CC_NE(fl)) goto L_1E51A3;
    /* 1E5184: mov eax, 0x1e4f80 */
    eax = 0x1E4F80u;
    /* 1E5189: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E518A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E518D: ret  */
    goto Lret;
L_1E518E: ;
    /* 1E518E: cmp eax, 0x600 */
    (void)lf_sub(&fl, eax, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5193: je 0x1e51e1 */
    if (CC_E(fl)) goto L_1E51E1;
    /* 1E5195: cmp eax, 0x900 */
    (void)lf_sub(&fl, eax, 0x900u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E519A: je 0x1e51d7 */
    if (CC_E(fl)) goto L_1E51D7;
    /* 1E519C: cmp eax, 0xa00 */
    (void)lf_sub(&fl, eax, 0xA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51A1: je 0x1e51cd */
    if (CC_E(fl)) goto L_1E51CD;
L_1E51A3: ;
    /* 1E51A3: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1E51A8: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1E51B0: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E51B5: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E51B9: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1E51BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E51BE: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E51C3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51C6: mov eax, esi */
    eax = esi;
    /* 1E51C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E51C9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51CC: ret  */
    goto Lret;
L_1E51CD: ;
    /* 1E51CD: mov eax, 0x1e4e60 */
    eax = 0x1E4E60u;
    /* 1E51D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E51D3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51D6: ret  */
    goto Lret;
L_1E51D7: ;
    /* 1E51D7: mov eax, 0x1e4f50 */
    eax = 0x1E4F50u;
    /* 1E51DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E51DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51E0: ret  */
    goto Lret;
L_1E51E1: ;
    /* 1E51E1: mov eax, 0x1e4f30 */
    eax = 0x1E4F30u;
    /* 1E51E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E51E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E51EA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
