// @difftest args=eax:ptr,ecx:u32,edx:u32,ebx:ptr,edi:u32,ebp:u32,s0:u32,s1:u32,s2:u32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00040000 — elevado automáticamente de 18 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00040000(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t ebx, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_40000: ;
    /* 40000: or byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(eax), 0xFFu, 0x80u));
    /* 40002: add byte ptr [ebx - 0x18], dl */
    U8((ebx + 0xFFFFFFE8u), 0) = (uint8_t)(lf_add(&fl, U8((ebx + 0xFFFFFFE8u), 0), LO8(edx), 0xFFu, 0x80u));
    /* 40005: xchg edi, ecx */
    { uint32_t lf_a = edi, lf_b = ecx; edi = lf_b; ecx = lf_a; }
    /* 40007: xor byte ptr [eax], al */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) ^ LO8(eax), 0xFFu, 0x80u));
    /* 40009: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4000A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4000B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4000C: mov esp, ebp */
    esp = ebp;
    /* 4000E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4000F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
