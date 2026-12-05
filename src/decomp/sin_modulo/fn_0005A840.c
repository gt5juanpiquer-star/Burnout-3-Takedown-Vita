// @difftest args=s0:ptr ret=u32 calls=fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:u8|fn_001B3000:eax,edx,s0|fn_00243BC6:s0,s1,s2,s3 campos=a0+0x24:ptr,a0+0x2C:ptr globales=D_004D6540:ptr zonas=16 cases=1500 min=150 finitos=1 mascara=fn_00243BC6.0:0,fn_001B3000.1:0,fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0,fn_000F6CE0.5:0
/* 0x0005A840 — elevado automáticamente de 732 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 732 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint8_t (*lfs_uint8_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005A840(uint32_t a_s0)
{
    XB_COV(243);
    XB_SIN_ENT("fn_0005A840"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 5A840: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 5A841: mov ebp, esp */
    ebp = esp;
    /* 5A843: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A846: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A84C: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 5A84D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5A850: movsx eax, byte ptr [ebx + 0x1c] */
    eax = SX8(U8((ebx + 0x1Cu), 0));
    /* 5A854: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 5A857: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5A85A: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* 5A85E: movsx eax, word ptr [ebx + 0x10] */
    eax = SX16(U16((ebx + 0x10u), 0));
    /* 5A862: mov dword ptr [esp + 0x64], eax */
    U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 5A866: mov eax, dword ptr [ebx + 0x2c] */
    eax = U32((ebx + 0x2Cu), 0);
    /* 5A869: movss xmm0, dword ptr [eax + 0x2d0] */
    xm0.u[0] = U32((eax + 0x2D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A871: subss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xCu), 0);
    /* 5A876: comiss xmm0, dword ptr [eax + 0x2d0] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x2D0u), 0));
    /* 5A87D: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 5A87E: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 5A87F: mov dword ptr [esp + 0x68], edx */
    U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 5A883: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5A889: jbe 0x5a899 */
    if (CC_BE(fl)) goto L_5A899;
    /* 5A88B: movss xmm0, dword ptr [eax + 0x2d0] */
    xm0.u[0] = U32((eax + 0x2D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A893: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
L_5A899:
    /* 5A899: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 5A89C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 5A89F: jbe 0x5a8aa */
    if (CC_BE(fl)) goto L_5A8AA;
    /* 5A8A1: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 5A8A7: movaps xmm0, xmm1 */
    xm0 = xm1;
L_5A8AA:
    /* 5A8AA: movss xmm1, dword ptr [0x3b1bf8] */
    xm1.u[0] = U32(0x003B1BF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5A8B2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5A8B5: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 5A8B9: cvttss2si ecx, xmm2 */
    ecx = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 5A8BD: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 5A8C1: mulss xmm2, dword ptr [0x3b1ba8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1BA8u, 0);
    /* 5A8C9: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 5A8CC: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 5A8D0: movss dword ptr [ebx + 0x30], xmm0 */
    U32((ebx + 0x30u), 0) = xm0.u[0];
    /* 5A8D5: cvttss2si edx, xmm3 */
    edx = (uint32_t)x86_cvtt(xm3.f[0]);
    /* 5A8D9: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 5A8DA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5A8DE: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 5A8E2: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 5A8E3: push 0x3ab7b8 */
    esp -= 4;
    U32(esp, 0) = 0x3AB7B8u;
    /* 5A8E8: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 5A8EC: push 0x3f */
    esp -= 4;
    U32(esp, 0) = 0x3Fu;
    /* 5A8EE: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 5A8EF: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00243BC6)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24));
    /* 5A8F4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A8F7: lea eax, [ebx + 0x36] */
    eax = (ebx + 0x36u);
    /* 5A8FA: push 8 */
    esp -= 4;
    U32(esp, 0) = 0x8u;
    /* 5A8FC: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 5A900: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, U32(esp, 0));
    /* 5A905: movaps xmm0, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm0, 0x0054FE10u);
    /* 5A90C: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 5A911: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A919: mov eax, 0x54fde0 */
    eax = 0x54FDE0u;
    /* 5A91E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A921: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5A927: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 5A92B: mov dword ptr [esp + 0x28], 0x54fe10 */
    U32((esp + 0x28u), 0) = (uint32_t)(0x54FE10u);
    /* 5A933: mov esi, dword ptr [esp + 0x28] */
    esi = U32((esp + 0x28u), 0);
    /* 5A937: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 5A93B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5A93E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5A941: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5A947: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5A94B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5A94E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5A951: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 5A956: mov edx, dword ptr [esp + 0x40] */
    edx = U32((esp + 0x40u), 0);
    /* 5A95A: mov ecx, dword ptr [esp + 0x44] */
    ecx = U32((esp + 0x44u), 0);
    /* 5A95E: movss xmm0, dword ptr [0x3b1f04] */
    xm0.u[0] = U32(0x003B1F04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A966: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5A96C: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 5A96F: mov dword ptr [esp + 0x30], edx */
    U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 5A973: mov edx, dword ptr [esp + 0x48] */
    edx = U32((esp + 0x48u), 0);
    /* 5A977: mov dword ptr [esp + 0x34], ecx */
    U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 5A97B: mov ecx, dword ptr [esp + 0x4c] */
    ecx = U32((esp + 0x4Cu), 0);
    /* 5A97F: mov dword ptr [esp + 0x38], edx */
    U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5A983: mov dword ptr [esp + 0x3c], ecx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 5A987: jbe 0x5aa47 */
    if (CC_BE(fl)) goto L_5AA47;
    /* 5A98D: cvttss2si edx, xmm2 */
    edx = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 5A991: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 5A995: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 5A999: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 5A99D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 5A9A1: movss dword ptr [esp + 0x28], xmm2 */
    U32((esp + 0x28u), 0) = xm2.u[0];
    /* 5A9A7: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5A9AB: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 5A9AF: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 5A9B3: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5A9B6: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5A9B9: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5A9BF: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5A9C3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5A9C6: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5A9C9: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 5A9CE: mov ecx, dword ptr [esp + 0x40] */
    ecx = U32((esp + 0x40u), 0);
    /* 5A9D2: mov edx, dword ptr [esp + 0x44] */
    edx = U32((esp + 0x44u), 0);
    /* 5A9D6: mov eax, dword ptr [esp + 0x48] */
    eax = U32((esp + 0x48u), 0);
    /* 5A9DA: mov dword ptr [esp + 0x50], ecx */
    U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 5A9DE: mov ecx, dword ptr [esp + 0x4c] */
    ecx = U32((esp + 0x4Cu), 0);
    /* 5A9E2: mov dword ptr [esp + 0x54], edx */
    U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 5A9E6: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 5A9EA: mov dword ptr [esp + 0x58], eax */
    U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 5A9EE: mov dword ptr [esp + 0x5c], ecx */
    U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 5A9F2: movss dword ptr [esp + 0x28], xmm2 */
    U32((esp + 0x28u), 0) = xm2.u[0];
    /* 5A9F8: mov dword ptr [esp + 0x20], 0x54fe00 */
    U32((esp + 0x20u), 0) = (uint32_t)(0x54FE00u);
    /* 5AA00: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5AA04: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 5AA08: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 5AA0C: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5AA0F: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5AA12: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5AA18: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5AA1C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5AA1F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5AA22: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 5AA27: mov eax, dword ptr [esp + 0x40] */
    eax = U32((esp + 0x40u), 0);
    /* 5AA2B: mov ecx, dword ptr [esp + 0x44] */
    ecx = U32((esp + 0x44u), 0);
    /* 5AA2F: mov edx, dword ptr [esp + 0x48] */
    edx = U32((esp + 0x48u), 0);
    /* 5AA33: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 5AA37: mov eax, dword ptr [esp + 0x4c] */
    eax = U32((esp + 0x4Cu), 0);
    /* 5AA3B: mov dword ptr [esp + 0x34], ecx */
    U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 5AA3F: mov dword ptr [esp + 0x38], edx */
    U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 5AA43: mov dword ptr [esp + 0x3c], eax */
    U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
L_5AA47:
    /* 5AA47: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AA4F: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 5AA55: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 5AA58: push 0x7f7fffff */
    esp -= 4;
    U32(esp, 0) = 0x7F7FFFFFu;
    /* 5AA5D: push 0x61 */
    esp -= 4;
    U32(esp, 0) = 0x61u;
    /* 5AA5F: push 0x3fa00000 */
    esp -= 4;
    U32(esp, 0) = 0x3FA00000u;
    /* 5AA64: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 5AA6A: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AA6F: push 0x42600000 */
    esp -= 4;
    U32(esp, 0) = 0x42600000u;
    /* 5AA74: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 5AA7A: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AA7E: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* 5AA86: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 5AA8A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 5AA8B: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 5AA8E: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 5AA92: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 5AA93: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 5AA97: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 5AA98: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 5AA9E: movss xmm0, dword ptr [0x38a078] */
    xm0.u[0] = U32(0x0038A078u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AAA6: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 5AAA7: lea eax, [ebx + 0x36] */
    eax = (ebx + 0x36u);
    /* 5AAAA: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 5AAAE: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 5AAB4: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28)));
    esp += 32;
    /* 5AAB9: mov al, byte ptr [ebx + 0x34] */
    SET_LO8(eax, U8((ebx + 0x34u), 0));
    /* 5AABC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5AABE: je 0x5aacf */
    if (CC_E(fl)) goto L_5AACF;
    /* 5AAC0: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5AAC8: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], F32((esp + 0x18u), 0));
    /* 5AACD: ja 0x5aade */
    if (CC_A(fl)) goto L_5AADE;
L_5AACF:
    /* 5AACF: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 5AAD2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5AAD5: comiss xmm0, dword ptr [ecx + 0x2d0] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x2D0u), 0));
    /* 5AADC: jbe 0x5aafd */
    if (CC_BE(fl)) goto L_5AAFD;
L_5AADE:
    /* 5AADE: mov edx, dword ptr [esp + 0x68] */
    edx = U32((esp + 0x68u), 0);
    /* 5AAE2: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 5AAE5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 5AAE7: mov ecx, dword ptr [esp + 0x6c] */
    ecx = U32((esp + 0x6Cu), 0);
    /* 5AAEB: or edx, 1 */
    edx = lf_logic(&fl, edx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AAEE: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AAF1: mov dword ptr [ecx + eax], edx */
    U32((ecx + eax), 0) = (uint32_t)(edx);
    /* 5AAF4: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5AAF5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5AAF6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5AAF7: mov esp, ebp */
    esp = ebp;
    /* 5AAF9: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5AAFA: ret 4 */
    goto Lret;
L_5AAFD:
    /* 5AAFD: mov eax, dword ptr [esp + 0x68] */
    eax = U32((esp + 0x68u), 0);
    /* 5AB01: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 5AB04: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 5AB06: mov ecx, dword ptr [esp + 0x6c] */
    ecx = U32((esp + 0x6Cu), 0);
    /* 5AB0A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5AB0B: and edx, 0xfffffffe */
    edx = lf_logic(&fl, edx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB0E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5AB11: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5AB12: mov dword ptr [ecx + eax], edx */
    U32((ecx + eax), 0) = (uint32_t)(edx);
    /* 5AB15: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5AB16: mov esp, ebp */
    esp = ebp;
    /* 5AB18: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5AB19: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
