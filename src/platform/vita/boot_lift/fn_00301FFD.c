// @difftest args=s0:ptr ret=u32 calls=fn_003010A0:ecx,s0:pop|fn_003017F7: virtuales=s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x00301FFD — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_003010A0(void);
extern void fn_003017F7(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00301FFD(uint32_t a_s0)
{
    XB_COV(7462);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_301FFD: ;
    /* 301FFD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FFE: mov ebp, esp */
    ebp = esp;
    /* 302000: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302001: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 302004: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302005: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 302008: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302009: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 30200C: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 302011: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 302014: and dword ptr [esi + 0x38], 0 */
    U32((esi + 0x38u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x38u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 302018: and dword ptr [esi + 0x40], 0 */
    U32((esi + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x40u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30201C: mov ecx, esi */
    ecx = esi;
    /* 30201E: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 302021: call 0x3017f7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_003017F7)(ecx);
    /* 302026: mov edi, eax */
    edi = eax;
    /* 302028: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30202A: jl 0x302030 */
    if (CC_L(fl)) goto L_302030;
    /* 30202C: or dword ptr [esi + 0x40], 2 */
    U32((esi + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x40u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_302030: ;
    /* 302030: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302033: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 302039: mov eax, edi */
    eax = edi;
    /* 30203B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30203C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30203D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30203E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
