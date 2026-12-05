// @difftest args=xmm0:f32,eax:ptr,s0:ptr ret=u32 calls=fn_00011640:eax zonas=16 cases=1500 min=150 finitos=1 x87 mascara=fn_00011640.0:0
/* 0x00011900 — elevado automáticamente de 486 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — @0x0011DD04 (in `FUN_0011D460`, from `FUN_00011900(axis-angle, veh+0x1164)` || about `DAT_0040A8C0 = (0,1,0)` via `FUN_00011900`; */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00011900(float xmm0, uint32_t eax, uint32_t a_s0)
{
    XB_COV(19);
    XB_SIN_ENT("fn_00011900"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    xm0.f[0] = xmm0;
    esp = lf_base + 224 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 11900: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 11901: mov ebp, esp */
    ebp = esp;
    /* 11903: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11906: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1190C: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* 11914: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 11915: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 11918: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 11919: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1191F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11922: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 11923: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 11927: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1192C: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 11931: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 11935: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 11937: fstp dword ptr [esp + 0x1c] */
    U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 1193B: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 1193F: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 11941: fstp dword ptr [esp + 0x18] */
    U32((esp + 0x18u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 11945: movaps xmm3, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm3, (esp + 0x40u));
    /* 1194A: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11952: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11955: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - F32((esp + 0x18u), 0);
    /* 1195B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1195E: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 11962: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 11965: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1196A: mov dword ptr [esp + 0x14], ecx */
    U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1196E: mov dword ptr [esp + 0x18], 0x80000000 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x80000000u);
    /* 11976: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 1197A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11980: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11984: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 11987: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 1198C: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* 11991: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 11997: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1199B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1199F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 119A3: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 119A7: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 119AD: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 119B1: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 119B5: addps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    xm5.f[1] = xm5.f[1] + xm4.f[1];
    xm5.f[2] = xm5.f[2] + xm4.f[2];
    xm5.f[3] = xm5.f[3] + xm4.f[3];
    /* 119B8: movss xmm4, dword ptr [esp + 0x44] */
    xm4.u[0] = U32((esp + 0x44u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 119BE: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 119C1: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 119C7: movaps xmmword ptr [esp + 0x20], xmm5 */
    lf_store_ps((esp + 0x20u), &xm5);
    /* 119CC: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 119CF: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 119D3: movss dword ptr [esp + 0x30], xmm5 */
    U32((esp + 0x30u), 0) = xm5.u[0];
    /* 119D9: movss xmm5, dword ptr [esp + 0x40] */
    xm5.u[0] = U32((esp + 0x40u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 119DF: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 119E3: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 119E9: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 119ED: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 119F3: movss dword ptr [esp + 0x38], xmm4 */
    U32((esp + 0x38u), 0) = xm4.u[0];
    /* 119F9: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm2, (esp + 0x30u));
    /* 119FE: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 11A02: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A06: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11A0A: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11A0D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A13: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11A19: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 11A1D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A21: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11A25: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 11A28: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps((esp + 0x30u), &xm2);
    /* 11A2D: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11A33: movaps xmmword ptr [esp + 0x40], xmm3 */
    lf_store_ps((esp + 0x40u), &xm3);
    /* 11A38: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11A3E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11A41: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x20u), 0);
    /* 11A47: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 11A4D: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A53: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 11A56: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 11A5A: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 11A5E: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11A64: movss dword ptr [esp + 0x60], xmm0 */
    U32((esp + 0x60u), 0) = xm0.u[0];
    /* 11A6A: movss dword ptr [esp + 0x54], xmm2 */
    U32((esp + 0x54u), 0) = xm2.u[0];
    /* 11A70: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11A76: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 11A79: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* 11A7D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11A80: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x24u), 0);
    /* 11A86: movss dword ptr [esp + 0x58], xmm5 */
    U32((esp + 0x58u), 0) = xm5.u[0];
    /* 11A8C: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 11A92: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A98: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 11A9B: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 11A9F: subss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] - F32((esp + 0x28u), 0);
    /* 11AA5: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 11AA9: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 11AAF: mov edi, ebx */
    edi = ebx;
    /* 11AB1: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 11AB5: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 11ABA: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* 11ABE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11AC1: movss dword ptr [esp + 0x68], xmm5 */
    U32((esp + 0x68u), 0) = xm5.u[0];
    /* 11AC7: movss dword ptr [esp + 0x70], xmm2 */
    U32((esp + 0x70u), 0) = xm2.u[0];
    /* 11ACD: movss dword ptr [esp + 0x78], xmm1 */
    U32((esp + 0x78u), 0) = xm1.u[0];
    /* 11AD3: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 11ADB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += 4; edi += 4; ecx--; }
    /* 11ADD: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11ADE: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11ADF: mov eax, ebx */
    eax = ebx;
    /* 11AE1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11AE2: mov esp, ebp */
    esp = ebp;
    /* 11AE4: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11AE5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
