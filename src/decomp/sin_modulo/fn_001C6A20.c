// @difftest args=ecx:u32,edx:ptr,s0:ptr,s1:u32,s2:u32,s3:ptr ret=void calls=fn_001BF2F0:esi,eax,ebx,s0,s1,s2:pop|fn_001C1BB0:eax,ecx,edx zonas=16 cases=1500 min=150 finitos=1
/* 0x001C6A20 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001C6A20(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1072);
    XB_SIN_ENT("fn_001C6A20"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    /* 1C6A20: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C6A21: mov ebx, dword ptr [esp + 0xc] */
    ebx = U32((esp + 0xCu), 0);
    /* 1C6A25: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C6A26: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 1C6A2A: mov eax, ebx */
    eax = ebx;
    /* 1C6A2C: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C6A2D: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 1C6A31: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A34: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C6A35: add eax, 0xf */
    eax = lf_add(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A38: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A3B: mov dword ptr [ebp + 0x30], ebx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ebx);
    /* 1C6A3E: lea ebx, [eax + esi] */
    ebx = (eax + esi);
    /* 1C6A41: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C6A42: lea edi, [edx + edx*4] */
    edi = (edx + edx * 4);
    /* 1C6A45: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A48: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A4A: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C6A4C: mov dword ptr [ebp + 0x2c], esi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 1C6A4F: add edi, 0x1f */
    edi = lf_add(&fl, edi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A52: mov dword ptr [esp + 0x28], ebx */
    U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 1C6A56: lea esi, [ebp + 0x18] */
    esi = (ebp + 0x18u);
    /* 1C6A59: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1C6A5A: mov eax, 0x10 */
    eax = 0x10u;
    /* 1C6A5F: mov ebx, 0x40 */
    ebx = 0x40u;
    /* 1C6A64: and edi, 0xfffffff0 */
    edi = lf_logic(&fl, edi & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A67: mov dword ptr [esp + 0x20], ecx */
    U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1C6A6B: call 0x1bf2f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_001BF2F0)(esi, eax, ebx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 1C6A70: mov eax, dword ptr [esp + 0x20] */
    eax = U32((esp + 0x20u), 0);
    /* 1C6A74: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 1C6A78: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A7A: mov edx, ebp */
    edx = ebp;
    /* 1C6A7C: call 0x1c1bb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001C1BB0)(eax, ecx, edx);
    /* 1C6A81: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 1C6A85: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A87: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A89: jle 0x1c6aa6 */
    if (CC_LE(fl)) goto L_1C6AA6;
    /* 1C6A8B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A8D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C6A90:
    /* 1C6A90: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 1C6A93: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A95: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1C6A97: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 1C6A9A: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A9D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C6A9E: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1C6AA1: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 1C6AA4: jne 0x1c6a90 */
    if (CC_NE(fl)) goto L_1C6A90;
L_1C6AA6:
    /* 1C6AA6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C6AA7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6AA8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C6AA9: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C6AAA: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
