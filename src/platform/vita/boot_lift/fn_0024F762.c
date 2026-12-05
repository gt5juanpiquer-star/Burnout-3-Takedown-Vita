/* 0x0024F762 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3D3(void);
extern void fn_0024F700(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024F762(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24F762: ;
    /* 24F762: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F763: mov ebp, esp */
    ebp = esp;
    /* 24F765: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24F768: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 24F76D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F76E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F76F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 24F771: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 24F774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F775: mov esi, ecx */
    esi = ecx;
    /* 24F777: call dword ptr [0x36bc68] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC68u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24F77D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F780: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 24F783: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F784: mov ecx, esi */
    ecx = esi;
    /* 24F786: call 0x24f700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024F700)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F78B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24F78D: mov ecx, dword ptr [0x420a34] */
    ecx = U32(0x00420A34u, 0);
    /* 24F793: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24F797: cmp dword ptr [ecx + eax*4 + 0x28], 0 */
    (void)lf_sub(&fl, U32((ecx + eax * 4 + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F79C: je 0x24f7af */
    if (CC_E(fl)) goto L_24F7AF;
    /* 24F79E: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 24F7A0: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* 24F7A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7A4: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7A7: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7AC: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_24F7AF: ;
    /* 24F7AF: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7B2: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 24F7B5: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7B8: call 0x24f3d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024F3D3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F7BD: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 24F7C0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24F7C2: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 24F7C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24F7C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7C9: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24F7CC: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 24F7CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F7D0: call dword ptr [0x36bc6c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC6Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24F7D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F7D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F7D8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24F7D9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
