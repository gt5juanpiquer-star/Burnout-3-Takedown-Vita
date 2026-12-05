/* 0x00014230 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001C1610(void);
typedef void (*lfs_void_u_u_f_f_f_u)(uint32_t, uint32_t, float, float, float, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00014230(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1124);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 624 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_14230: ;
    /* 14230: sub esp, 0x200 */
    esp = lf_sub(&fl, esp, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 14236: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1423B: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1423F: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 14244: mov eax, dword ptr [esp + 0x214] */
    eax = P_U32((esp + 0x214u), 0);
    /* 1424B: mov ecx, dword ptr [esp + 0x210] */
    ecx = P_U32((esp + 0x210u), 0);
    /* 14252: mov edx, dword ptr [esp + 0x20c] */
    edx = P_U32((esp + 0x20Cu), 0);
    /* 14259: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1425C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1425D: mov eax, dword ptr [esp + 0x208] */
    eax = P_U32((esp + 0x208u), 0);
    /* 14264: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14265: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14266: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 1426C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1426D: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 14271: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14272: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14273: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 14278: add esp, 0x200 */
    esp = lf_add(&fl, esp, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1427E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
