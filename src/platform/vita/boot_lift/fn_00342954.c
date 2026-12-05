// @difftest args=ecx:u32,s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_00348FB7:ecx,s0,s1:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00342954 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00348FB7(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00342954(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8266);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_342954: ;
    /* 342954: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342955: mov ebp, esp */
    ebp = esp;
    /* 342957: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34295A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34295D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 342960: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342963: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 342966: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 34296A: mov word ptr [ebp - 0x10], ax */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(eax));
    /* 34296E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342970: mov word ptr [ebp - 0xe], ax */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(LO16(eax));
    /* 342974: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 342977: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34297A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34297D: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 342980: shl edx, 0x18 */
    edx = lf_shl(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 342983: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342984: add ecx, 0xfffffd9c */
    ecx = lf_add(&fl, ecx, 0xFFFFFD9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34298A: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 34298D: call 0x348fb7 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00348FB7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342992: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 342993: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
