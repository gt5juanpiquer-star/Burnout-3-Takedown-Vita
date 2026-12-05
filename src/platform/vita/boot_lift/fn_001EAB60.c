/* 0x001EAB60 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1370(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001EAB60(uint32_t a_s0)
{
    XB_COV(4724);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EAB60: ;
    /* 1EAB60: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB61: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB63: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB64: mov edi, dword ptr [0x3c10bc] */
    edi = U32(0x003C10BCu, 0);
    /* 1EAB6A: mov eax, 1 */
    eax = 0x1u;
    /* 1EAB6F: mov ecx, edi */
    ecx = edi;
    /* 1EAB71: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB73: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB77: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1EAB7B: jbe 0x1eabc5 */
    if (CC_BE(fl)) goto L_1EABC5;
    /* 1EAB7D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB7E: mov edi, edi */
    edi = edi;
L_1EAB80: ;
    /* 1EAB80: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB82: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB84: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB86: jbe 0x1eabb8 */
    if (CC_BE(fl)) goto L_1EABB8;
    /* 1EAB88: lea esi, [edi*4 - 4] */
    esi = (edi * 4 + 0xFFFFFFFCu);
    /* 1EAB8F: nop  */
L_1EAB90: ;
    /* 1EAB90: mov eax, 1 */
    eax = 0x1u;
    /* 1EAB95: mov ecx, edx */
    ecx = edx;
    /* 1EAB97: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB99: test ebp, eax */
    (void)lf_logic(&fl, ebp & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB9B: je 0x1eaba8 */
    if (CC_E(fl)) goto L_1EABA8;
    /* 1EAB9D: mov eax, 1 */
    eax = 0x1u;
    /* 1EABA2: mov ecx, esi */
    ecx = esi;
    /* 1EABA4: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EABA6: jmp 0x1eabaa */
    goto L_1EABAA;
L_1EABA8: ;
    /* 1EABA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EABAA: ;
    /* 1EABAA: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABAC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EABAD: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABB0: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABB2: jb 0x1eab90 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EAB90; }
    /* 1EABB4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_1EABB8: ;
    /* 1EABB8: mov dword ptr [ebp*4 + 0x41b1c8], ebx */
    U32((ebp * 4 + 0x41B1C8u), 0) = (uint32_t)(ebx);
    /* 1EABBF: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EABC0: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABC2: jb 0x1eab80 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EAB80; }
    /* 1EABC4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1EABC5: ;
    /* 1EABC5: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1EABCA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1EABCC: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1EABD1: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1EABD3: call 0x1e1370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E1370)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EABD8: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1EABDC: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1EABE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EABE2: mov dword ptr [esi + 0x4004], eax */
    U32((esi + 0x4004u), 0) = (uint32_t)(eax);
    /* 1EABE8: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EABEE: mov dword ptr [esi + 0x4000], eax */
    U32((esi + 0x4000u), 0) = (uint32_t)(eax);
    /* 1EABF4: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABF7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABFA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EABFC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1EABFE: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EAC01: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1EAC04: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1EAC07: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1EAC0A: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 1EAC0D: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 1EAC10: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1EAC13: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EAC16: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 1EAC19: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 1EAC1C: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1EAC1F: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EAC22: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 1EAC25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EAC26: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 1EAC29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EAC2A: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1EAC2D: mov eax, 1 */
    eax = 0x1u;
    /* 1EAC32: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EAC33: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1EAC34: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
