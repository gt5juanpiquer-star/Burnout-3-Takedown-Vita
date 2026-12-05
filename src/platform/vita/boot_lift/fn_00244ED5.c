/* 0x00244ED5 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: FID_conflict:?swprintf@@YAHPA_WIPB_WZZ [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024682B(void);
extern void fn_00248B2E(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00244ED5(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(6390);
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
    esp = lf_base + 192 - 52;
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
    P_U32(esp, 48) = a_s11;
L_244ED5: ;
    /* 244ED5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244ED6: mov ebp, esp */
    ebp = esp;
    /* 244ED8: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 244EDB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 244EDE: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 244EE1: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 244EE4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 244EE7: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244EE9: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 244EEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244EED: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 244EF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244EF1: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244EF4: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 244EF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244EF8: mov dword ptr [ebp - 0x14], 0x42 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x42u);
    /* 244EFF: call 0x248b2e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00248B2E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 244F04: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 244F07: dec dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 244F0A: mov esi, eax */
    esi = eax;
    /* 244F0C: js 0x244f19 */
    if (CC_S(fl)) goto L_244F19;
    /* 244F0E: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 244F11: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 244F14: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 244F17: jmp 0x244f26 */
    goto L_244F26;
L_244F19: ;
    /* 244F19: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 244F1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244F1D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 244F1F: call 0x24682b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024682B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 244F24: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244F25: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_244F26: ;
    /* 244F26: dec dword ptr [ebp - 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 244F29: js 0x244f33 */
    if (CC_S(fl)) goto L_244F33;
    /* 244F2B: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 244F2E: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 244F31: jmp 0x244f40 */
    goto L_244F40;
L_244F33: ;
    /* 244F33: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 244F36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244F37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 244F39: call 0x24682b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024682B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 244F3E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 244F3F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_244F40: ;
    /* 244F40: mov eax, esi */
    eax = esi;
    /* 244F42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244F43: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 244F44: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
