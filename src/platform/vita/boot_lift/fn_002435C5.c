/* 0x002435C5 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _sprintf [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024682B(void);
extern void fn_002469D2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002435C5_impl(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    { extern void boot_log(const char *, ...); static unsigned nw; if (U32(0x567534u, 0) == 0x5676D8u && nw++ < 16) { char f[24], g2[24], g3[24], g4[24], g5[24]; int k; for (k = 0; k < 20 && a_s2 < 0x4000000u && U8(a_s2 + k, 0); k++) g2[k] = (char)U8(a_s2 + k, 0); g2[k] = 0; for (k = 0; k < 20 && a_s3 < 0x4000000u && U8(a_s3 + k, 0); k++) g3[k] = (char)U8(a_s3 + k, 0); g3[k] = 0; for (k = 0; k < 20 && a_s4 < 0x4000000u && U8(a_s4 + k, 0); k++) g4[k] = (char)U8(a_s4 + k, 0); g4[k] = 0; for (k = 0; k < 20 && a_s5 < 0x4000000u && U8(a_s5 + k, 0); k++) g5[k] = (char)U8(a_s5 + k, 0); g5[k] = 0; for (k = 0; k < 20 && U8(a_s1 + k, 0); k++) f[k] = (char)U8(a_s1 + k, 0); f[k] = 0; boot_log("SPRINTF buf=%X fmt=%X \"%s\" a2=%X a3=%X a4=%X a5=%X [%s|%s|%s|%s]", a_s0, a_s1, f, a_s2, a_s3, a_s4, a_s5, g2, g3, g4, g5); if (g2[0] == 0x74) { extern void xk_bt_aqui(void); xk_bt_aqui(); } } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_2435C5: ;
    /* 2435C5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2435C6: mov ebp, esp */
    ebp = esp;
    /* 2435C8: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2435CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2435CC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2435CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2435D0: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 2435D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2435D4: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2435D7: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2435DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2435DB: mov dword ptr [ebp - 0x1c], 0x7fffffff */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* 2435E2: mov dword ptr [ebp - 0x14], 0x42 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x42u);
    /* 2435E9: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 2435EC: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 2435EF: call 0x2469d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002469D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2435F4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2435F7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2435F9: mov edi, eax */
    edi = eax;
    /* 2435FB: je 0x243617 */
    if (CC_E(fl)) goto L_243617;
    /* 2435FD: dec dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 243600: js 0x24360a */
    if (CC_S(fl)) goto L_24360A;
    /* 243602: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 243605: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 243608: jmp 0x243617 */
    goto L_243617;
L_24360A: ;
    /* 24360A: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 24360D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24360E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 243610: call 0x24682b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024682B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 243615: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243616: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_243617: ;
    /* 243617: mov eax, edi */
    eax = edi;
    /* 243619: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24361A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24361B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24361C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
