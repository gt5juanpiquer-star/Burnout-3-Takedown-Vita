/* 0x000641D0 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000643C0(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000641D0(float xmm0, uint32_t a_s0)
{
    XB_COV(1733);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_641D0: ;
    /* 641D0: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 641D5: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 641D8: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 641DB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 641DE: mulss xmm1, dword ptr [0x3b1bf8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1BF8u, 0);
    /* 641E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 641E7: mov bx, word ptr [0x3f7edc] */
    SET_LO16(ebx, U16(0x003F7EDCu, 0));
    /* 641EE: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 641F2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 641F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 641F5: mov ebp, dword ptr [edx + 0x2620] */
    ebp = U32((edx + 0x2620u), 0);
    /* 641FB: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 641FF: mulss xmm1, dword ptr [0x3b1ba8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1BA8u, 0);
    /* 64207: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 6420B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6420C: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 64210: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 64214: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 64218: mulss xmm0, dword ptr [0x3a2ce8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2CE8u, 0);
    /* 64220: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64221: cvttss2si edi, xmm0 */
    edi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 64225: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 64229: jge 0x64236 */
    if (CC_GE(fl)) goto L_64236;
    /* 6422B: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6422D: mov word ptr [esp + 0x28], bx */
    P_U16((esp + 0x28u), 0) = (uint16_t)(LO16(ebx));
    /* 64232: lea eax, [esp + 0x2a] */
    eax = (esp + 0x2Au);
L_64236: ;
    /* 64236: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64238: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6423A: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 6423F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 64242: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 64244: mov ecx, esi */
    ecx = esi;
    /* 64246: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 6424A: jge 0x64259 */
    if (CC_GE(fl)) goto L_64259;
    /* 6424C: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6424E: mov ecx, esi */
    ecx = esi;
    /* 64250: mov word ptr [esp + 0x1c], bx */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(ebx));
    /* 64255: lea eax, [esp + 0x1e] */
    eax = (esp + 0x1Eu);
L_64259: ;
    /* 64259: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6425B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 6425D: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 64262: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 64265: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64267: mov ecx, edi */
    ecx = edi;
    /* 64269: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 6426D: jge 0x6427c */
    if (CC_GE(fl)) goto L_6427C;
    /* 6426F: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64271: mov ecx, edi */
    ecx = edi;
    /* 64273: mov word ptr [esp + 0x10], bx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(ebx));
    /* 64278: lea eax, [esp + 0x12] */
    eax = (esp + 0x12u);
L_6427C: ;
    /* 6427C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6427E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 64280: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 64285: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 64289: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6428A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6428B: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 6428F: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 64293: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 64297: call 0x643c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000643C0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 6429C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 6429F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 642A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 642A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 642A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 642A3: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 642A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
