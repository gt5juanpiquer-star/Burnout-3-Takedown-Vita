// @difftest args=esi:ptr ret=void calls=fn_001F6AB0:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C9C60 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

void fn_001C9C60(uint32_t esi)
{
    XB_COV(1082);
    XB_SIN_ENT("fn_001C9C60"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    /* 1C9C60: mov eax, dword ptr [esi + 0x398] */
    eax = U32((esi + 0x398u), 0);
    /* 1C9C66: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C9C67: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C69: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C6B: je 0x1c9cac */
    if (CC_E(fl)) goto L_1C9CAC;
    /* 1C9C6D: mov al, byte ptr [esi + 0x3a9] */
    SET_LO8(eax, U8((esi + 0x3A9u), 0));
    /* 1C9C73: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C75: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1C9C77: jle 0x1c9c97 */
    if (CC_LE(fl)) goto L_1C9C97;
    /* 1C9C79: mov eax, esi */
    eax = esi;
    /* 1C9C7B: jmp 0x1c9c80 */
    goto L_1C9C80;
L_1C9C80:
    /* 1C9C80: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 1C9C83: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1C9C85: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C9C88: movsx edx, byte ptr [esi + 0x3a9] */
    edx = SX8(U8((esi + 0x3A9u), 0));
    /* 1C9C8F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9C90: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C93: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C95: jl 0x1c9c80 */
    if (CC_L(fl)) goto L_1C9C80;
L_1C9C97:
    /* 1C9C97: mov eax, dword ptr [esi + 0x398] */
    eax = U32((esi + 0x398u), 0);
    /* 1C9C9D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1C9C9E: call 0x1f6ab0 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001F6AB0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 1C9CA3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9CA6: mov dword ptr [esi + 0x398], ebx */
    U32((esi + 0x398u), 0) = (uint32_t)(ebx);
L_1C9CAC:
    /* 1C9CAC: mov dword ptr [esi + 0x39c], ebx */
    U32((esi + 0x39Cu), 0) = (uint32_t)(ebx);
    /* 1C9CB2: mov dword ptr [esi + 0x3a4], 1 */
    U32((esi + 0x3A4u), 0) = (uint32_t)(0x1u);
    /* 1C9CBC: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C9CBD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
