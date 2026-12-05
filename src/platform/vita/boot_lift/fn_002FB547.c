/* 0x002FB547 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F93D3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FB547(uint32_t ecx)
{
    XB_COV(7292);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FB547: ;
    /* 2FB547: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB548: mov ebp, esp */
    ebp = esp;
    /* 2FB54A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB54B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB54C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB54D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB54E: mov esi, ecx */
    esi = ecx;
    /* 2FB550: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB552: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB555: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2FB558: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB55D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB55F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB560: test byte ptr [esi + 0x12], al */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & LO8(eax), 0xFFu, 0x80u);
    /* 2FB563: je 0x2fb5c4 */
    if (CC_E(fl)) goto L_2FB5C4;
    /* 2FB565: movzx ecx, byte ptr [esi + 0x64] */
    ecx = U8((esi + 0x64u), 0);
    /* 2FB569: movzx ecx, word ptr [esi + ecx*2 + 0xa] */
    ecx = U16((esi + ecx * 2 + 0xAu), 0);
    /* 2FB56E: mov edx, dword ptr [0x300fc8] */
    edx = U32(0x00300FC8u, 0);
    /* 2FB574: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB577: test dword ptr [ecx + edx + 0x54], 0x100000 */
    (void)lf_logic(&fl, U32((ecx + edx + 0x54u), 0) & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB57F: jne 0x2fb5c4 */
    if (CC_NE(fl)) goto L_2FB5C4;
L_2FB581: ;
    /* 2FB581: mov ecx, dword ptr [0xfe820010] */
    ecx = U32(0xFE820010u, 0);
    /* 2FB587: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB58A: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB58D: jb 0x2fb581 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB581; }
    /* 2FB58F: movzx ecx, word ptr [esi + 0xc] */
    ecx = U16((esi + 0xCu), 0);
    /* 2FB593: mov dword ptr [0xfe8202f8], ecx */
    U32(0xFE8202F8u, 0) = (uint32_t)(ecx);
    /* 2FB599: mov dword ptr [0xfe8202fc], eax */
    U32(0xFE8202FCu, 0) = (uint32_t)(eax);
    /* 2FB59E: movzx eax, word ptr [esi + 0xc] */
    eax = U16((esi + 0xCu), 0);
    /* 2FB5A2: mov ecx, dword ptr [0x300fc8] */
    ecx = U32(0x00300FC8u, 0);
    /* 2FB5A8: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB5AB: mov eax, dword ptr [eax + ecx + 0x58] */
    eax = U32((eax + ecx + 0x58u), 0);
    /* 2FB5AF: and eax, 0xffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB5B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB5B5: mov ecx, esi */
    ecx = esi;
    /* 2FB5B7: mov dword ptr [0xfe8202fc], edi */
    U32(0xFE8202FCu, 0) = (uint32_t)(edi);
    /* 2FB5BD: call 0x2f93d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93D3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB5C2: mov edi, eax */
    edi = eax;
L_2FB5C4: ;
    /* 2FB5C4: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FB5C7: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB5CC: mov eax, edi */
    eax = edi;
    /* 2FB5CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB5CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB5D0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB5D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
