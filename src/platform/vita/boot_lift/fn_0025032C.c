/* 0x0025032C — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0025032C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6781);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_25032C: ;
    /* 25032C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25032D: mov ebp, esp */
    ebp = esp;
    /* 25032F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250330: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250334: inc dword ptr [ecx + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x54u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 250337: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250338: mov ebx, dword ptr [ecx + 0x18] */
    ebx = U32((ecx + 0x18u), 0);
    /* 25033B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25033D: jne 0x25034a */
    if (CC_NE(fl)) goto L_25034A;
    /* 25033F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 250342: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 250345: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 250348: jmp 0x2503b5 */
    goto L_2503B5;
L_25034A: ;
    /* 25034A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 25034D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25034E: mov esi, dword ptr [ecx + 0x1c] */
    esi = U32((ecx + 0x1Cu), 0);
    /* 250351: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 250353: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250354: je 0x250371 */
    if (CC_E(fl)) goto L_250371;
    /* 250356: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 250358: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
L_25035B: ;
    /* 25035B: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25035E: ja 0x25036d */
    if (CC_A(fl)) goto L_25036D;
    /* 250360: jb 0x250366 */
    if (CC_B(fl)) goto L_250366;
    /* 250362: cmp edi, dword ptr [esi] */
    (void)lf_sub(&fl, edi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250364: jae 0x25036d */
    if (CC_AE(fl)) goto L_25036D;
L_250366: ;
    /* 250366: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 250369: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25036B: jne 0x25035b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25035B; }
L_25036D: ;
    /* 25036D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25036F: jne 0x25037f */
    if (CC_NE(fl)) goto L_25037F;
L_250371: ;
    /* 250371: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* 250374: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 250377: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 25037A: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 25037D: jmp 0x2503b3 */
    goto L_2503B3;
L_25037F: ;
    /* 25037F: cmp edi, dword ptr [esi] */
    (void)lf_sub(&fl, edi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250381: jne 0x250388 */
    if (CC_NE(fl)) goto L_250388;
    /* 250383: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250386: je 0x2503a5 */
    if (CC_E(fl)) goto L_2503A5;
L_250388: ;
    /* 250388: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 25038B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 25038E: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 250391: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 250394: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 250397: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 250399: jne 0x2503a0 */
    if (CC_NE(fl)) goto L_2503A0;
    /* 25039B: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 25039E: jmp 0x2503b3 */
    goto L_2503B3;
L_2503A0: ;
    /* 2503A0: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 2503A3: jmp 0x2503b3 */
    goto L_2503B3;
L_2503A5: ;
    /* 2503A5: mov eax, dword ptr [ecx + 0x54] */
    eax = U32((ecx + 0x54u), 0);
    /* 2503A8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2503A9: mov dword ptr [ecx + 0x54], eax */
    U32((ecx + 0x54u), 0) = (uint32_t)(eax);
    /* 2503AC: mov dword ptr [ebp - 4], 0x80004005 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80004005u);
L_2503B3: ;
    /* 2503B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2503B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2503B5: ;
    /* 2503B5: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2503B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2503B9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2503BA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
