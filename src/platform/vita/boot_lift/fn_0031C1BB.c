/* 0x0031C1BB — elevado automáticamente de 335 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73EA(void);
extern void fn_0024D914(void);
extern void fn_0024D91A(void);
extern void fn_0024D920(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0031C1BB(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7635);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1216), esp;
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
    esp = lf_base + 1216 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_31C1BB: ;
    /* 31C1BB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1BC: mov ebp, esp */
    ebp = esp;
    /* 31C1BE: sub esp, 0x1a8 */
    esp = lf_sub(&fl, esp, 0x1A8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C1C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1C7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1CA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C1CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1CE: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31C1D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C1D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1D2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1D5: mov esi, ecx */
    esi = ecx;
    /* 31C1D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C1D8: push 0x773038 */
    esp -= 4;
    P_U32(esp, 0) = 0x773038u;
    /* 31C1DD: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 31C1E0: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 31C1E5: cmp dword ptr [esi + 0x594], ebx */
    (void)lf_sub(&fl, U32((esi + 0x594u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C1EB: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 31C1EE: jbe 0x31c28c */
    if (CC_BE(fl)) goto L_31C28C;
    /* 31C1F4: add esi, 0x598 */
    esi = lf_add(&fl, esi, 0x598u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C1FA: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
L_31C1FD: ;
    /* 31C1FD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 31C200: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 31C202: mov eax, dword ptr [0x772ec8] */
    eax = U32(0x00772EC8u, 0);
    /* 31C207: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 31C20A: mov eax, dword ptr [0x772ecc] */
    eax = U32(0x00772ECCu, 0);
    /* 31C20F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 31C212: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 31C215: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C216: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C217: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C218: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C219: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C21C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C21D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C21E: push 0x772fdc */
    esp -= 4;
    P_U32(esp, 0) = 0x772FDCu;
    /* 31C223: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31C228: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 31C22B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C22C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C22D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C22E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C22F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C230: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C231: push 0x772fc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x772FC8u;
    /* 31C236: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31C23B: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31C23D: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 31C240: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C241: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31C246: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 31C249: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C24A: lea eax, [ebp - 0x1a8] */
    eax = (ebp + 0xFFFFFE58u);
    /* 31C250: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C251: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C253: call 0x24d91a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D91A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31C258: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 31C25B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C25C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C25E: lea eax, [ebp - 0x1a8] */
    eax = (ebp + 0xFFFFFE58u);
    /* 31C264: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C265: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C268: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C26B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C26C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C26E: call 0x24d914 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0024D914)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 31C273: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31C276: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 31C279: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31C27C: add dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C280: cmp ecx, dword ptr [eax + 0x594] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31C286: jb 0x31c1fd */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31C1FD; }
L_31C28C: ;
    /* 31C28C: mov ecx, dword ptr [0x77302c] */
    ecx = U32(0x0077302Cu, 0);
    /* 31C292: mov eax, dword ptr [0x36bb6c] */
    eax = U32(0x0036BB6Cu, 0);
    /* 31C297: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 31C29A: mov ecx, dword ptr [0x773030] */
    ecx = U32(0x00773030u, 0);
    /* 31C2A0: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 31C2A3: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 31C2A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2AC: push 0x772fdc */
    esp -= 4;
    P_U32(esp, 0) = 0x772FDCu;
    /* 31C2B1: mov esi, eax */
    esi = eax;
    /* 31C2B3: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31C2B8: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 31C2BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2C1: push 0x772fc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x772FC8u;
    /* 31C2C6: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31C2CB: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31C2CD: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 31C2D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2D1: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31C2D6: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 31C2D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2DA: lea eax, [ebp - 0x1a8] */
    eax = (ebp + 0xFFFFFE58u);
    /* 31C2E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2E1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C2E3: call 0x24d91a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D91A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31C2E8: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 31C2EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2EC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C2EE: lea eax, [ebp - 0x1a8] */
    eax = (ebp + 0xFFFFFE58u);
    /* 31C2F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2F5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2F8: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C2FC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C2FE: call 0x24d914 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0024D914)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 31C303: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C304: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C305: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31C306: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31C307: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
