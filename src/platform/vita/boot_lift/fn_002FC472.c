/* 0x002FC472 — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F93D3(void);
extern void fn_002FB547(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC472(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7315);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FC472: ;
    /* 2FC472: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC473: mov ebp, esp */
    ebp = esp;
    /* 2FC475: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC476: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC477: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC47B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC47C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC47D: mov esi, ecx */
    esi = ecx;
    /* 2FC47F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC480: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC483: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FC488: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FC48B: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FC48D: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FC48F: jne 0x2fc522 */
    if (CC_NE(fl)) goto L_2FC522;
    /* 2FC495: mov ecx, esi */
    ecx = esi;
    /* 2FC497: call 0x2fb547 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB547)(ecx);
    /* 2FC49C: mov ebx, eax */
    ebx = eax;
    /* 2FC49E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FC4A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4A3: je 0x2fc4a7 */
    if (CC_E(fl)) goto L_2FC4A7;
    /* 2FC4A5: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_2FC4A7: ;
    /* 2FC4A7: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2FC4AA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4AC: je 0x2fc540 */
    if (CC_E(fl)) goto L_2FC540;
    /* 2FC4B2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2FC4B4: mov ecx, esi */
    ecx = esi;
    /* 2FC4B6: call 0x2f93d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93D3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC4BB: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2FC4C1: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 2FC4C4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4C6: jae 0x2fc4ca */
    if (CC_AE(fl)) goto L_2FC4CA;
    /* 2FC4C8: mov eax, ecx */
    eax = ecx;
L_2FC4CA: ;
    /* 2FC4CA: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4CC: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2FC4CE: test word ptr [esi + 0x12], 0x200 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x200u, 0xFFFFu, 0x8000u);
    /* 2FC4D4: je 0x2fc510 */
    if (CC_E(fl)) goto L_2FC510;
    /* 2FC4D6: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2FC4DC: cmp ebx, dword ptr [ecx + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((ecx + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4E2: jb 0x2fc510 */
    if (CC_B(fl)) goto L_2FC510;
    /* 2FC4E4: mov edx, dword ptr [ecx + 0xd0] */
    edx = U32((ecx + 0xD0u), 0);
    /* 2FC4EA: add edx, dword ptr [ecx + 0xcc] */
    edx = lf_add(&fl, edx, U32((ecx + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4F0: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4F2: jae 0x2fc510 */
    if (CC_AE(fl)) goto L_2FC510;
    /* 2FC4F4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC4F6: div dword ptr [ecx + 0xd0] */
    { uint32_t lf_d = U32((ecx + 0xD0u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2FC4FC: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 2FC4FE: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC504: mov eax, dword ptr [eax + 0xcc] */
    eax = U32((eax + 0xCCu), 0);
    /* 2FC50A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC50C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2FC50E: jmp 0x2fc540 */
    goto L_2FC540;
L_2FC510: ;
    /* 2FC510: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2FC516: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC518: div dword ptr [ecx + 0xc0] */
    { uint32_t lf_d = U32((ecx + 0xC0u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2FC51E: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 2FC520: jmp 0x2fc540 */
    goto L_2FC540;
L_2FC522: ;
    /* 2FC522: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FC525: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC527: je 0x2fc531 */
    if (CC_E(fl)) goto L_2FC531;
    /* 2FC529: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 2FC52F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_2FC531: ;
    /* 2FC531: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FC534: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC536: je 0x2fc540 */
    if (CC_E(fl)) goto L_2FC540;
    /* 2FC538: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 2FC53E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_2FC540: ;
    /* 2FC540: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC543: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC548: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC549: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC54A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC54C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FC54D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC54E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
