/* 0x00113C90 — elevado automáticamente de 204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00113C90_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(960), esp;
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
    esp = lf_base + 960 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_113C90: ;
    /* 113C90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113C91: mov ebp, esp */
    ebp = esp;
    /* 113C93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 113C96: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 113C9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113C9D: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 113CA0: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 113CA3: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 113CA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113CA7: mov dword ptr [esp + 8], ecx */
    U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 113CAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113CAC: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 113CAF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113CB0: mov edx, eax */
    edx = eax;
    /* 113CB2: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 113CB5: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 113CB8: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 113CBB: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 113CBF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113CC0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 113CC3: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 113CC8: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 113CCD: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 113CD2: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 113CD7: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 113CDC: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 113CE1: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 113CE3: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps((esp + 0x74u), &xm0);
    /* 113CE8: movaps xmm0, xmmword ptr [esp + 0x44] */
    lf_load_ps(&xm0, (esp + 0x44u));
    /* 113CED: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 113CEF: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 113CF1: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 113CF5: mov ecx, esi */
    ecx = esi;
    /* 113CF7: mov edx, edi */
    edx = edi;
    /* 113CF9: movaps xmmword ptr [esp + 0x8c], xmm0 */
    lf_store_ps((esp + 0x8Cu), &xm0);
    /* 113D01: call 0x1088b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001088B0)(eax, ecx, edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 113D06: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 113D09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113D0B: je 0x113d53 */
    if (CC_E(fl)) goto L_113D53;
    /* 113D0D: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 113D10: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 113D12: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 113D14: je 0x113d1e */
    if (CC_E(fl)) goto L_113D1E;
    /* 113D16: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113D18: je 0x113d1e */
    if (CC_E(fl)) goto L_113D1E;
    /* 113D1A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 113D1C: jne 0x113d33 */
    if (CC_NE(fl)) goto L_113D33;
L_113D1E: ;
    /* 113D1E: mov edx, dword ptr [esp + 0xc] */
    edx = U32((esp + 0xCu), 0);
    /* 113D22: mov edi, dword ptr [edx + 0x13f4] */
    edi = U32((edx + 0x13F4u), 0);
    /* 113D28: add edi, 0x10d0 */
    edi = lf_add(&fl, edi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 113D2E: call 0x197dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00197DC0)(edi);
L_113D33: ;
    /* 113D33: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 113D36: mov esi, dword ptr [ebx + 0x28] */
    esi = U32((ebx + 0x28u), 0);
    /* 113D39: mov eax, edi */
    eax = edi;
    /* 113D3B: call 0x114b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00114B30)(eax, esi);
    /* 113D40: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113D42: je 0x113d53 */
    if (CC_E(fl)) goto L_113D53;
    /* 113D44: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 113D47: cmp byte ptr [eax], 8 */
    (void)lf_sub(&fl, U8((eax), 0), 0x8u, 0xFFu, 0x80u);
    /* 113D4A: jge 0x113d53 */
    if (CC_GE(fl)) goto L_113D53;
    /* 113D4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D4E: call 0x113d60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00113D60)(U32(esp, 0), U32(esp, 4));
    esp += 8;
L_113D53: ;
    /* 113D53: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 113D54: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 113D55: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 113D56: mov esp, ebp */
    esp = ebp;
    /* 113D58: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 113D59: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00113C90_nat(uint32_t w, uint32_t c);
void fn_00113C90(uint32_t w, uint32_t c) { if (xk_elev_cal(0x00113C90U)) { fn_00113C90_elev((uint32_t)w, (uint32_t)c); return; } fn_00113C90_nat(w, c); }
