/* 0x0034CF90 — elevado automáticamente de 768 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_0034CBA0(void);
extern void fn_0034CDB0(void);
extern void fn_00351C80(void);
extern void fn_003522D0(void);
extern void fn_003523E0(void);
extern void fn_003551C0(void);
extern void fn_00355FD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

static uint32_t fn_0034CF90_cuerpo(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8430);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34CF90: ;
    /* 34CF90: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CF94: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 34CF9A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CF9B: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 34CF9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CFA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CFA1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFA3: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFA5: jne 0x34cfb3 */
    if (CC_NE(fl)) goto L_34CFB3;
    /* 34CFA7: mov eax, dword ptr [ebx + 0x1a04] */
    eax = U32((ebx + 0x1A04u), 0);
    /* 34CFAD: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 34CFB1: mov ebp, eax */
    ebp = eax;
L_34CFB3: ;
    /* 34CFB3: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 34CFB6: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFBB: jne 0x34cfd6 */
    if (CC_NE(fl)) goto L_34CFD6;
    /* 34CFBD: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFC2: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFC7: jne 0x34cfd6 */
    if (CC_NE(fl)) goto L_34CFD6;
    /* 34CFC9: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34CFCC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFCE: je 0x34cfd6 */
    if (CC_E(fl)) goto L_34CFD6;
    /* 34CFD0: add dword ptr [eax], 0x80000 */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
L_34CFD6: ;
    /* 34CFD6: add dword ptr [ebp], 0x80000 */
    U32((ebp), 0) = (uint32_t)(lf_add(&fl, U32((ebp), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34CFDD: mov eax, dword ptr [ebx + 0x1a04] */
    eax = U32((ebx + 0x1A04u), 0);
    /* 34CFE3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFE5: je 0x34d001 */
    if (CC_E(fl)) goto L_34D001;
    /* 34CFE7: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 34CFEA: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34CFEC: je 0x34cff0 */
    if (CC_E(fl)) goto L_34CFF0;
    /* 34CFEE: mov eax, ecx */
    eax = ecx;
L_34CFF0: ;
    /* 34CFF0: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 34CFF3: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34CFF6: mov esi, dword ptr [ebx + 0x1a04] */
    esi = U32((ebx + 0x1A04u), 0);
    /* 34CFFC: call 0x34cba0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0034CBA0)(esi);
L_34D001: ;
    /* 34D001: mov eax, dword ptr [ebx + 0x1a08] */
    eax = U32((ebx + 0x1A08u), 0);
    /* 34D007: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D009: mov dword ptr [ebx + 0x1a04], ebp */
    U32((ebx + 0x1A04u), 0) = (uint32_t)(ebp);
    /* 34D00F: je 0x34d02b */
    if (CC_E(fl)) goto L_34D02B;
    /* 34D011: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 34D014: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D016: je 0x34d01a */
    if (CC_E(fl)) goto L_34D01A;
    /* 34D018: mov eax, ecx */
    eax = ecx;
L_34D01A: ;
    /* 34D01A: mov edx, dword ptr [ebx + 0x2c] */
    edx = U32((ebx + 0x2Cu), 0);
    /* 34D01D: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 34D020: mov esi, dword ptr [ebx + 0x1a08] */
    esi = U32((ebx + 0x1A08u), 0);
    /* 34D026: call 0x34cba0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0034CBA0)(esi);
L_34D02B: ;
    /* 34D02B: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 34D02F: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D031: mov dword ptr [ebx + 0x1a08], esi */
    U32((ebx + 0x1A08u), 0) = (uint32_t)(esi);
    /* 34D037: je 0x34d07d */
    if (CC_E(fl)) goto L_34D07D;
    /* 34D039: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34D03B: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D040: jne 0x34d05b */
    if (CC_NE(fl)) goto L_34D05B;
    /* 34D042: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D047: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D04C: jne 0x34d05b */
    if (CC_NE(fl)) goto L_34D05B;
    /* 34D04E: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 34D051: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D053: je 0x34d05b */
    if (CC_E(fl)) goto L_34D05B;
    /* 34D055: add dword ptr [eax], 0x80000 */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
L_34D05B: ;
    /* 34D05B: add dword ptr [esi], 0x80000 */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
    /* 34D061: lea eax, [ebx + 0x948] */
    eax = (ebx + 0x948u);
    /* 34D067: mov ecx, esi */
    ecx = esi;
    /* 34D069: call 0x3523e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003523E0)(ecx, eax);
    /* 34D06E: call 0x34cdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDB0)(esi);
    /* 34D073: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 34D077: mov dword ptr [ebx + 0x94c], eax */
    U32((ebx + 0x94Cu), 0) = (uint32_t)(eax);
L_34D07D: ;
    /* 34D07D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34D07F: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34D082: jb 0x34d092 */
    if (CC_B(fl)) goto L_34D092;
    /* 34D084: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34D089: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D08A: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D08C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D08D: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34D092: ;
    /* 34D092: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D094: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 34D097: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 34D09B: je 0x34d0a6 */
    if (CC_E(fl)) goto L_34D0A6;
    /* 34D09D: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 34D0A0: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 34D0A4: jmp 0x34d0aa */
    goto L_34D0AA;
L_34D0A6: ;
    /* 34D0A6: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
L_34D0AA: ;
    /* 34D0AA: mov dword ptr [esp + 0x14], 2 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x2u);
    /* 34D0B2: mov esi, 0x40100 */
    esi = 0x40100u;
L_34D0B7: ;
    /* 34D0B7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 34D0B9: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 34D0BC: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0BF: jne 0x34d10e */
    if (CC_NE(fl)) goto L_34D10E;
    /* 34D0C1: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34D0C4: movzx ebp, byte ptr [ebp + 0xd] */
    ebp = U8((ebp + 0xDu), 0);
    /* 34D0C8: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0CB: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0CE: mov edx, 1 */
    edx = 0x1u;
    /* 34D0D3: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D0D5: cmp ebp, 0xc */
    (void)lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0D8: je 0x34d106 */
    if (CC_E(fl)) goto L_34D106;
    /* 34D0DA: cmp ebp, 0xd */
    (void)lf_sub(&fl, ebp, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0DD: jle 0x34d0ed */
    if (CC_LE(fl)) goto L_34D0ED;
    /* 34D0DF: cmp ebp, 0xf */
    (void)lf_sub(&fl, ebp, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0E2: jg 0x34d0ed */
    if (CC_G(fl)) goto L_34D0ED;
    /* 34D0E4: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 34D0E8: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0EB: jmp 0x34d116 */
    goto L_34D116;
L_34D0ED: ;
    /* 34D0ED: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0EF: mov cl, byte ptr [ebp + 0x35c1a8] */
    SET_LO8(ecx, U8((ebp + 0x35C1A8u), 0));
    /* 34D0F5: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 34D0F9: and ecx, 0x3c */
    ecx = lf_logic(&fl, ecx & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D0FC: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34D0FF: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D102: mov edx, ecx */
    edx = ecx;
    /* 34D104: jmp 0x34d116 */
    goto L_34D116;
L_34D106: ;
    /* 34D106: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 34D10A: add edx, edx */
    edx = lf_add(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D10C: jmp 0x34d116 */
    goto L_34D116;
L_34D10E: ;
    /* 34D10E: movzx edx, byte ptr [ebp + 0x13] */
    edx = U8((ebp + 0x13u), 0);
    /* 34D112: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D113: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_34D116: ;
    /* 34D116: mov ecx, dword ptr [ebx + 0x94c] */
    ecx = U32((ebx + 0x94Cu), 0);
    /* 34D11C: mov dword ptr [eax + 8], 0x4020c */
    U32((eax + 0x8u), 0) = (uint32_t)(0x4020Cu);
    /* 34D123: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D126: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D12C: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D12E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    d3d_r[0x83u] = (uint32_t)(ecx); D3R_SUCIO(0x83u); /* d3d_r: estado propio */
    /* 34D131: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 34D135: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 34D138: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 34D13B: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D13E: mov ecx, 0x40110 */
    ecx = 0x40110u;
    /* 34D143: mov dword ptr [eax - 8], ecx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 34D146: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 34D149: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 34D14B: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 34D14E: mov dword ptr [eax + 8], 0x40210 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x40210u);
    /* 34D155: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    d3d_r[0x84u] = (uint32_t)(edx); D3R_SUCIO(0x84u); /* d3d_r: estado propio */
    /* 34D158: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34D15C: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 34D15F: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 34D162: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 34D165: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 34D168: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D16B: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 34D16D: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 34D170: mov dword ptr [eax + 8], 0x40214 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x40214u);
    /* 34D177: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    d3d_r[0x85u] = (uint32_t)(edx); D3R_SUCIO(0x85u); /* d3d_r: estado propio */
    /* 34D17A: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 34D17D: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 34D180: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 34D183: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 34D187: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 34D18A: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D18D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D18E: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 34D192: jne 0x34d0b7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34D0B7; }
    /* 34D198: cmp dword ptr [0x360178], edi */
    (void)lf_sub(&fl, U32(0x00360178u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D19E: mov edx, 0x100001 */
    edx = 0x100001u;
    /* 34D1A3: je 0x34d1aa */
    if (CC_E(fl)) goto L_34D1AA;
    /* 34D1A5: mov edx, 0x10100001 */
    edx = 0x10100001u;
L_34D1AA: ;
    /* 34D1AA: cmp dword ptr [0x360134], 2 */
    (void)lf_sub(&fl, U32(0x00360134u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1B1: jne 0x34d1b9 */
    if (CC_NE(fl)) goto L_34D1B9;
    /* 34D1B3: or edx, 0x10000 */
    edx = lf_logic(&fl, edx | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
L_34D1B9: ;
    /* 34D1B9: mov ecx, dword ptr [ebx + 0x1a08] */
    ecx = U32((ebx + 0x1A08u), 0);
    /* 34D1BF: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1C1: je 0x34d1e1 */
    if (CC_E(fl)) goto L_34D1E1;
    /* 34D1C3: movzx ecx, byte ptr [ecx + 0xd] */
    ecx = U8((ecx + 0xDu), 0);
    /* 34D1C7: cmp ecx, 0x2d */
    (void)lf_sub(&fl, ecx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1CA: je 0x34d1db */
    if (CC_E(fl)) goto L_34D1DB;
    /* 34D1CC: cmp ecx, 0x2b */
    (void)lf_sub(&fl, ecx, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1CF: je 0x34d1db */
    if (CC_E(fl)) goto L_34D1DB;
    /* 34D1D1: cmp ecx, 0x31 */
    (void)lf_sub(&fl, ecx, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1D4: je 0x34d1db */
    if (CC_E(fl)) goto L_34D1DB;
    /* 34D1D6: cmp ecx, 0x2f */
    (void)lf_sub(&fl, ecx, 0x2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1D9: jne 0x34d1e1 */
    if (CC_NE(fl)) goto L_34D1E1;
L_34D1DB: ;
    /* 34D1DB: or edx, 0x1000 */
    edx = lf_logic(&fl, edx | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
L_34D1E1: ;
    /* 34D1E1: mov dword ptr [eax], 0x40290 */
    U32((eax), 0) = (uint32_t)(0x40290u);
    /* 34D1E7: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    d3d_r[0xA4u] = (uint32_t)(edx); D3R_SUCIO(0xA4u); /* d3d_r: estado propio */
    /* 34D1EA: mov ecx, dword ptr [0x360134] */
    ecx = U32(0x00360134u, 0);
    /* 34D1F0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1F3: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1F5: je 0x34d206 */
    if (CC_E(fl)) goto L_34D206;
    /* 34D1F7: cmp dword ptr [ebx + 0x1a08], edi */
    (void)lf_sub(&fl, U32((ebx + 0x1A08u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D1FD: je 0x34d206 */
    if (CC_E(fl)) goto L_34D206;
    /* 34D1FF: mov ecx, 1 */
    ecx = 0x1u;
    /* 34D204: jmp 0x34d208 */
    goto L_34D208;
L_34D206: ;
    /* 34D206: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_34D208: ;
    /* 34D208: mov dword ptr [eax], 0x4030c */
    U32((eax), 0) = (uint32_t)(0x4030Cu);
    /* 34D20E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    d3d_r[0xC3u] = (uint32_t)(ecx); D3R_SUCIO(0xC3u); /* d3d_r: estado propio */
    /* 34D211: cmp dword ptr [0x360138], edi */
    (void)lf_sub(&fl, U32(0x00360138u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D217: je 0x34d228 */
    if (CC_E(fl)) goto L_34D228;
    /* 34D219: cmp dword ptr [ebx + 0x1a08], edi */
    (void)lf_sub(&fl, U32((ebx + 0x1A08u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D21F: je 0x34d228 */
    if (CC_E(fl)) goto L_34D228;
    /* 34D221: mov ecx, 1 */
    ecx = 0x1u;
    /* 34D226: jmp 0x34d22a */
    goto L_34D22A;
L_34D228: ;
    /* 34D228: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_34D22A: ;
    /* 34D22A: mov dword ptr [eax + 8], 0x4032c */
    U32((eax + 0x8u), 0) = (uint32_t)(0x4032Cu);
    /* 34D231: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    d3d_r[0xCBu] = (uint32_t)(ecx); D3R_SUCIO(0xCBu); /* d3d_r: estado propio */
    /* 34D234: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 34D237: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D23A: test ch, 1 */
    (void)lf_logic(&fl, HI8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 34D23D: je 0x34d25c */
    if (CC_E(fl)) goto L_34D25C;
    /* 34D23F: cmp ebp, dword ptr [ebx + 0x1a14] */
    (void)lf_sub(&fl, ebp, U32((ebx + 0x1A14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34D245: jne 0x34d25c */
    if (CC_NE(fl)) goto L_34D25C;
    /* 34D247: and ecx, 0xfffffeff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D24D: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 34D250: mov dword ptr [eax], 0x40130 */
    U32((eax), 0) = (uint32_t)(0x40130u);
    /* 34D256: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 34D259: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34D25C: ;
    /* 34D25C: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 34D260: mov ecx, ebp */
    ecx = ebp;
    /* 34D262: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 34D264: call 0x3522d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003522D0)(ecx, ebx, esi, ebp);      /* (11-dic) formato en EAX */
    /* 34D269: mov dword ptr [ebx + 0x1a0c], eax */
    U32((ebx + 0x1A0Cu), 0) = (uint32_t)(eax);
    /* 34D26F: push 0x35c294 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C294u;
    /* 34D274: mov eax, ebx */
    eax = ebx;
    /* 34D276: call 0x355fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355FD0)(eax, P_U32(esp, 0));
    /* 34D27B: mov eax, dword ptr [0x360174] */
    eax = U32(0x00360174u, 0);
    /* 34D280: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D281: call 0x3551c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003551C0)(P_U32(esp, 0));
    esp += 4;
    /* 34D286: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34D287: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34D288: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34D289: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34D28A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D28D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (11-dic) estado propio al salir (d3d_propio.c) */
void d3d_rec_destino(int rapida);
uint32_t fn_0034CF90(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t r_ = fn_0034CF90_cuerpo(a_s0, a_s1);
    d3d_rec_destino(0);
    return r_;
}
