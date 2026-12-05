// @difftest args=s0:ptr ret=u32 calls=fn_00301BBF:|fn_00301D56:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00302126 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00301BBF(void);
extern void fn_00301D56(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00302126(uint32_t a_s0)
{
    XB_COV(7466);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_302126: ;
    /* 302126: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 30212A: call 0x301bbf */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t))fn_00301BBF)(ecx, edi, P_U32(esp, 0));
    /* 30212F: int3  */
    /* 302130: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302131: mov ebp, esp */
    ebp = esp;
    /* 302133: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 302136: lea eax, [edx + 0x9c] */
    eax = (edx + 0x9Cu);
    /* 30213C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30213D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 302140: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 302145: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 302148: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 30214B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30214C: mov esi, eax */
    esi = eax;
    /* 30214E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 302150: jne 0x30215f */
    if (CC_NE(fl)) goto L_30215F;
    /* 302152: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302154: je 0x30215f */
    if (CC_E(fl)) goto L_30215F;
    /* 302156: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 302158: mov ecx, edx */
    ecx = edx;
    /* 30215A: call 0x301d56 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00301D56)(ecx, P_U32(esp, 0));
    esp += 4;
L_30215F: ;
    /* 30215F: mov eax, esi */
    eax = esi;
    /* 302161: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302162: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 302163: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
