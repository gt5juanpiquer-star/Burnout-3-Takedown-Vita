/* 0x000BDD60 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_FinalizeBlend [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BDD60(uint32_t ebx)
{
    XB_COV(2528);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_BDD60: ;
    /* BDD60: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDD61: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDD62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDD63: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDD64: lea edi, [ebx + 0x1fc] */
    edi = (ebx + 0x1FCu);
    /* BDD6A: mov dword ptr [esp + 0xc], 4 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* BDD72: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_BDD74: ;
    /* BDD74: mov eax, dword ptr [edi - 0x10] */
    eax = U32((edi + 0xFFFFFFF0u), 0);
    /* BDD77: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDD79: je 0xbddc6 */
    if (CC_E(fl)) goto L_BDDC6;
    /* BDD7B: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* BDD7F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BDD85: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDD88: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDD8B: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* BDD8F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDD91: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDD93: je 0xbdd9b */
    if (CC_E(fl)) goto L_BDD9B;
    /* BDD95: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* BDD98: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_BDD9B: ;
    /* BDD9B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BDD9E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDDA0: je 0xbddab */
    if (CC_E(fl)) goto L_BDDAB;
    /* BDDA2: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* BDDA4: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* BDDA6: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* BDDA9: jmp 0xbddb0 */
    goto L_BDDB0;
L_BDDAB: ;
    /* BDDAB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDDAD: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BDDB0: ;
    /* BDDB0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BDDB2: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BDDB5: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDDB7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BDDB9: je 0xbddbe */
    if (CC_E(fl)) goto L_BDDBE;
    /* BDDBB: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BDDBE: ;
    /* BDDBE: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BDDC0: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BDDC3: mov dword ptr [edi - 0x10], esi */
    U32((edi + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
L_BDDC6: ;
    /* BDDC6: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* BDDC8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDDCA: je 0xbde16 */
    if (CC_E(fl)) goto L_BDE16;
    /* BDDCC: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* BDDD0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BDDD6: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDDD9: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDDDC: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* BDDE0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDDE2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDDE4: je 0xbddec */
    if (CC_E(fl)) goto L_BDDEC;
    /* BDDE6: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* BDDE9: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_BDDEC: ;
    /* BDDEC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BDDEF: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDDF1: je 0xbddfc */
    if (CC_E(fl)) goto L_BDDFC;
    /* BDDF3: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* BDDF5: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* BDDF7: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* BDDFA: jmp 0xbde01 */
    goto L_BDE01;
L_BDDFC: ;
    /* BDDFC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BDDFE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BDE01: ;
    /* BDE01: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BDE03: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BDE06: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BDE08: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BDE0A: je 0xbde0f */
    if (CC_E(fl)) goto L_BDE0F;
    /* BDE0C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BDE0F: ;
    /* BDE0F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BDE11: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BDE14: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
L_BDE16: ;
    /* BDE16: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* BDE1A: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BDE1D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BDE1E: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* BDE22: jne 0xbdd74 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BDD74; }
    /* BDE28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BDE29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BDE2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BDE2B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* BDE2C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
