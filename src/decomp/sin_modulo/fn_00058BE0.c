// @difftest args=eax:ptr,s0:u32,s1:u32 ret=void calls=fn_001B3000:eax,edx,s0|fn_001B3390:s0,s1,s2,s3,s4,ebx|fn_002435C5:s0,s1,s2 zonas=16 cases=1500 min=150 finitos=1 mascara=fn_002435C5.0:0,fn_001B3000.0:0,fn_001B3000.1:0,fn_001B3390.2:0
/* 0x00058BE0 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00058BE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(238);
    XB_SIN_ENT("fn_00058BE0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    /* 58BE0: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 58BE3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 58BE5: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 58BE6: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 58BEA: push 0x3ab7a4 */
    esp -= 4;
    U32(esp, 0) = 0x3AB7A4u;
    /* 58BEF: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 58BF0: mov dword ptr [esp + 0x68], 0 */
    U32((esp + 0x68u), 0) = (uint32_t)(0x0u);
    /* 58BF8: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 58BFD: push 0x1e */
    esp -= 4;
    U32(esp, 0) = 0x1Eu;
    /* 58BFF: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 58C03: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 58C07: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, U32(esp, 0));
    /* 58C0C: mov eax, dword ptr [esp + 0x6c] */
    eax = U32((esp + 0x6Cu), 0);
    /* 58C10: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 58C13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58C15: jne 0x58c1b */
    if (CC_NE(fl)) goto L_58C1B;
    /* 58C17: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
L_58C1B:
    /* 58C1B: mov ecx, dword ptr [esp + 0x64] */
    ecx = U32((esp + 0x64u), 0);
    /* 58C1F: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 58C20: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 58C22: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 58C24: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 58C25: mov eax, dword ptr [esp + 0x78] */
    eax = U32((esp + 0x78u), 0);
    /* 58C29: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 58C2A: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 58C2B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 58C2D: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), ebx);
    /* 58C32: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 58C35: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 58C36: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 58C39: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
