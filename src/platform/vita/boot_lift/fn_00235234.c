/* 0x00235234 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A64(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00235234(void)
{
    XB_COV(6230);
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
L_235234: ;
    /* 235234: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235235: mov ebx, esp */
    ebx = esp;
    /* 235237: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23523A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23523B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23523C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23523D: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 235240: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 235243: lea ecx, [esi - 2] */
    ecx = (esi + 0xFFFFFFFEu);
    /* 235246: mov ebp, 1 */
    ebp = 0x1u;
    /* 23524B: mov eax, 1 */
    eax = 0x1u;
    /* 235250: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 235252: lea edx, [ebp + 1] */
    edx = (ebp + 0x1u);
    /* 235255: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235258: cmovg eax, edx */
    if (CC_G(fl)) { eax = edx; }
    /* 23525B: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23525D: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23525F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 235260: call 0x236a64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A64)(P_U32(esp, 0));
    esp += 4;
    /* 235265: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235267: je 0x2352c9 */
    if (CC_E(fl)) goto L_2352C9;
    /* 235269: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23526C: jl 0x2352bf */
    if (CC_L(fl)) goto L_2352BF;
    /* 23526E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235270: mov edi, ebp */
    edi = ebp;
    /* 235272: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235274: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235277: jle 0x2352ae */
    if (CC_LE(fl)) goto L_2352AE;
    /* 235279: lea edx, [eax + 4] */
    edx = (eax + 0x4u);
    /* 23527C: lea esi, [eax + ebp*4] */
    esi = (eax + ebp * 4);
    /* 23527F: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
L_235283: ;
    /* 235283: mov ebp, edi */
    ebp = edi;
    /* 235285: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235287: jg 0x23529c */
    if (CC_G(fl)) goto L_23529C;
    /* 235289: lea esi, [esi] */
    esi = (esi);
    /* 23528D: lea edi, [edi] */
    edi = (edi);
L_235294: ;
    /* 235294: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235296: sar ebp, 1 */
    ebp = lf_sar(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235298: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23529A: jle 0x235294 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_235294; }
L_23529C: ;
    /* 23529C: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23529E: lea ebp, [ecx + ecx] */
    ebp = (ecx + ecx);
    /* 2352A1: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* 2352A3: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352A6: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2352A8: jl 0x235283 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235283; }
    /* 2352AA: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
L_2352AE: ;
    /* 2352AE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2352B0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2352B2: mov dword ptr [eax + ebp*4], edx */
    U32((eax + ebp * 4), 0) = (uint32_t)(edx);
    /* 2352B5: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352B8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2352B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2352BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2352BB: mov esp, ebx */
    esp = ebx;
    /* 2352BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2352BE: ret  */
    goto Lret;
L_2352BF: ;
    /* 2352BF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2352C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2352C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2352C5: mov esp, ebx */
    esp = ebx;
    /* 2352C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2352C8: ret  */
    goto Lret;
L_2352C9: ;
    /* 2352C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2352CB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2352CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2352D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2352D1: mov esp, ebx */
    esp = ebx;
    /* 2352D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2352D4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
