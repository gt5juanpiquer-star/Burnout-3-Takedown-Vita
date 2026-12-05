/* 0x001D3907 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D046B(void);
extern void fn_001D4016(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D3907(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4338);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1232), esp;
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
    esp = lf_base + 1232 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D3907: ;
    /* 1D3907: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3908: mov ebp, esp */
    ebp = esp;
    /* 1D390A: sub esp, 0x428 */
    esp = lf_sub(&fl, esp, 0x428u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3910: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D3914: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3915: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D3918: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3919: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D391C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D391D: mov byte ptr [ebp - 0x220], 0 */
    U8((ebp + 0xFFFFFDE0u), 0) = (uint8_t)(0x0u);
    /* 1D3924: mov dword ptr [ebp - 0x10], 0x40 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x40u);
    /* 1D392B: mov dword ptr [ebp - 0x14], 0x3c06a8 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x3C06A8u);
    /* 1D3932: call dword ptr [0x36bba4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D3938: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D393A: mov esi, 0x208 */
    esi = 0x208u;
    /* 1D393F: jl 0x1d3988 */
    if (CC_L(fl)) goto L_1D3988;
    /* 1D3941: and word ptr [ebp - 0xc], 0 */
    U16((ebp + 0xFFFFFFF4u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D3946: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3947: lea eax, [ebp - 0x428] */
    eax = (ebp + 0xFFFFFBD8u);
    /* 1D394D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D3950: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D3952: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D3955: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3956: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3959: mov word ptr [ebp - 0xa], si */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(esi));
    /* 1D395D: call dword ptr [0x36bba0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBA0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D3963: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3966: mov edi, eax */
    edi = eax;
    /* 1D3968: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D396E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3970: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3971: jl 0x1d3988 */
    if (CC_L(fl)) goto L_1D3988;
    /* 1D3973: movzx eax, word ptr [ebp - 0xc] */
    eax = U16((ebp + 0xFFFFFFF4u), 0);
    /* 1D3977: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3978: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D397A: jbe 0x1d397e */
    if (CC_BE(fl)) goto L_1D397E;
    /* 1D397C: mov eax, esi */
    eax = esi;
L_1D397E: ;
    /* 1D397E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D397F: lea eax, [ebp - 0x428] */
    eax = (ebp + 0xFFFFFBD8u);
    /* 1D3985: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3986: jmp 0x1d398e */
    goto L_1D398E;
L_1D3988: ;
    /* 1D3988: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3989: push 0x36c298 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C298u;
L_1D398E: ;
    /* 1D398E: lea eax, [ebp - 0x220] */
    eax = (ebp + 0xFFFFFDE0u);
    /* 1D3994: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3995: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D399A: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D399D: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1D39A2: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D39A5: lea eax, [ebp - 0x220] */
    eax = (ebp + 0xFFFFFDE0u);
    /* 1D39AB: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D39AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D39AF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D39B2: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D39B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D39B6: call 0x1d046b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D046B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D39BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D39BC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D39BD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
