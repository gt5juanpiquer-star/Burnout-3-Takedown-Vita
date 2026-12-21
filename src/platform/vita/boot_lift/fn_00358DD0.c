/* 0x00358DD0 — elevado automáticamente de 865 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00351C80(void);
extern void fn_00352B10(void);
extern void fn_00352B70(void);
extern void fn_00352BB0(void);
extern void fn_00358970(void);
extern void fn_00358A10(void);
extern void fn_00358B00(void);
extern void fn_00358CB0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00358DD0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8628);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_358DD0: ;
    /* 358DD0: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 358DD3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358DD4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358DD5: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 358DD9: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 358DDC: cmp eax, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 358DDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358DE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358DE1: jb 0x358df1 */
    if (CC_B(fl)) goto L_358DF1;
    /* 358DE3: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358DE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358DE9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358DEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358DEC: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_358DF1: ;
    /* 358DF1: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 358DF5: test ch, 0x10 */
    (void)lf_logic(&fl, HI8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 358DF8: mov esi, eax */
    esi = eax;
    /* 358DFA: je 0x358ecb */
    if (CC_E(fl)) goto L_358ECB;
    /* 358E00: mov ecx, dword ptr [0x360094] */
    ecx = U32(0x00360094u, 0);
    /* 358E06: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E08: mov ebx, 1 */
    ebx = 0x1u;
    /* 358E0D: jne 0x358e19 */
    if (CC_NE(fl)) goto L_358E19;
    /* 358E0F: test byte ptr [ebp + 8], 0x40 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 358E13: jne 0x358e19 */
    if (CC_NE(fl)) goto L_358E19;
    /* 358E15: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E17: jmp 0x358e1b */
    goto L_358E1B;
L_358E19: ;
    /* 358E19: mov ecx, ebx */
    ecx = ebx;
L_358E1B: ;
    /* 358E1B: mov edx, dword ptr [ebp + 0x794] */
    edx = U32((ebp + 0x794u), 0);
    /* 358E21: test byte ptr [edx + 4], 0x12 */
    (void)lf_logic(&fl, U8((edx + 0x4u), 0) & 0x12u, 0xFFu, 0x80u);
    /* 358E25: jne 0x358ea3 */
    if (CC_NE(fl)) goto L_358EA3;
    /* 358E27: mov edx, dword ptr [0x360090] */
    edx = U32(0x00360090u, 0);
    /* 358E2D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E2F: je 0x358ea3 */
    if (CC_E(fl)) goto L_358EA3;
    /* 358E31: mov edx, dword ptr [ebp + 0x1928] */
    edx = U32((ebp + 0x1928u), 0);
    /* 358E37: and edx, 0xffffffef */
    edx = lf_logic(&fl, edx & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358E3A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E3C: je 0x358ea3 */
    if (CC_E(fl)) goto L_358EA3;
    /* 358E3E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E40: mov edi, ebx */
    edi = ebx;
    /* 358E42: je 0x358e64 */
    if (CC_E(fl)) goto L_358E64;
    /* 358E44: mov ecx, dword ptr [0x360098] */
    ecx = U32(0x00360098u, 0);
    /* 358E4A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E4C: je 0x358e5d */
    if (CC_E(fl)) goto L_358E5D;
    /* 358E4E: mov ecx, dword ptr [ebp + 0x7cc] */
    ecx = U32((ebp + 0x7CCu), 0);
    /* 358E54: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358E56: je 0x358e5d */
    if (CC_E(fl)) goto L_358E5D;
    /* 358E58: mov edi, 0x10001 */
    edi = 0x10001u;
L_358E5D: ;
    /* 358E5D: call 0x358cb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00358CB0)(eax);
    /* 358E62: mov esi, eax */
    esi = eax;
L_358E64: ;
    /* 358E64: mov dword ptr [esi], 0x40294 */
    U32((esi), 0) = (uint32_t)(0x40294u);
    /* 358E6A: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    d3d_r[0xA5u] = (uint32_t)(edi); D3R_SUCIO(0xA5u); /* d3d_r: estado propio */
    /* 358E6D: mov dword ptr [esi + 8], 0x40314 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x40314u);
    /* 358E74: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    d3d_r[0xC5u] = (uint32_t)(ebx); D3R_SUCIO(0xC5u); /* d3d_r: estado propio */
    /* 358E77: mov dword ptr [esi + 0x10], 0x403b8 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x403B8u);
    /* 358E7E: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    d3d_r[0xEEu] = (uint32_t)(ebx); D3R_SUCIO(0xEEu); /* d3d_r: estado propio */
    /* 358E81: call 0x358970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00358970)();
    /* 358E86: mov dword ptr [ebp + 0x7d0], eax */
    U32((ebp + 0x7D0u), 0) = (uint32_t)(eax);
    /* 358E8C: mov dword ptr [esi + 0x18], 0x40298 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x40298u);
    /* 358E93: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    d3d_r[0xA6u] = (uint32_t)(eax); D3R_SUCIO(0xA6u); /* d3d_r: estado propio */
    /* 358E96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358E97: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 358E9A: call 0x358b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00358B00)(eax, P_U32(esp, 0));
    esp += 4;
    /* 358E9F: mov esi, eax */
    esi = eax;
    /* 358EA1: jmp 0x358ecb */
    goto L_358ECB;
L_358EA3: ;
    /* 358EA3: mov dword ptr [eax], 0x40314 */
    U32((eax), 0) = (uint32_t)(0x40314u);
    /* 358EA9: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    d3d_r[0xC5u] = (uint32_t)(0x0u); D3R_SUCIO(0xC5u); /* d3d_r: estado propio */
    /* 358EB0: mov dword ptr [eax + 8], 0x403b8 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x403B8u);
    /* 358EB7: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    d3d_r[0xEEu] = (uint32_t)(ecx); D3R_SUCIO(0xEEu); /* d3d_r: estado propio */
    /* 358EBA: mov dword ptr [eax + 0x10], 0x40294 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x40294u);
    /* 358EC1: mov dword ptr [eax + 0x14], 0x20001 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x20001u);
    d3d_r[0xA5u] = (uint32_t)(0x20001u); D3R_SUCIO(0xA5u); /* d3d_r: estado propio */
    /* 358EC8: lea esi, [eax + 0x18] */
    esi = (eax + 0x18u);
L_358ECB: ;
    /* 358ECB: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 358ECF: test edx, 0xff8000 */
    (void)lf_logic(&fl, edx & 0xFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 358ED5: je 0x359124 */
    if (CC_E(fl)) goto L_359124;
    /* 358EDB: mov eax, dword ptr [ebp + 0x7d0] */
    eax = U32((ebp + 0x7D0u), 0);
    /* 358EE1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 358EE5: mov eax, dword ptr [ebp + 0x7cc] */
    eax = U32((ebp + 0x7CCu), 0);
    /* 358EEB: mov dword ptr [esi], 0x403bc */
    U32((esi), 0) = (uint32_t)(0x403BCu);
    /* 358EF1: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    d3d_r[0xEFu] = (uint32_t)(eax); D3R_SUCIO(0xEFu); /* d3d_r: estado propio */
    /* 358EF4: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 358EF7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358EF9: lea eax, [ebp + 0x7ac] */
    eax = (ebp + 0x7ACu);
    /* 358EFF: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 358F03: mov ebx, 0x41024 */
    ebx = 0x41024u;
    /* 358F08: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 358F0C: jmp 0x358f12 */
    goto L_358F12;
L_358F0E: ;
    /* 358F0E: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
L_358F12: ;
    /* 358F12: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 358F16: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 358F18: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 358F1A: je 0x3590fe */
    if (CC_E(fl)) goto L_3590FE;
    /* 358F20: mov eax, 0x10000 */
    eax = 0x10000u;
    /* 358F25: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 358F27: test edx, eax */
    (void)lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 358F29: jne 0x358f62 */
    if (CC_NE(fl)) goto L_358F62;
    /* 358F2B: test dh, dh */
    (void)lf_logic(&fl, HI8(edx) & HI8(edx), 0xFFu, 0x80u);
    /* 358F2D: jns 0x3590fe */
    if (CC_NS(fl)) goto L_3590FE;
    /* 358F33: cmp esi, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 358F36: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 358F39: mov eax, esi */
    eax = esi;
    /* 358F3B: jb 0x358f4b */
    if (CC_B(fl)) goto L_358F4B;
    /* 358F3D: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358F42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F43: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358F45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F46: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_358F4B: ;
    /* 358F4B: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 358F4F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 358F53: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F54: mov ecx, edi */
    ecx = edi;
    /* 358F56: call 0x358a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00358A10)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 358F5B: mov esi, eax */
    esi = eax;
    /* 358F5D: jmp 0x3590fe */
    goto L_3590FE;
L_358F62: ;
    /* 358F62: cmp esi, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 358F65: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 358F68: mov eax, esi */
    eax = esi;
    /* 358F6A: jb 0x358f7a */
    if (CC_B(fl)) goto L_358F7A;
    /* 358F6C: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358F71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F72: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358F74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F75: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_358F7A: ;
    /* 358F7A: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 358F7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F7F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 358F83: mov ecx, edi */
    ecx = edi;
    /* 358F85: call 0x358a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00358A10)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 358F8A: mov esi, eax */
    esi = eax;
    /* 358F8C: cmp dword ptr [edi], 3 */
    (void)lf_sub(&fl, U32((edi), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 358F8F: jne 0x359020 */
    if (CC_NE(fl)) goto L_359020;
    /* 358F95: lea eax, [ebp + 0xc60] */
    eax = (ebp + 0xC60u);
    /* 358F9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358F9C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 358F9E: add edi, 0x6c */
    edi = lf_add(&fl, edi, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 358FA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358FA2: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 358FA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358FA7: call 0x352bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00352BB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 358FAC: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 358FB0: call 0x352b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00352B70)(edx);
    /* 358FB5: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 358FB9: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 358FBD: fsub dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 358FC3: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 358FC7: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 358FCB: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 358FCF: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358FD3: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 358FD7: call 0x352b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00352B70)(edx);
    /* 358FDC: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 358FE0: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 358FE4: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 358FE6: mov dword ptr [esi + 4], 0x7149f2ca */
    U32((esi + 0x4u), 0) = (uint32_t)(0x7149F2CAu);
    /* 358FED: lea ecx, [ebx + 0x140004] */
    ecx = (ebx + 0x140004u);
    /* 358FF3: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 358FF6: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 358FFA: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 358FFD: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 359000: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 359003: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 359007: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 35900A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 35900E: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 359011: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 359015: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 359018: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 35901B: jmp 0x3590fe */
    goto L_3590FE;
L_359020: ;
    /* 359020: fld dword ptr [edi + 0x4c] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x4Cu), 0)));
    /* 359023: lea edx, [ebp + 0xc60] */
    edx = (ebp + 0xC60u);
    /* 359029: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35902A: fstp dword ptr [esi + 4] */
    U32((esi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35902D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 359032: lea eax, [edi + 0x34] */
    eax = (edi + 0x34u);
    /* 359035: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359036: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 35903A: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 35903C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35903D: call 0x352bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00352BB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 359042: lea eax, [ebx + 0x140038] */
    eax = (ebx + 0x140038u);
    /* 359048: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 35904B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 35904F: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 359052: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 359056: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 359059: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 35905D: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 359060: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* 359063: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 359066: mov ecx, dword ptr [edi + 0x58] */
    ecx = U32((edi + 0x58u), 0);
    /* 359069: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 35906C: mov eax, dword ptr [edi + 0x5c] */
    eax = U32((edi + 0x5Cu), 0);
    /* 35906F: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 359072: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 359074: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 359077: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35907A: jne 0x3590fe */
    if (CC_NE(fl)) goto L_3590FE;
    /* 359080: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359081: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 359083: lea ecx, [edi + 0x6c] */
    ecx = (edi + 0x6Cu);
    /* 359086: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359087: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 35908B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35908C: call 0x352bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00352BB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 359091: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 359095: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 359099: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35909A: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 35909E: fmul dword ptr [esp + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 3590A2: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 3590A4: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 3590A8: fmul dword ptr [esp + 0x1c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 3590AC: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 3590AE: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3590B1: call 0x352b10 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00352B10)(P_U32(esp, 0)));
    esp += 4;
    /* 3590B6: fmul dword ptr [edi + 0x84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + 0x84u), 0))));
    /* 3590BC: lea eax, [ebx + 0x18001c] */
    eax = (ebx + 0x18001Cu);
    /* 3590C2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3590C4: mov ecx, dword ptr [edi + 0x78] */
    ecx = U32((edi + 0x78u), 0);
    /* 3590C7: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 3590CA: mov edx, dword ptr [edi + 0x7c] */
    edx = U32((edi + 0x7Cu), 0);
    /* 3590CD: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 3590D0: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* 3590D6: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 3590D9: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 3590DD: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 3590DF: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3590E2: fstp dword ptr [esi - 0x10] */
    U32((esi + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3590E5: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 3590E9: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 3590EB: fstp dword ptr [esi - 0xc] */
    U32((esi + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3590EE: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 3590F2: fstp dword ptr [esi - 8] */
    U32((esi + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3590F5: mov ecx, dword ptr [edi + 0x88] */
    ecx = U32((edi + 0x88u), 0);
    /* 3590FB: mov dword ptr [esi - 4], ecx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_3590FE: ;
    /* 3590FE: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 359102: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 359106: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 359107: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35910A: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 359110: cmp ebx, 0x41424 */
    (void)lf_sub(&fl, ebx, 0x41424u, 0xFFFFFFFFu, 0x80000000u);
    /* 359116: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 35911A: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 35911E: jb 0x358f0e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_358F0E; }
L_359124: ;
    /* 359124: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 359125: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 359128: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 359129: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35912A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35912B: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 35912E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
