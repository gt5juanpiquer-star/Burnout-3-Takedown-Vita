// @difftest args=eax:ptr,ecx:ptr,edx:ptr ret=u32 calls=fn_001BF2F0:esi,eax,ebx,s0,s1,s2:pop campos=a2+0x14:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001C1BB0 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — carry an RGBA each — `FUN_001c15a0/FUN_001c17f0` init nodes as */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C1BB0(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(1067);
    XB_SIN_ENT("fn_001C1BB0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 1C1BB0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1BB8: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1C1BBB: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C1BBC: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C1BBD: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C1BBE: mov esi, edx */
    esi = edx;
    /* 1C1BC0: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 1C1BC3: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1C1BC7: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1C1BCC: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1C1BD1: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1C1BD6: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1C1BDB: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1C1BE0: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1C1BE5: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 1C1BEA: lea ebp, [eax + 0x50] */
    ebp = (eax + 0x50u);
    /* 1C1BED: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C1BF0: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 1C1BF5: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* 1C1BFA: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1BFD: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1C1C02: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1C1C07: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1C1C0C: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1C1C11: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1C1C16: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 1C1C1B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C1C1E: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1C21: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1C1C23: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1C25: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C1C28: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C1C2B: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C1C2C: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* 1C1C2F: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1C1C32: mov dword ptr [edx + 0x4c], esi */
    U32((edx + 0x4Cu), 0) = (uint32_t)(esi);
    /* 1C1C35: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C1C38: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C1C39: lea edi, [ecx + ecx*2] */
    edi = (ecx + ecx * 2);
    /* 1C1C3C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1C1C3D: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1C40: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1C1C41: mov eax, 0x10 */
    eax = 0x10u;
    /* 1C1C46: mov ebx, 0x50 */
    ebx = 0x50u;
    /* 1C1C4B: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1C4E: call 0x1bf2f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_001BF2F0)(esi, eax, ebx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 1C1C53: lea eax, [edi + ebp] */
    eax = (edi + ebp);
    /* 1C1C56: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C1C57: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1C58: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C1C59: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C1C5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
