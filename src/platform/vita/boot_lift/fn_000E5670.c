/* 0x000E5670 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4740(void);
extern void fn_000E4810(void);
extern void fn_000E4D90(void);
extern void fn_000E5210(void);
extern void fn_000E55F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E5670(uint32_t eax)
{
    XB_COV(2811);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_E5670: ;
    /* E5670: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5671: mov ebp, esp */
    ebp = esp;
    /* E5673: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E5676: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5677: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5678: mov ebx, 1 */
    ebx = 0x1u;
    /* E567D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E567E: mov edi, eax */
    edi = eax;
    /* E5680: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
L_E5683: ;
    /* E5683: test dword ptr [0x464054], ebx */
    (void)lf_logic(&fl, U32(0x00464054u, 0) & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E5689: je 0xe5777 */
    if (CC_E(fl)) goto L_E5777;
    /* E568F: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* E5692: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5693: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5695: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5696: mov byte ptr [ebp - 4], 0 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(0x0u);
    /* E569A: mov byte ptr [ebp - 8], 0 */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(0x0u);
    /* E569E: call 0xe5210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000E5210)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* E56A3: mov esi, eax */
    esi = eax;
    /* E56A5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* E56A7: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* E56AA: je 0xe5777 */
    if (CC_E(fl)) goto L_E5777;
    /* E56B0: mov eax, ebx */
    eax = ebx;
    /* E56B2: call 0xe55f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E55F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* E56B7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* E56BA: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E56BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E56C1: je 0xe56d3 */
    if (CC_E(fl)) goto L_E56D3;
    /* E56C3: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* E56C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E56C7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E56C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E56CA: call 0xe5210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000E5210)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* E56CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E56D1: jne 0xe5751 */
    if (CC_NE(fl)) goto L_E5751;
L_E56D3: ;
    /* E56D3: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* E56D6: je 0xe56df */
    if (CC_E(fl)) goto L_E56DF;
    /* E56D8: mov eax, 1 */
    eax = 0x1u;
    /* E56DD: jmp 0xe56ed */
    goto L_E56ED;
L_E56DF: ;
    /* E56DF: not bl */
    SET_LO8(ebx, ~LO8(ebx));
    /* E56E1: movzx eax, bl */
    eax = LO8(ebx);
    /* E56E4: and eax, 0x20 */
    eax = lf_logic(&fl, eax & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E56E7: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E56EA: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_E56ED: ;
    /* E56ED: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E56F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E56F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E56F6: mov edx, esi */
    edx = esi;
    /* E56F8: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E56FD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E5703: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E5706: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E5709: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* E570C: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E570F: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E5714: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5715: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5717: mov ecx, esi */
    ecx = esi;
    /* E5719: mov edx, edi */
    edx = edi;
    /* E571B: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E5720: mov eax, dword ptr [0x571e04] */
    eax = U32(0x00571E04u, 0);
    /* E5725: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* E5728: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E5730: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5731: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E5733: mov ecx, esi */
    ecx = esi;
    /* E5735: mov edx, edi */
    edx = edi;
    /* E5737: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E573C: mov al, byte ptr [ebp - 4] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFCu), 0));
    /* E573F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E5741: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E5743: mov ecx, esi */
    ecx = esi;
    /* E5745: mov ebx, edi */
    ebx = edi;
    /* E5747: call 0xe4810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4810)(eax, ecx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E574C: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* E574F: jmp 0xe5771 */
    goto L_E5771;
L_E5751: ;
    /* E5751: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E5754: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E5757: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5758: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5759: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E575A: mov esi, dword ptr [edi + 0x138] */
    esi = U32((edi + 0x138u), 0);
    /* E5760: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5761: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* E5764: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5765: mov eax, 4 */
    eax = 0x4u;
    /* E576A: mov ecx, edi */
    ecx = edi;
    /* E576C: call 0xe4d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4D90)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_E5771: ;
    /* E5771: inc dword ptr [edi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E5777: ;
    /* E5777: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E5779: cmp ebx, 0x40 */
    (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E577C: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* E577F: jb 0xe5683 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_E5683; }
    /* E5785: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E5786: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E5787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E5788: mov esp, ebp */
    esp = ebp;
    /* E578A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E578B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
