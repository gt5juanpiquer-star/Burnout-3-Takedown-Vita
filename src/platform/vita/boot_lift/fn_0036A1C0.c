// @difftest args=s0:ptr ret=u32 calls=fn_0036A0B2: zonas=16 cases=1500 min=150 finitos=1
/* 0x0036A1C0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0036A0B2(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0036A1C0(uint32_t a_s0)
{
    XB_COV(8788);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_36A1C0: ;
    /* 36A1C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A1C1: mov ebp, esp */
    ebp = esp;
    /* 36A1C3: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 36A1C6: lea eax, [edx + 0xc] */
    eax = (edx + 0xCu);
    /* 36A1C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A1CA: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 36A1CD: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 36A1D2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 36A1D5: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 36A1D8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36A1D9: mov esi, eax */
    esi = eax;
    /* 36A1DB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36A1DD: jge 0x36a1e3 */
    if (CC_GE(fl)) goto L_36A1E3;
    /* 36A1DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A1E1: jmp 0x36a1ee */
    goto L_36A1EE;
L_36A1E3: ;
    /* 36A1E3: jne 0x36a1ec */
    if (CC_NE(fl)) goto L_36A1EC;
    /* 36A1E5: mov ecx, edx */
    ecx = edx;
    /* 36A1E7: call 0x36a0b2 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t))fn_0036A0B2)(ecx);
L_36A1EC: ;
    /* 36A1EC: mov eax, esi */
    eax = esi;
L_36A1EE: ;
    /* 36A1EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36A1EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 36A1F0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
