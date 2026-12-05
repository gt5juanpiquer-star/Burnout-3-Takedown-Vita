// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_003010A0:ecx,s0:pop|fn_003029EF: virtuales=s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x003019F2 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_003010A0(void);
extern void fn_003029EF(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_003019F2(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7446);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3019F2: ;
    /* 3019F2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019F3: mov ebp, esp */
    ebp = esp;
    /* 3019F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019F6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3019F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019FA: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 3019FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3019FE: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 301A01: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 301A03: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 301A08: test byte ptr [esi + 0x40], 4 */
    (void)lf_logic(&fl, U8((esi + 0x40u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 301A0C: je 0x301a24 */
    if (CC_E(fl)) goto L_301A24;
    /* 301A0E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301A11: push dword ptr [esi + 0x30] */
    { uint32_t lf_v = U32((esi + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301A14: call 0x3029ef */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003029EF)(P_U32(esp, 0), P_U32(esp, 4));
    /* 301A19: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301A1B: je 0x301a29 */
    if (CC_E(fl)) goto L_301A29;
    /* 301A1D: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 301A22: jmp 0x301a2b */
    goto L_301A2B;
L_301A24: ;
    /* 301A24: mov edi, 0x8000ffff */
    edi = 0x8000FFFFu;
L_301A29: ;
    /* 301A29: mov esi, edi */
    esi = edi;
L_301A2B: ;
    /* 301A2B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301A2E: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301A34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301A35: mov eax, esi */
    eax = esi;
    /* 301A37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301A38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 301A39: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
