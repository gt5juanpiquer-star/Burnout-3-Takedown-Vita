/* 0x00244AA8 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _vsprintf [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024682B(void);
extern void fn_002469D2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00244AA8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6376);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_244AA8: ;
    /* 244AA8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244AA9: mov ebp, esp */
    ebp = esp;
    /* 244AAB: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 244AAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244AAF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 244AB2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244AB3: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244AB6: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 244AB9: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244ABC: mov dword ptr [ebp - 0x1c], 0x7fffffff */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* 244AC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244AC4: mov dword ptr [ebp - 0x14], 0x42 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x42u);
    /* 244ACB: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 244ACE: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 244AD1: call 0x2469d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002469D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 244AD6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 244AD9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 244ADB: mov edi, eax */
    edi = eax;
    /* 244ADD: je 0x244af9 */
    if (CC_E(fl)) goto L_244AF9;
    /* 244ADF: dec dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 244AE2: js 0x244aec */
    if (CC_S(fl)) goto L_244AEC;
    /* 244AE4: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 244AE7: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 244AEA: jmp 0x244af9 */
    goto L_244AF9;
L_244AEC: ;
    /* 244AEC: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 244AEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244AF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 244AF2: call 0x24682b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024682B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 244AF7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244AF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_244AF9: ;
    /* 244AF9: mov eax, edi */
    eax = edi;
    /* 244AFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244AFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244AFD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 244AFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
