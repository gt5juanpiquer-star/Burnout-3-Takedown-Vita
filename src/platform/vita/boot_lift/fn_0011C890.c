/* 0x0011C890 — elevado automáticamente de 643 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — pass holds it up. (`FUN_0011C490`, the multi-substep runner called by */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00109930(void);
extern void fn_0011B2F0(void);
extern void fn_0011C060(void);
extern void fn_0011CB20(void);
extern void fn_0011D860(void);
extern void fn_001203A0(void);
extern void fn_00123DC0(void);
extern void fn_001243D0(void);
extern void fn_00126920(void);
extern void fn_00127140(void);
extern void fn_0018DDA0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_0011C890(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3100);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_11C890: ;
    /* 11C890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C891: mov ebp, esp */
    ebp = esp;
    /* 11C893: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C896: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C899: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C89A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 11C89D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C89E: mov eax, ebx */
    eax = ebx;
    /* 11C8A0: mov esi, edi */
    esi = edi;
    /* 11C8A2: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 11C8A6: call 0x11c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0011C060)(esi, eax);
    /* 11C8AB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 11C8AD: mov ecx, edi */
    ecx = edi;
    /* 11C8AF: call dword ptr [eax + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x24u), 0))(ecx);
    /* 11C8B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C8B3: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
    /* 11C8B8: mov al, byte ptr [edi + 0x1169] */
    SET_LO8(eax, U8((edi + 0x1169u), 0));
    /* 11C8BE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C8C0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C8C2: jle 0x11c8e6 */
    if (CC_LE(fl)) goto L_11C8E6;
    /* 11C8C4: lea eax, [edi + 0x880] */
    eax = (edi + 0x880u);
    /* 11C8CA: lea ebx, [ebx] */
    ebx = (ebx);
L_11C8D0: ;
    /* 11C8D0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11C8D3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 11C8D5: movsx edx, byte ptr [edi + 0x1169] */
    edx = SX8(U8((edi + 0x1169u), 0));
    /* 11C8DC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C8DD: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C8E2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C8E4: jl 0x11c8d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11C8D0; }
L_11C8E6: ;
    /* 11C8E6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 11C8E9: movaps xmm0, xmmword ptr [edi + 0xf0] */
    lf_load_ps(&xm0, (edi + 0xF0u));
    /* 11C8F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C8F1: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps_p((esp + 0x14u), &xm0);
    /* 11C8F6: movaps xmm0, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm0, (edi + 0x100u));
    /* 11C8FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C8FE: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 11C903: call 0x11d860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011D860)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11C908: movaps xmm0, xmmword ptr [edi + 0xf0] */
    lf_load_ps(&xm0, (edi + 0xF0u));
    /* 11C90F: subps xmm0, xmmword ptr [esp + 0x10] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x10u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 11C914: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 11C917: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C91A: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 11C91F: movaps xmm0, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm0, (edi + 0x100u));
    /* 11C926: subps xmm0, xmmword ptr [esp + 0x20] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x20u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 11C92B: setg bl */
    SET_LO8(ebx, (CC_G(fl) ? 1u : 0u));
    /* 11C92E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C930: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11C935: jle 0x11ca7e */
    if (CC_LE(fl)) goto L_11CA7E;
    /* 11C93B: jmp 0x11c940 */
    goto L_11C940;
L_11C940: ;
    /* 11C940: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 11C944: cmp esi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11C947: jge 0x11c961 */
    if (CC_GE(fl)) goto L_11C961;
    /* 11C949: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 11C94E: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 11C955: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11C95A: movaps xmmword ptr [edi + 0x100], xmm0 */
    lf_store_ps((edi + 0x100u), &xm0);
L_11C961: ;
    /* 11C961: mov ecx, edi */
    ecx = edi;
    /* 11C963: mov byte ptr [edi + 0x212], 0 */
    U8((edi + 0x212u), 0) = (uint8_t)(0x0u);
    /* 11C96A: mov byte ptr [edi + 0x213], 0 */
    U8((edi + 0x213u), 0) = (uint8_t)(0x0u);
    /* 11C971: call 0x11b2f0 */
    xb_pila_sp = esp - 16;
    { extern volatile int xk_col_c890; xk_col_c890 = 1; }   /*DIAG*/
    eax = ((lfs_uint32_t_u)fn_0011B2F0)(ecx);
    { extern volatile int xk_col_c890; xk_col_c890 = 0; }   /*DIAG*/
    /* 11C976: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C978: je 0x11c98d */
    if (CC_E(fl)) goto L_11C98D;
    /* 11C97A: mov dword ptr [edi + 0x1524], 3 */
    U32((edi + 0x1524u), 0) = (uint32_t)(0x3u);
    /* 11C984: mov byte ptr [edi + 0x212], 1 */
    U8((edi + 0x212u), 0) = (uint8_t)(0x1u);
    /* 11C98B: jmp 0x11c9a0 */
    goto L_11C9A0;
L_11C98D: ;
    /* 11C98D: cmp dword ptr [edi + 0x1524], 3 */
    (void)lf_sub(&fl, U32((edi + 0x1524u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C994: jne 0x11c9a0 */
    if (CC_NE(fl)) goto L_11C9A0;
    /* 11C996: mov dword ptr [edi + 0x1524], 0 */
    U32((edi + 0x1524u), 0) = (uint32_t)(0x0u);
L_11C9A0: ;
    /* 11C9A0: cmp esi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11C9A3: jge 0x11c9ab */
    if (CC_GE(fl)) goto L_11C9AB;
    /* 11C9A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C9A6: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
L_11C9AB: ;
    /* 11C9AB: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 11C9AD: je 0x11c9c4 */
    if (CC_E(fl)) goto L_11C9C4;
    /* 11C9AF: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C9B4: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 11C9BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C9BD: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 11C9C2: jmp 0x11c9c8 */
    goto L_11C9C8;
L_11C9C4: ;
    /* 11C9C4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 11C9C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_11C9C8: ;
    /* 11C9C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11C9C9: call 0x1243d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_001243D0)(ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 11C9CE: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C9D6: comiss xmm0, dword ptr [edi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0xBCu), 0));
    /* 11C9DD: jbe 0x11c9f0 */
    if (CC_BE(fl)) goto L_11C9F0;
    /* 11C9DF: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C9E7: comiss xmm0, dword ptr [edi + 0x1400] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x1400u), 0));
    /* 11C9EE: jae 0x11ca05 */
    if (CC_AE(fl)) goto L_11CA05;
L_11C9F0: ;
    /* 11C9F0: mov edx, dword ptr [edi + 0x13f4] */
    edx = U32((edi + 0x13F4u), 0);
    /* 11C9F6: mov eax, dword ptr [edx + 0x179c] */
    eax = U32((edx + 0x179Cu), 0);
    /* 11C9FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C9FE: je 0x11ca05 */
    if (CC_E(fl)) goto L_11CA05;
    /* 11CA00: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CA03: jne 0x11ca38 */
    if (CC_NE(fl)) goto L_11CA38;
L_11CA05: ;
    /* 11CA05: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11CA08: movss dword ptr [edi + 0xb0], xmm0 */
    U32((edi + 0xB0u), 0) = xm0.u[0];
    /* 11CA10: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* 11CA18: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* 11CA20: movss dword ptr [edi + 0xbc], xmm0 */
    U32((edi + 0xBCu), 0) = xm0.u[0];
    /* 11CA28: movss dword ptr [edi + 0xf0], xmm0 */
    U32((edi + 0xF0u), 0) = xm0.u[0];
    /* 11CA30: movss dword ptr [edi + 0xf8], xmm0 */
    U32((edi + 0xF8u), 0) = xm0.u[0];
L_11CA38: ;
    /* 11CA38: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 11CA3A: je 0x11ca51 */
    if (CC_E(fl)) goto L_11CA51;
    /* 11CA3C: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CA41: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 11CA49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CA4A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 11CA4F: jmp 0x11ca55 */
    goto L_11CA55;
L_11CA51: ;
    /* 11CA51: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 11CA54: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_11CA55: ;
    /* 11CA55: mov ecx, edi */
    ecx = edi;
    /* 11CA57: call 0x109930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00109930)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 11CA5C: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11CA5D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 11CA5F: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 11CA63: je 0x11ca76 */
    if (CC_E(fl)) goto L_11CA76;
    /* 11CA65: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11CA66: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CA69: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 11CA6D: jne 0x11ca76 */
    if (CC_NE(fl)) goto L_11CA76;
    /* 11CA6F: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 11CA71: jmp 0x11c940 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_11C940; }
L_11CA76: ;
    /* 11CA76: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11CA78: jg 0x11c940 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_11C940; }
L_11CA7E: ;
    /* 11CA7E: movss xmm0, dword ptr [edi + 0x152c] */
    xm0.u[0] = U32((edi + 0x152Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CA86: comiss xmm0, dword ptr [0x3b2244] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B2244u, 0));
    /* 11CA8D: jb 0x11caad */
    if (CC_B(fl)) goto L_11CAAD;
    /* 11CA8F: cvtsi2ss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = (float)(int32_t)U32((ebp + 0xCu), 0);
    /* 11CA94: movss xmm1, dword ptr [edi + 0x152c] */
    xm1.u[0] = U32((edi + 0x152Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CA9C: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* 11CAA1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11CAA5: movss dword ptr [edi + 0x152c], xmm1 */
    U32((edi + 0x152Cu), 0) = xm1.u[0];
L_11CAAD: ;
    /* 11CAAD: mov ecx, dword ptr [edi + 0xcc0] */
    ecx = U32((edi + 0xCC0u), 0);
    /* 11CAB3: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 11CAB6: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 11CAB9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11CABB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11CABD: jle 0x11caf5 */
    if (CC_LE(fl)) goto L_11CAF5;
    /* 11CABF: nop  */
L_11CAC0: ;
    /* 11CAC0: mov eax, dword ptr [edi + 0xcc4] */
    eax = U32((edi + 0xCC4u), 0);
    /* 11CAC6: cmp byte ptr [eax + ebx + 0x4b2], 2 */
    (void)lf_sub(&fl, U8((eax + ebx + 0x4B2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 11CACE: jne 0x11cae3 */
    if (CC_NE(fl)) goto L_11CAE3;
    /* 11CAD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CAD1: mov esi, edi */
    esi = edi;
    /* 11CAD3: call 0x127140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00127140)(esi, P_U32(esp, 0));
    esp += 4;
    /* 11CAD8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 11CADB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CADC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CADD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CADE: call 0x126920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00126920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_11CAE3: ;
    /* 11CAE3: mov edx, dword ptr [edi + 0xcc0] */
    edx = U32((edi + 0xCC0u), 0);
    /* 11CAE9: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 11CAEC: movsx ecx, byte ptr [eax + 0xc] */
    ecx = SX8(U8((eax + 0xCu), 0));
    /* 11CAF0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11CAF1: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11CAF3: jl 0x11cac0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11CAC0; }
L_11CAF5: ;
    /* 11CAF5: mov esi, dword ptr [edi + 0x13f4] */
    esi = U32((edi + 0x13F4u), 0);
    /* 11CAFB: call 0x18dda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018DDA0)(esi);
    /* 11CB00: mov eax, edi */
    eax = edi;
    /* 11CB02: call 0x11cb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011CB20)(eax);
    /* 11CB07: mov esi, edi */
    esi = edi;
    /* 11CB09: call 0x1203a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001203A0)(esi);
    /* 11CB0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11CB0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11CB10: mov esp, ebp */
    esp = ebp;
    /* 11CB12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11CB13: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
