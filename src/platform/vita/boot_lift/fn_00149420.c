/* 0x00149420 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157550(void);
extern void fn_00157600(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00149420(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3236);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_149420: ;
    /* 149420: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 149424: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 149428: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 14942E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14942F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149430: mov ecx, 0x4d23c0 */
    ecx = 0x4D23C0u;
    /* 149435: call 0x157600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157600)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14943A: mov edx, dword ptr [eax*8 + 0x4d27cc] */
    edx = U32((eax * 8 + 0x4D27CCu), 0);
    /* 149441: mov eax, dword ptr [eax*8 + 0x4d27c8] */
    eax = U32((eax * 8 + 0x4D27C8u), 0);
    /* 149448: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149449: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14944A: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 14944E: call 0x157550 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157550)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 149453: mov al, byte ptr [esp + 0x8c] */
    SET_LO8(eax, P_U8((esp + 0x8Cu), 0));
    /* 14945A: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* 149461: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149463: mov eax, dword ptr [0x3ec6a8] */
    eax = U32(0x003EC6A8u, 0);
    /* 149468: cmove eax, dword ptr [0x3ec6a4] */
    if (CC_E(fl)) { eax = U32(0x003EC6A4u, 0); }
    /* 14946F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149470: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 149474: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149475: push 0x3aed90 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AED90u;
    /* 14947A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14947B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 149480: add esp, 0x90 */
    esp = lf_add(&fl, esp, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 149486: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
