// @difftest args=s0:ptr ret=st0 calls=fn_001C8FD0:ebx,esi,edi,s0:pop:st0|fn_001D9660:s0,s1|fn_001D9720:s0,s1|fn_001D9810:s0,s1 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0002EDC0 — elevado automáticamente de 424 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — **[C]**: `FUN_0002ECC0` — the renderer init, reached from `FUN_0002EF90` — */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

float fn_0002EDC0(uint32_t a_s0)
{
    XB_COV(149);
    XB_SIN_ENT("fn_0002EDC0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 2EDC0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EDC3: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 2EDC7: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2EDCA: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 2EDCB: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 2EDCD: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 2EDCE: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 2EDCF: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 2EDD0: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 2EDD3: lea ebp, [eax + 0x310] */
    ebp = (eax + 0x310u);
    /* 2EDD9: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 2EDDA: mov esi, ebp */
    esi = ebp;
    /* 2EDDC: call 0x1c8fd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8FD0)(ebx, esi, edi, U32(esp, 0));
    esp += 4;
    /* 2EDE1: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 2EDE5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EDED: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EDF3: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2EDF5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2EDF7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2EDF9: movss dword ptr [ebp + 0x90], xmm0 */
    U32((ebp + 0x90u), 0) = xm0.u[0];
    /* 2EE01: mov dword ptr [esp + 0x14], esi */
    U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 2EE05: call 0x1c8fd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8FD0)(ebx, esi, edi, U32(esp, 0));
    esp += 4;
    /* 2EE0A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EE12: mov edx, esi */
    edx = esi;
    /* 2EE14: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 2EE18: add esi, 0x130 */
    esi = lf_add(&fl, esi, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EE1E: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 2EE1F: movss dword ptr [edx + 0x90], xmm0 */
    U32((edx + 0x90u), 0) = xm0.u[0];
    /* 2EE27: call 0x1c8fd0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u)fn_001C8FD0)(ebx, esi, edi, U32(esp, 0)));
    esp += 4;
    /* 2EE2C: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2EE34: movss xmm0, dword ptr [0x3b1cb0] */
    xm0.u[0] = U32(0x003B1CB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EE3C: movss dword ptr [esi + 0x90], xmm2 */
    U32((esi + 0x90u), 0) = xm2.u[0];
    /* 2EE44: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 2EE4A: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 2EE4E: fptan  */
    fp[1] = x87_r24(tan(fp[1]));
    fp[2] = 1.0;
    /* 2EE50: ffree st(0) */
    /* 2EE52: fincstp  */
    /* 2EE54: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2EE58: movss xmm0, dword ptr [ebp + 0x70] */
    xm0.u[0] = U32((ebp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EE5D: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x14u), 0);
    /* 2EE63: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 2EE66: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 2EE6A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2EE6D: divss xmm1, dword ptr [ebp + 0x74] */
    xm1.f[0] = xm1.f[0] / F32((ebp + 0x74u), 0);
    /* 2EE72: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2EE75: movss dword ptr [ebp + 0x4c], xmm1 */
    U32((ebp + 0x4Cu), 0) = xm1.u[0];
    /* 2EE7A: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 2EE7E: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 2EE82: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 2EE83: movss dword ptr [ebp + 0x50], xmm3 */
    U32((ebp + 0x50u), 0) = xm3.u[0];
    /* 2EE88: movss dword ptr [ebp + 0x54], xmm2 */
    U32((ebp + 0x54u), 0) = xm2.u[0];
    /* 2EE8D: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 2EE90: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 2EE91: call 0x1d9810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9810)(U32(esp, 0), U32(esp, 4));
    /* 2EE96: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EE9E: movss dword ptr [ebp + 0x6c], xmm0 */
    U32((ebp + 0x6Cu), 0) = xm0.u[0];
    /* 2EEA3: mov ecx, dword ptr [ebp + 0x58] */
    ecx = U32((ebp + 0x58u), 0);
    /* 2EEA6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EEAE: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 2EEB3: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 2EEB4: movss dword ptr [ebp + 0x84], xmm0 */
    U32((ebp + 0x84u), 0) = xm0.u[0];
    /* 2EEBC: call 0x1d9660 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9660)(U32(esp, 0), U32(esp, 4));
    /* 2EEC1: mov edx, dword ptr [ebp + 0x58] */
    edx = U32((ebp + 0x58u), 0);
    /* 2EEC4: movss xmm0, dword ptr [0x3a37cc] */
    xm0.u[0] = U32(0x003A37CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EECC: push 0x461c4000 */
    esp -= 4;
    U32(esp, 0) = 0x461C4000u;
    /* 2EED1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 2EED2: movss dword ptr [ebp + 0x88], xmm0 */
    U32((ebp + 0x88u), 0) = xm0.u[0];
    /* 2EEDA: call 0x1d9720 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9720)(U32(esp, 0), U32(esp, 4));
    /* 2EEDF: mov edi, dword ptr [esp + 0x28] */
    edi = U32((esp + 0x28u), 0);
    /* 2EEE3: mov eax, dword ptr [edi + 0x58] */
    eax = U32((edi + 0x58u), 0);
    /* 2EEE6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EEEE: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 2EEF3: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 2EEF4: movss dword ptr [edi + 0x84], xmm0 */
    U32((edi + 0x84u), 0) = xm0.u[0];
    /* 2EEFC: call 0x1d9660 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9660)(U32(esp, 0), U32(esp, 4));
    /* 2EF01: mov ecx, dword ptr [edi + 0x58] */
    ecx = U32((edi + 0x58u), 0);
    /* 2EF04: movss xmm0, dword ptr [0x3a37cc] */
    xm0.u[0] = U32(0x003A37CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EF0C: push 0x461c4000 */
    esp -= 4;
    U32(esp, 0) = 0x461C4000u;
    /* 2EF11: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 2EF12: movss dword ptr [edi + 0x88], xmm0 */
    U32((edi + 0x88u), 0) = xm0.u[0];
    /* 2EF1A: call 0x1d9720 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9720)(U32(esp, 0), U32(esp, 4));
    /* 2EF1F: mov edx, dword ptr [esi + 0x58] */
    edx = U32((esi + 0x58u), 0);
    /* 2EF22: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EF2A: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 2EF2F: movss dword ptr [esi + 0x84], xmm0 */
    U32((esi + 0x84u), 0) = xm0.u[0];
    /* 2EF37: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 2EF38: call 0x1d9660 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9660)(U32(esp, 0), U32(esp, 4));
    /* 2EF3D: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 2EF40: movss xmm0, dword ptr [0x3a37cc] */
    xm0.u[0] = U32(0x003A37CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2EF48: push 0x461c4000 */
    esp -= 4;
    U32(esp, 0) = 0x461C4000u;
    /* 2EF4D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 2EF4E: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
    /* 2EF56: call 0x1d9720 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D9720)(U32(esp, 0), U32(esp, 4));
    /* 2EF5B: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EF5E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2EF5F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2EF60: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2EF61: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2EF62: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2EF65: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
