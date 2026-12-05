/* 0x0021AB20 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021A660(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021AB20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5805);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_21AB20: ;
    /* 21AB20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB21: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 21AB25: cmp ebx, -0x5a */
    (void)lf_sub(&fl, ebx, 0xFFFFFFA6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB28: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB2B: jne 0x21ab4f */
    if (CC_NE(fl)) goto L_21AB4F;
    /* 21AB2D: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 21AB31: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB33: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB35: jl 0x21ab99 */
    if (CC_L(fl)) goto L_21AB99;
    /* 21AB37: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21AB3B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB3D: jl 0x21abc7 */
    if (CC_L(fl)) goto L_21ABC7;
    /* 21AB43: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21AB47: mov dword ptr [esi + 0x3c], ecx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 21AB4A: jmp 0x21abe0 */
    goto L_21ABE0;
L_21AB4F: ;
    /* 21AB4F: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21AB53: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 21AB56: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 21AB59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB5A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB5D: call 0x21a660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021A660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21AB62: mov ebx, eax */
    ebx = eax;
    /* 21AB64: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB67: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB69: jge 0x21ab73 */
    if (CC_GE(fl)) goto L_21AB73;
    /* 21AB6B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AB6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AB6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AB6E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21AB72: ret  */
    goto Lret;
L_21AB73: ;
    /* 21AB73: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 21AB76: lea edx, [ebx + ebx*4] */
    edx = (ebx + ebx * 4);
    /* 21AB79: mov ecx, dword ptr [eax + edx*8 + 0x24] */
    ecx = U32((eax + edx * 8 + 0x24u), 0);
    /* 21AB7D: lea ebp, [eax + edx*8] */
    ebp = (eax + edx * 8);
    /* 21AB80: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 21AB84: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 21AB87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB88: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AB8B: call 0x21a660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021A660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21AB90: mov edi, eax */
    edi = eax;
    /* 21AB92: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB95: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB97: jge 0x21aba3 */
    if (CC_GE(fl)) goto L_21ABA3;
L_21AB99: ;
    /* 21AB99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AB9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AB9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AB9C: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 21ABA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21ABA2: ret  */
    goto Lret;
L_21ABA3: ;
    /* 21ABA3: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 21ABA6: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 21ABA9: mov eax, dword ptr [edx + ecx*8 + 0x24] */
    eax = U32((edx + ecx * 8 + 0x24u), 0);
    /* 21ABAD: lea ebp, [edx + ecx*8] */
    ebp = (edx + ecx * 8);
    /* 21ABB0: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 21ABB4: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 21ABB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ABB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ABB9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ABBA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ABBB: call 0x21a660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021A660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21ABC0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ABC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21ABC5: jge 0x21abd1 */
    if (CC_GE(fl)) goto L_21ABD1;
L_21ABC7: ;
    /* 21ABC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21ABC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21ABC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21ABCA: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
    /* 21ABCF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21ABD0: ret  */
    goto Lret;
L_21ABD1: ;
    /* 21ABD1: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 21ABD4: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 21ABD7: mov ecx, dword ptr [edx + ecx*8 + 0x20] */
    ecx = U32((edx + ecx * 8 + 0x20u), 0);
    /* 21ABDB: mov dword ptr [esi + 0x3c], ecx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 21ABDE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_21ABE0: ;
    /* 21ABE0: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 21ABE3: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 21ABE6: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 21ABE9: mov dword ptr [esi + 0x34], edi */
    U32((esi + 0x34u), 0) = (uint32_t)(edi);
    /* 21ABEC: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 21ABEF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21ABF0: or edx, 2 */
    edx = lf_logic(&fl, edx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ABF3: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* 21ABF6: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 21ABF9: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 21ABFC: mov word ptr [esi + 0x4c], cx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ecx));
    /* 21AC00: mov word ptr [esi + 0x4e], cx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ecx));
    /* 21AC04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AC05: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AC06: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21AC09: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
