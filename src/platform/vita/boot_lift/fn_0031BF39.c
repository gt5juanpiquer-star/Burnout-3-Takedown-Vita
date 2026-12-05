// @difftest args=ecx:u32,s0:ptr ret=u32 calls=fn_0031B88D:ecx,s0:pop|fn_0032CFFB:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0031BF39 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0031B88D(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0031BF39(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7626);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31BF39: ;
    /* 31BF39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF3A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 31BF3E: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 31BF44: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BF46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF47: mov edi, ecx */
    edi = ecx;
    /* 31BF49: je 0x31bf51 */
    if (CC_E(fl)) goto L_31BF51;
    /* 31BF4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF4C: call 0x31b88d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31BF51: ;
    /* 31BF51: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* 31BF57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BF59: je 0x31bf63 */
    if (CC_E(fl)) goto L_31BF63;
    /* 31BF5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF5C: mov ecx, edi */
    ecx = edi;
    /* 31BF5E: call 0x32cffb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31BF63: ;
    /* 31BF63: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 31BF69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BF6B: je 0x31bf75 */
    if (CC_E(fl)) goto L_31BF75;
    /* 31BF6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF6E: mov ecx, edi */
    ecx = edi;
    /* 31BF70: call 0x32cffb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31BF75: ;
    /* 31BF75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF76: mov ecx, edi */
    ecx = edi;
    /* 31BF78: call 0x32cffb */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31BF7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31BF7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31BF7F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
