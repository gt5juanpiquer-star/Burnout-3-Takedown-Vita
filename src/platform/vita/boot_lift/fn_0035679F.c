/* 0x0035679F — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00356758(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0035679F(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8597);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_35679F: ;
    /* 35679F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3567A0: mov ebp, esp */
    ebp = esp;
    /* 3567A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3567A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3567A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3567A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3567A6: mov edi, eax */
    edi = eax;
    /* 3567A8: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 3567AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3567AC: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3567AF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3567B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3567B3: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3567B6: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 3567B9: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 3567BC: call 0x356758 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00356758)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 3567C1: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3567C4: lea edx, [edi + 0x160] */
    edx = (edi + 0x160u);
    /* 3567CA: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 3567CC: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 3567CF: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 3567D1: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3567D4: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3567D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3567D7: or eax, 3 */
    eax = lf_logic(&fl, eax | 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3567DA: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3567DC: je 0x3567e8 */
    if (CC_E(fl)) goto L_3567E8;
    /* 3567DE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3567DF: je 0x3567e5 */
    if (CC_E(fl)) goto L_3567E5;
    /* 3567E1: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 3567E3: jmp 0x3567e7 */
    goto L_3567E7;
L_3567E5: ;
    /* 3567E5: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_3567E7: ;
    /* 3567E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3567E8: ;
    /* 3567E8: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3567EB: shl edx, 0x14 */
    edx = lf_shl(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3567EE: or edx, 0x3000 */
    edx = lf_logic(&fl, edx | 0x3000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3567F4: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3567F6: cmp dword ptr [ebp - 4], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3567FA: je 0x356816 */
    if (CC_E(fl)) goto L_356816;
    /* 3567FC: cmp dword ptr [ebp - 4], 3 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 356800: jne 0x35680a */
    if (CC_NE(fl)) goto L_35680A;
    /* 356802: or edi, 0x30000 */
    edi = lf_logic(&fl, edi | 0x30000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356808: jmp 0x356816 */
    goto L_356816;
L_35680A: ;
    /* 35680A: cmp dword ptr [ebp - 4], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35680E: jne 0x356816 */
    if (CC_NE(fl)) goto L_356816;
    /* 356810: or edi, 0x20000 */
    edi = lf_logic(&fl, edi | 0x20000u, 0xFFFFFFFFu, 0x80000000u);
L_356816: ;
    /* 356816: mov edx, ecx */
    edx = ecx;
    /* 356818: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35681B: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35681D: mov dword ptr [edx + 0x700008], eax */
    U32((edx + 0x700008u), 0) = (uint32_t)(eax);
    /* 356823: mov dword ptr [edx + 0x70000c], eax */
    U32((edx + 0x70000Cu), 0) = (uint32_t)(eax);
    /* 356829: or edi, 0x8000 */
    edi = lf_logic(&fl, edi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35682F: lea eax, [ecx + 0x70000] */
    eax = (ecx + 0x70000u);
    /* 356835: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 356838: mov dword ptr [eax + ebx], edi */
    U32((eax + ebx), 0) = (uint32_t)(edi);
    /* 35683B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 35683E: mov dword ptr [edx + 0x700004], eax */
    U32((edx + 0x700004u), 0) = (uint32_t)(eax);
    /* 356844: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356846: mov edi, esi */
    edi = esi;
    /* 356848: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 356849: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 35684A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 35684B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 35684C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 35684F: and word ptr [esi + 6], 0 */
    U16((esi + 0x6u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 356854: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 356856: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 356859: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 35685C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35685E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35685F: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 356862: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356863: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 356864: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 356865: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
