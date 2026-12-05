/* 0x0033DB7D — elevado automáticamente de 463 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D73EA(void);
extern void fn_0031E9DF(void);
extern void fn_0031E9E4(void);
extern void fn_0033C8EF(void);
extern void fn_0033D5E7(void);
extern void fn_00341A80(void);
extern void fn_00341E24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033DB7D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8167);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 336 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_33DB7D: ;
    /* 33DB7D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB7E: mov ebp, esp */
    ebp = esp;
    /* 33DB80: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33DB83: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33DB86: mov ecx, dword ptr [ecx + 0xaec] */
    ecx = U32((ecx + 0xAECu), 0);
    /* 33DB8C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DB8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB8F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33DB92: je 0x33dba4 */
    if (CC_E(fl)) goto L_33DBA4;
    /* 33DB94: push dword ptr [edi + 0xc0] */
    { uint32_t lf_v = U32((edi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB9A: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 33DB9F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33DBA2: jmp 0x33dbab */
    goto L_33DBAB;
L_33DBA4: ;
    /* 33DBA4: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33DBA8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_33DBAB: ;
    /* 33DBAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBAD: je 0x33dd47 */
    if (CC_E(fl)) goto L_33DD47;
    /* 33DBB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DBB4: mov ebx, dword ptr [eax + 0xd4] */
    ebx = U32((eax + 0xD4u), 0);
    /* 33DBBA: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 33DBC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DBC1: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33DBC4: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBC7: lea ecx, [ebx + 0x20] */
    ecx = (ebx + 0x20u);
    /* 33DBCA: mov eax, 0x534 */
    eax = 0x534u;
    /* 33DBCF: mov esi, eax */
    esi = eax;
    /* 33DBD1: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBD3: lea edx, [ecx + 4] */
    edx = (ecx + 0x4u);
    /* 33DBD6: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBD8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBDA: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBDC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBDE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DBDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DBE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DBE1: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 33DBE4: lea eax, [eax + ecx + 4] */
    eax = (eax + ecx + 0x4u);
    /* 33DBE8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DBEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DBEC: push 0x40003 */
    esp -= 4;
    P_U32(esp, 0) = 0x40003u;
    /* 33DBF1: push 0x7154454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7154454Eu;
    /* 33DBF6: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33DBFB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DBFD: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33DC00: je 0x33dd45 */
    if (CC_E(fl)) goto L_33DD45;
    /* 33DC06: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 33DC08: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DC0B: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33DC0D: push dword ptr [edi + 0xb8] */
    { uint32_t lf_v = U32((edi + 0xB8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC13: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 33DC16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC17: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DC1A: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33DC1F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DC22: mov edx, dword ptr [ecx + 0x268] */
    edx = U32((ecx + 0x268u), 0);
    /* 33DC28: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33DC2B: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 33DC2E: mov cx, word ptr [ecx + 0x8ce] */
    SET_LO16(ecx, U16((ecx + 0x8CEu), 0));
    /* 33DC35: mov word ptr [eax + 0x14], cx */
    U16((eax + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 33DC39: mov word ptr [eax + 0x16], 0x20c */
    U16((eax + 0x16u), 0) = (uint16_t)(0x20Cu);
    /* 33DC3F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DC41: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 33DC44: mov word ptr [esi], 0x5808 */
    U16((esi), 0) = (uint16_t)(0x5808u);
    /* 33DC49: mov word ptr [esi + 2], 0x20 */
    U16((esi + 0x2u), 0) = (uint16_t)(0x20u);
    /* 33DC4F: mov word ptr [esi + 4], cx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 33DC53: mov word ptr [esi + 6], cx */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 33DC57: mov eax, dword ptr [edi + 0x12c] */
    eax = U32((edi + 0x12Cu), 0);
    /* 33DC5D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 33DC5F: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 33DC62: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33DC65: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 33DC68: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 33DC6B: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 33DC6E: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33DC71: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 33DC74: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 33DC77: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 33DC7A: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 33DC7D: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 33DC80: lea edx, [ebp - 0x2c] */
    edx = (ebp + 0xFFFFFFD4u);
    /* 33DC83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC85: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 33DC88: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33DC8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC8C: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DC8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC8F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33DC92: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC93: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33DC95: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DC9A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DC9B: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33DCA0: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33DCA3: lea eax, [ebx - 4] */
    eax = (ebx + 0xFFFFFFFCu);
    /* 33DCA6: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33DCA9: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 33DCAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DCAD: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 33DCB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DCB1: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33DCB3: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 33DCB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DCB7: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33DCBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DCBB: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DCBE: push dword ptr [edi + 0xc0] */
    { uint32_t lf_v = U32((edi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DCC4: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 33DCCA: call 0x31e9e4 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031E9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33DCCF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DCD1: je 0x33dd45 */
    if (CC_E(fl)) goto L_33DD45;
    /* 33DCD3: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 33DCD6: lea eax, [edi + 0xe0] */
    eax = (edi + 0xE0u);
    /* 33DCDC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33DCDE: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DCE1: mov dword ptr [edi + ecx*8 + 0xe8], edx */
    U32((edi + ecx * 8 + 0xE8u), 0) = (uint32_t)(edx);
    /* 33DCE8: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33DCEB: mov dword ptr [edi + ecx*8 + 0xec], edx */
    U32((edi + ecx * 8 + 0xECu), 0) = (uint32_t)(edx);
    /* 33DCF2: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33DCF4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33DCF7: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33DCFA: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DCFD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DCFF: mov word ptr [esi], 0x5882 */
    U16((esi), 0) = (uint16_t)(0x5882u);
    /* 33DD04: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 33DD08: jbe 0x33dd31 */
    if (CC_BE(fl)) goto L_33DD31;
    /* 33DD0A: movzx eax, ax */
    eax = LO16(eax);
    /* 33DD0D: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD0F: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD11: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD13: mov word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 33DD17: add ecx, -4 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD1A: mov word ptr [esi], 0x5886 */
    U16((esi), 0) = (uint16_t)(0x5886u);
    /* 33DD1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD20: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DD23: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD27: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33DD2C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33DD2F: jmp 0x33dd3a */
    goto L_33DD3A;
L_33DD31: ;
    /* 33DD31: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33DD34: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD36: add word ptr [ecx + 4], ax */
    U16((ecx + 0x4u), 0) = (uint16_t)(lf_add(&fl, U16((ecx + 0x4u), 0), LO16(eax), 0xFFFFu, 0x8000u));
L_33DD3A: ;
    /* 33DD3A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33DD3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD3D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DD40: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33DD45: ;
    /* 33DD45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33DD46: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33DD47: ;
    /* 33DD47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33DD48: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33DD49: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
