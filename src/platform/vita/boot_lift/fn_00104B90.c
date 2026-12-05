/* 0x00104B90 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242AC0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00104B90(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3004);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_104B90: ;
    /* 104B90: mov eax, dword ptr [edi + 0x820c] */
    eax = U32((edi + 0x820Cu), 0);
    /* 104B96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104B98: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B99: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 104B9D: je 0x104bf4 */
    if (CC_E(fl)) goto L_104BF4;
    /* 104B9F: mov eax, dword ptr [edi + 0x8210] */
    eax = U32((edi + 0x8210u), 0);
    /* 104BA5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BA6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 104BA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104BAA: jle 0x104bf3 */
    if (CC_LE(fl)) goto L_104BF3;
    /* 104BAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BAD: lea esi, [edi + 0x8228] */
    esi = (edi + 0x8228u);
L_104BB3: ;
    /* 104BB3: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 104BB6: jl 0x104be4 */
    if (CC_L(fl)) goto L_104BE4;
    /* 104BB8: mov eax, dword ptr [esi - 0x14] */
    eax = U32((esi + 0xFFFFFFECu), 0);
    /* 104BBB: mov ecx, dword ptr [edi + 0x820c] */
    ecx = U32((edi + 0x820Cu), 0);
    /* 104BC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BC2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BC3: call 0x242ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242AC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104BC8: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 104BCA: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 104BCC: mov byte ptr [esp + 0x1c], al */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 104BD0: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 104BD4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 104BD6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104BD9: call dword ptr [esp + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, P_U32((esp + 0x24u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 104BDD: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 104BE0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104BE2: je 0x104bf2 */
    if (CC_E(fl)) goto L_104BF2;
L_104BE4: ;
    /* 104BE4: mov eax, dword ptr [edi + 0x8210] */
    eax = U32((edi + 0x8210u), 0);
    /* 104BEA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 104BEB: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 104BEE: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104BF0: jl 0x104bb3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_104BB3; }
L_104BF2: ;
    /* 104BF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_104BF3: ;
    /* 104BF3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_104BF4: ;
    /* 104BF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 104BF5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
