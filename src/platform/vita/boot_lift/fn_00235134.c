/* 0x00235134 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A64(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00235134(void)
{
    XB_COV(6229);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_235134: ;
    /* 235134: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235135: mov ebx, esp */
    ebx = esp;
    /* 235137: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23513A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23513B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23513C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23513D: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 235140: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 235143: lea ecx, [esi - 2] */
    ecx = (esi + 0xFFFFFFFEu);
    /* 235146: mov ebp, 1 */
    ebp = 0x1u;
    /* 23514B: mov eax, 1 */
    eax = 0x1u;
    /* 235150: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 235152: lea edx, [ebp + 1] */
    edx = (ebp + 0x1u);
    /* 235155: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235158: cmovg eax, edx */
    if (CC_G(fl)) { eax = edx; }
    /* 23515B: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23515D: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23515F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235160: call 0x236a64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A64)(P_U32(esp, 0));
    esp += 4;
    /* 235165: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235167: je 0x235226 */
    if (CC_E(fl)) goto L_235226;
    /* 23516D: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 235170: jl 0x23521c */
    if (CC_L(fl)) goto L_23521C;
    /* 235176: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235178: mov edx, ebp */
    edx = ebp;
    /* 23517A: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23517C: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 235180: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235182: lea esi, [ebp - 1] */
    esi = (ebp + 0xFFFFFFFFu);
    /* 235185: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 235189: mov edi, 1 */
    edi = 0x1u;
    /* 23518E: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235191: jle 0x23520a */
    if (CC_LE(fl)) goto L_23520A;
    /* 235193: lea esi, [edi + edi] */
    esi = (edi + edi);
    /* 235196: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235198: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 23519C: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
L_2351A0: ;
    /* 2351A0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2351A4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2351A6: jg 0x2351bc */
    if (CC_G(fl)) goto L_2351BC;
    /* 2351A8: lea esi, [esi] */
    esi = (esi);
    /* 2351AE: lea edi, [edi] */
    edi = (edi);
L_2351B4: ;
    /* 2351B4: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2351B6: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2351B8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2351BA: jle 0x2351b4 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2351B4; }
L_2351BC: ;
    /* 2351BC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2351BE: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2351C0: jge 0x2351e4 */
    if (CC_GE(fl)) goto L_2351E4;
    /* 2351C2: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 2351C6: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 2351C9: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2351CB: mov dword ptr [ebp + edx*4], esi */
    U32((ebp + edx * 4), 0) = (uint32_t)(esi);
    /* 2351CF: mov dword ptr [ebp + edx*4 + 4], eax */
    U32((ebp + edx * 4 + 0x4u), 0) = (uint32_t)(eax);
    /* 2351D3: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2351D6: jmp 0x2351f6 */
    goto L_2351F6;
L_2351E4: ;
    /* 2351E4: jne 0x2351f6 */
    if (CC_NE(fl)) goto L_2351F6;
    /* 2351E6: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 2351EA: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2351EE: mov dword ptr [eax + ebp*4], esi */
    U32((eax + ebp * 4), 0) = (uint32_t)(esi);
    /* 2351F1: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2351F2: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
L_2351F6: ;
    /* 2351F6: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2351F9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2351FA: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2351FE: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235200: jl 0x2351a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2351A0; }
    /* 235202: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 235206: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
L_23520A: ;
    /* 23520A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23520C: mov dword ptr [eax + edx*4], ecx */
    U32((eax + edx * 4), 0) = (uint32_t)(ecx);
    /* 23520F: mov dword ptr [eax + ebp*4], ecx */
    U32((eax + ebp * 4), 0) = (uint32_t)(ecx);
    /* 235212: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 235215: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235216: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235217: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235218: mov esp, ebx */
    esp = ebx;
    /* 23521A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23521B: ret  */
    goto Lret;
L_23521C: ;
    /* 23521C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 23521F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235220: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235221: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235222: mov esp, ebx */
    esp = ebx;
    /* 235224: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235225: ret  */
    goto Lret;
L_235226: ;
    /* 235226: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235228: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 23522B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23522C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23522D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23522E: mov esp, ebx */
    esp = ebx;
    /* 235230: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235231: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
