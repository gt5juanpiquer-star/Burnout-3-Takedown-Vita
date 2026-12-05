// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x001C91E0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — handing each to the texture registrar `FUN_001C8E20`: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

void fn_001C91E0(uint32_t ecx)
{
    XB_COV(1079);
    XB_SIN_ENT("fn_001C91E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
    /* 1C91E0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C91E2: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1C91E5: and edx, 0x70000 */
    edx = lf_logic(&fl, edx & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91EB: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91ED: cmp edx, 0x20000 */
    (void)lf_sub(&fl, edx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91F3: je 0x1c91fa */
    if (CC_E(fl)) goto L_1C91FA;
    /* 1C91F5: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1C91FA:
    /* 1C91FA: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C91FD: mov al, byte ptr [ecx + 0x69] */
    SET_LO8(eax, U8((ecx + 0x69u), 0));
    /* 1C9200: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9202: jbe 0x1c9244 */
    if (CC_BE(fl)) goto L_1C9244;
    /* 1C9204: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9205: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9207: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9209: jbe 0x1c9243 */
    if (CC_BE(fl)) goto L_1C9243;
    /* 1C920B: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C920C: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C920D: lea esi, [ecx + 0x14] */
    esi = (ecx + 0x14u);
L_1C9210:
    /* 1C9210: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1C9212: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9214: mov edx, eax */
    edx = eax;
    /* 1C9216: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1C9218: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1C921A: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1C921D: and ebx, 0x70000 */
    ebx = lf_logic(&fl, ebx & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9223: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9225: cmp ebx, 0x20000 */
    (void)lf_sub(&fl, ebx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C922B: je 0x1c9232 */
    if (CC_E(fl)) goto L_1C9232;
    /* 1C922D: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1C9232:
    /* 1C9232: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C9235: movzx eax, byte ptr [ecx + 0x69] */
    eax = U8((ecx + 0x69u), 0);
    /* 1C9239: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C923A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C923D: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C923F: jl 0x1c9210 */
    if (CC_L(fl)) goto L_1C9210;
    /* 1C9241: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C9242: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_1C9243:
    /* 1C9243: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_1C9244:
    /* 1C9244: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
