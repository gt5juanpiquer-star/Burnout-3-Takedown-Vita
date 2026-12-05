/* 0x00178900 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — successor admission also includes `FUN_001785C0`'s eight-node */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_00173FA0(void);
extern void fn_00178650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00178900(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3561);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_178900: ;
    /* 178900: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178901: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 178905: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178906: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 17890A: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 17890D: movzx edx, bp */
    edx = LO16(ebp);
    /* 178910: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178912: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178913: jns 0x178925 */
    if (CC_NS(fl)) goto L_178925;
    /* 178915: movzx ecx, al */
    ecx = LO8(eax);
    /* 178918: mov ecx, dword ptr [ecx*8 + 0x60ede0] */
    ecx = U32((ecx * 8 + 0x60EDE0u), 0);
    /* 17891F: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 178923: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_178925: ;
    /* 178925: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 178927: je 0x178942 */
    if (CC_E(fl)) goto L_178942;
    /* 178929: movzx esi, al */
    esi = LO8(eax);
    /* 17892C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17892D: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 178930: mov edi, dword ptr [esi + 0x60ede0] */
    edi = U32((esi + 0x60EDE0u), 0);
    /* 178936: mov ecx, ebx */
    ecx = ebx;
    /* 178938: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 17893D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17893F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 178940: jne 0x17894d */
    if (CC_NE(fl)) goto L_17894D;
L_178942: ;
    /* 178942: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178943: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178944: mov eax, 4 */
    eax = 0x4u;
    /* 178949: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17894A: ret 0xc */
    goto Lret;
L_17894D: ;
    /* 17894D: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 178951: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178952: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178953: lea ecx, [esi + 0x60eddc] */
    ecx = (esi + 0x60EDDCu);
    /* 178959: mov edx, ebx */
    edx = ebx;
    /* 17895B: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 178960: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178961: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 178962: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 178963: ret 0xc */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
