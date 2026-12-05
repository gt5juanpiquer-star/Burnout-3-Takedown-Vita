/* 0x002FD840 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FE1CB(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FD840(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7358);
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
L_2FD840: ;
    /* 2FD840: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD841: mov ebp, esp */
    ebp = esp;
    /* 2FD843: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD846: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD848: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD849: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2FD84C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD84D: mov esi, ecx */
    esi = ecx;
    /* 2FD84F: cmp dword ptr [esi + 8], 1 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD853: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD854: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 2FD857: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD85B: lea eax, [eax + eax + 0xc] */
    eax = (eax + eax + 0xCu);
    /* 2FD85F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD862: mov ecx, eax */
    ecx = eax;
    /* 2FD864: lea eax, [ecx + 0x300f98] */
    eax = (ecx + 0x300F98u);
    /* 2FD86A: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 2FD86D: lea ecx, [ecx + 0x300fa8] */
    ecx = (ecx + 0x300FA8u);
    /* 2FD873: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 2FD876: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 2FD879: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD87C: movzx edx, dx */
    edx = LO16(edx);
    /* 2FD87F: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 2FD881: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 2FD884: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 2FD886: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2FD889: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD88D: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2FD890: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FD892: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2FD895: mov eax, edx */
    eax = edx;
    /* 2FD897: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD899: je 0x2fd8c3 */
    if (CC_E(fl)) goto L_2FD8C3;
L_2FD89B: ;
    /* 2FD89B: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2FD89E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD89F: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FD8A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD8A3: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2FD8A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD8A7: call 0x2fe1cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002FE1CB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 2FD8AC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2FD8AF: and dword ptr [edi + ecx*8 + 4], 0 */
    U32((edi + ecx * 8 + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + ecx * 8 + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD8B4: mov dword ptr [edi + ecx*8], eax */
    U32((edi + ecx * 8), 0) = (uint32_t)(eax);
    /* 2FD8B7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD8B9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD8BA: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD8BC: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD8BE: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2FD8C1: jb 0x2fd89b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FD89B; }
L_2FD8C3: ;
    /* 2FD8C3: cmp dword ptr [esi + 8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD8C7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2FD8CA: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 2FD8CD: je 0x2fd8e0 */
    if (CC_E(fl)) goto L_2FD8E0;
    /* 2FD8CF: mov dword ptr [0xfe802040], eax */
    U32(0xFE802040u, 0) = (uint32_t)(eax);
    /* 2FD8D4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD8D6: sub eax, dword ptr [esi + 4] */
    eax = lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD8D9: mov dword ptr [0xfe8020d4], eax */
    U32(0xFE8020D4u, 0) = (uint32_t)(eax);
    /* 2FD8DE: jmp 0x2fd8ec */
    goto L_2FD8EC;
L_2FD8E0: ;
    /* 2FD8E0: mov dword ptr [0xfe802048], eax */
    U32(0xFE802048u, 0) = (uint32_t)(eax);
    /* 2FD8E5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD8E7: mov dword ptr [0xfe8020dc], eax */
    U32(0xFE8020DCu, 0) = (uint32_t)(eax);
L_2FD8EC: ;
    /* 2FD8EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FD8ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FD8EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FD8EF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FD8F0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
