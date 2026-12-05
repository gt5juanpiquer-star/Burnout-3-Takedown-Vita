// @difftest args=eax:u32,ecx:ptr,ebx:u32,edi:ptr,s0:f32 ret=u32 calls=fn_00153000:esi|fn_001F5DD0:s0,s1,s2|fn_001F5E60:s0|fn_001F6730:s0,s1|fn_001F6770:s0,s1,s2|fn_0020A560:s0,s1|fn_0020B800:s0,s1,s2,s3,s4|fn_0020BFF0:s0,s1|fn_0020C010:s0,s1|fn_0020C060:s0,s1|fn_0020C680:s0,s1 zonas=16 cases=1500 min=150 finitos=1 mascara=fn_0020A560.1:0,fn_0020B800.1:0
/* 0x00152B40 — elevado automáticamente de 754 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 754 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00152B40(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(623);
    XB_SIN_ENT("fn_00152B40"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 256 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    /* 152B40: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 152B43: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 152B4B: movss xmm0, dword ptr [0x3b1ae8] */
    xm0.u[0] = U32(0x003B1AE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152B53: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 152B54: mov esi, ecx */
    esi = ecx;
    /* 152B56: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 152B59: mov dword ptr [esi + 0x60], ebx */
    U32((esi + 0x60u), 0) = (uint32_t)(ebx);
    /* 152B5C: mov dword ptr [esi + 0x4c], 0x100 */
    U32((esi + 0x4Cu), 0) = (uint32_t)(0x100u);
    /* 152B63: mov dword ptr [esi + 0x50], 0xbb80 */
    U32((esi + 0x50u), 0) = (uint32_t)(0xBB80u);
    /* 152B6A: movss dword ptr [esp + 8], xmm1 */
    U32((esp + 0x8u), 0) = xm1.u[0];
    /* 152B70: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 152B76: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152B7C: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x8u), 0));
    /* 152B82: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152B88: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152B8E: movss xmm2, dword ptr [0x3b1c14] */
    xm2.u[0] = U32(0x003B1C14u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 152B96: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 152B9A: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152BA0: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0x10u), 0));
    /* 152BA6: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 152BA9: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 152BAF: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 152BB5: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152BBB: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 152BC1: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 152BC7: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152BCD: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 152BD1: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152BD7: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0x10u), 0));
    /* 152BDD: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 152BE0: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 152BE6: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 152BEC: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152BF2: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 152BF8: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 152BFE: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152C04: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 152C08: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152C0E: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0x10u), 0));
    /* 152C14: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 152C17: movss dword ptr [esi + 0x38], xmm1 */
    U32((esi + 0x38u), 0) = xm1.u[0];
    /* 152C1C: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 152C22: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 152C28: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152C2E: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 152C34: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 152C3A: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152C40: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 152C44: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152C4A: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0x10u), 0));
    /* 152C50: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 152C53: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 152C59: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 152C5F: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 152C62: mov edx, 0xd */
    edx = 0xDu;
    /* 152C67: jmp 0x152c70 */
    goto L_152C70;
L_152C70:
    /* 152C70: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152C76: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 152C7C: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 152C82: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152C88: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 152C8C: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 152C92: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0x14u), 0));
    /* 152C98: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 152C9A: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 152C9D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 152C9E: jne 0x152c70 */
    if (CC_NE(fl)) goto L_152C70;
    /* 152CA0: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 152CA3: mov eax, dword ptr [esp + 0x40] */
    eax = U32((esp + 0x40u), 0);
    /* 152CA7: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 152CAB: mov dword ptr [esp + 0x20], ecx */
    U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 152CAF: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 152CB3: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 152CB7: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 152CBA: add eax, 0x60 */
    eax = lf_add(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 152CBD: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 152CBE: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 152CC1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 152CC2: mov dword ptr [esp + 0x2c], 4 */
    U32((esp + 0x2Cu), 0) = (uint32_t)(0x4u);
    /* 152CCA: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 152CCE: mov dword ptr [esp + 0x24], 0x14 */
    U32((esp + 0x24u), 0) = (uint32_t)(0x14u);
    /* 152CD6: call 0x20a560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A560)(U32(esp, 0), U32(esp, 4));
    /* 152CDB: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 152CDE: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 152CE2: lea eax, [edi + 0x60] */
    eax = (edi + 0x60u);
    /* 152CE5: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 152CE6: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 152CE9: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 152CEA: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 152CEE: mov dword ptr [esp + 0x2c], 0x18 */
    U32((esp + 0x2Cu), 0) = (uint32_t)(0x18u);
    /* 152CF6: call 0x20a560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A560)(U32(esp, 0), U32(esp, 4));
    /* 152CFB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152D03: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 152D06: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 152D0C: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 152D12: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152D18: minss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x40u), 0));
    /* 152D1E: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152D24: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152D2A: mulss xmm0, dword ptr [0x3b1c14] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C14u, 0);
    /* 152D32: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 152D38: cvttss2si eax, dword ptr [esp + 0x40] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0x40u), 0));
    /* 152D3E: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 152D41: mov dword ptr [esp + 4], eax */
    U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 152D45: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 152D49: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 152D4A: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 152D4B: mov dword ptr [esp + 0x24], 0x3c */
    U32((esp + 0x24u), 0) = (uint32_t)(0x3Cu);
    /* 152D53: call 0x20a560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A560)(U32(esp, 0), U32(esp, 4));
    /* 152D58: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 152D5B: call 0x153000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153000)(esi);
    /* 152D60: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152D68: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 152D6A: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 152D6C: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 152D6E: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 152D72: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 152D73: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 152D74: mov dword ptr [esp + 0x3c], 0x1420007 */
    U32((esp + 0x3Cu), 0) = (uint32_t)(0x1420007u);
    /* 152D7C: mov dword ptr [esp + 0x40], 0 */
    U32((esp + 0x40u), 0) = (uint32_t)(0x0u);
    /* 152D84: mov dword ptr [esp + 0x48], 0 */
    U32((esp + 0x48u), 0) = (uint32_t)(0x0u);
    /* 152D8C: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 152D92: mov dword ptr [esp + 0x44], edi */
    U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* 152D96: call 0x20b800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0020B800)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 152D9B: push 0x42480000 */
    esp -= 4;
    U32(esp, 0) = 0x42480000u;
    /* 152DA0: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 152DA1: mov dword ptr [esi + 0x64], eax */
    U32((esi + 0x64u), 0) = (uint32_t)(eax);
    /* 152DA4: call 0x20c010 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C010)(U32(esp, 0), U32(esp, 4));
    /* 152DA9: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 152DAC: push 0x41200000 */
    esp -= 4;
    U32(esp, 0) = 0x41200000u;
    /* 152DB1: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 152DB2: call 0x20bff0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020BFF0)(U32(esp, 0), U32(esp, 4));
    /* 152DB7: mov ecx, dword ptr [esi + 0x64] */
    ecx = U32((esi + 0x64u), 0);
    /* 152DBA: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 152DBF: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 152DC0: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(U32(esp, 0), U32(esp, 4));
    /* 152DC5: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 152DC7: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 152DC9: call 0x1f6730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F6730)(U32(esp, 0), U32(esp, 4));
    /* 152DCE: push 0x15 */
    esp -= 4;
    U32(esp, 0) = 0x15u;
    /* 152DD0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 152DD2: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 152DD3: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 152DD6: call 0x1f6770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6770)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 152DDB: mov edx, dword ptr [esi + 0x68] */
    edx = U32((esi + 0x68u), 0);
    /* 152DDE: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 152DE1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 152DE2: mov dword ptr [esi + 0x70], eax */
    U32((esi + 0x70u), 0) = (uint32_t)(eax);
    /* 152DE5: call 0x1f5e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F5E60)(U32(esp, 0));
    /* 152DEA: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 152DED: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 152DEE: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 152DF1: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 152DF2: call 0x20c680 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C680)(U32(esp, 0), U32(esp, 4));
    /* 152DF7: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 152DFA: mov edx, dword ptr [esi + 0x6c] */
    edx = U32((esi + 0x6Cu), 0);
    /* 152DFD: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 152E02: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 152E03: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 152E04: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001F5DD0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 152E09: mov eax, dword ptr [0x3ec800] */
    eax = U32(0x003EC800u, 0);
    /* 152E0E: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 152E11: mov dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x0u);
    /* 152E18: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 152E1B: mov dword ptr [0x47a43c], 0x2b9d6f8 */
    U32(0x0047A43Cu, 0) = (uint32_t)(0x2B9D6F8u);
    /* 152E25: mov dword ptr [0x47a438], 0xfd462907 */
    U32(0x0047A438u, 0) = (uint32_t)(0xFD462907u);
    /* 152E2F: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 152E32: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 152E33: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 152E36: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
