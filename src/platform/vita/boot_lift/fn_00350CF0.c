extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00350CF0 — elevado automáticamente de 634 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
extern void fn_003506C0(void);
extern void fn_00351C80(void);
extern void fn_00359350(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00350CF0(uint32_t eax)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), 1, 0x00350CF0U); }      /* (18-nov) censo: quién escribe dibujos a mano (paso = esta función) */
    XB_COV(8490);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_350CF0: ;
    /* 350CF0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CF3: mov edx, dword ptr [eax + 0x970] */
    edx = U32((eax + 0x970u), 0);
    /* 350CF9: mov ecx, dword ptr [eax + 0x96c] */
    ecx = U32((eax + 0x96Cu), 0);
    /* 350CFF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350D00: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 350D04: mov edx, dword ptr [eax + 0x1a04] */
    edx = U32((eax + 0x1A04u), 0);
    /* 350D0A: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 350D0D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 350D0F: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 350D11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350D12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350D13: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 350D17: jne 0x350d2b */
    if (CC_NE(fl)) goto L_350D2B;
    /* 350D19: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 350D1C: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 350D1F: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350D22: mov edi, 1 */
    edi = 0x1u;
    /* 350D27: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 350D29: jmp 0x350d33 */
    goto L_350D33;
L_350D2B: ;
    /* 350D2B: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350D30: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 350D31: mov edi, eax */
    edi = eax;
L_350D33: ;
    /* 350D33: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 350D36: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 350D38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350D39: jne 0x350d4c */
    if (CC_NE(fl)) goto L_350D4C;
    /* 350D3B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350D3D: mov cl, byte ptr [edx + 0xf] */
    SET_LO8(ecx, U8((edx + 0xFu), 0));
    /* 350D40: mov ebx, 1 */
    ebx = 0x1u;
    /* 350D45: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350D48: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 350D4A: jmp 0x350d57 */
    goto L_350D57;
L_350D4C: ;
    /* 350D4C: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350D4F: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350D54: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 350D55: mov ebx, eax */
    ebx = eax;
L_350D57: ;
    /* 350D57: mov eax, dword ptr [0x35d848] */
    eax = U32(0x0035D848u, 0);
    /* 350D5C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350D5F: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 350D67: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 350D6F: je 0x350d76 */
    if (CC_E(fl)) goto L_350D76;
    /* 350D71: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 350D74: jne 0x350dac */
    if (CC_NE(fl)) goto L_350DAC;
L_350D76: ;
    /* 350D76: fld dword ptr [0x3b1a48] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A48u, 0)));
    /* 350D7C: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 350D80: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 350D82: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 350D84: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 350D87: jp 0x350d91 */
    if (CC_P(fl)) goto L_350D91;
    /* 350D89: mov dword ptr [esp + 0x10], 0x3f000000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3F000000u);
L_350D91: ;
    /* 350D91: fld dword ptr [0x3b1a48] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A48u, 0)));
    /* 350D97: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 350D9B: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 350D9D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 350D9F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 350DA2: jp 0x350dac */
    if (CC_P(fl)) goto L_350DAC;
    /* 350DA4: mov dword ptr [esp + 0x14], 0x3f000000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3F000000u);
L_350DAC: ;
    /* 350DAC: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350DB2: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 350DB7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350DB9: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350DBC: jb 0x350dcc */
    if (CC_B(fl)) goto L_350DCC;
    /* 350DBE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350DC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350DC4: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350DC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350DC7: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350DCC: ;
    /* 350DCC: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 350DD2: mov dword ptr [eax + 4], 5 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5u);
    /* 350DD9: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 350DDC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350DDF: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 350DE5: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350DE7: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 350DEA: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350DF0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350DF2: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350DF5: jb 0x350e05 */
    if (CC_B(fl)) goto L_350E05;
    /* 350DF7: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350DFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350DFD: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350DFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350E00: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350E05: ;
    /* 350E05: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 350E09: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 350E0D: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 350E13: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 350E16: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 350E19: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350E1C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350E1E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350E24: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350E26: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350E29: jb 0x350e39 */
    if (CC_B(fl)) goto L_350E39;
    /* 350E2B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350E30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350E31: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350E33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350E34: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350E39: ;
    /* 350E39: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 350E3F: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 350E42: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 350E45: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350E48: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350E4A: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350E50: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350E52: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350E55: jb 0x350e65 */
    if (CC_B(fl)) goto L_350E65;
    /* 350E57: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350E5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350E5D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350E5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350E60: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350E65: ;
    /* 350E65: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 350E67: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 350E6B: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 350E6F: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 350E75: jge 0x350e7d */
    if (CC_GE(fl)) goto L_350E7D;
    /* 350E77: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_350E7D: ;
    /* 350E7D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 350E81: fst dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 350E85: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 350E89: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 350E8C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350E8F: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 350E95: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 350E99: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 350E9C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350E9E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350EA4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350EA6: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350EA9: jb 0x350eb9 */
    if (CC_B(fl)) goto L_350EB9;
    /* 350EAB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350EB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350EB1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350EB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350EB4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350EB9: ;
    /* 350EB9: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 350EBD: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 350EC3: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 350EC9: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 350ECC: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350ECF: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 350ED2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350ED4: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350EDA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350EDC: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350EDF: jb 0x350eef */
    if (CC_B(fl)) goto L_350EEF;
    /* 350EE1: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350EE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350EE7: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350EE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350EEA: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350EEF: ;
    /* 350EEF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 350EF1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 350EF5: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 350EF9: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 350EFD: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 350F03: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 350F06: jge 0x350f0e */
    if (CC_GE(fl)) goto L_350F0E;
    /* 350F08: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_350F0E: ;
    /* 350F0E: fst dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 350F12: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350F15: fmul dword ptr [esp + 0x20] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 350F19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350F1A: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 350F20: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 350F24: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 350F27: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350F29: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350F2F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350F31: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350F34: jb 0x350f44 */
    if (CC_B(fl)) goto L_350F44;
    /* 350F36: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350F3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350F3C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350F3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350F3F: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350F44: ;
    /* 350F44: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 350F48: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 350F4B: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 350F51: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 350F57: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 350F5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350F5B: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 350F5E: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350F60: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350F61: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 350F62: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 350F65: jmp 0x3506c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003506C0)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
