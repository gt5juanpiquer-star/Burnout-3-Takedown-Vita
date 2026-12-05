// @difftest args=s0:ptr ret=void calls=fn_001AEE40:eax|fn_001C9CC0:s0,eax,edx:pop|fn_001F6920:s0:ptr|fn_001F6930:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C9C00 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_001C9C00(uint32_t a_s0)
{
    XB_COV(1081);
    XB_SIN_ENT("fn_001C9C00"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1C9C00: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C9C01: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C9C02: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 1C9C06: mov eax, dword ptr [ebp + 0x398] */
    eax = U32((ebp + 0x398u), 0);
    /* 1C9C0C: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9C0D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1C9C0E: call 0x1f6930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F6930)(U32(esp, 0));
    /* 1C9C13: mov ebx, eax */
    ebx = eax;
    /* 1C9C15: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C18: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C1A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C1C: jbe 0x1c9c4a */
    if (CC_BE(fl)) goto L_1C9C4A;
    /* 1C9C1E: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C9C1F: mov esi, ebp */
    esi = ebp;
L_1C9C21:
    /* 1C9C21: mov ecx, dword ptr [ebp + 0x398] */
    ecx = U32((ebp + 0x398u), 0);
    /* 1C9C27: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9C28: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1C9C29: call 0x1f6920 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001F6920)(U32(esp, 0), U32(esp, 4));
    /* 1C9C2E: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1C9C31: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C9C34: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C37: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t))fn_001AEE40)(eax, ebx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1C9C3C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1C9C3E: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1C9C41: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9C42: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C45: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9C47: jb 0x1c9c21 */
    if (CC_B(fl)) goto L_1C9C21;
    /* 1C9C49: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_1C9C4A:
    /* 1C9C4A: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C9C4B: mov byte ptr [ebp + 0x3a9], bl */
    U8((ebp + 0x3A9u), 0) = (uint8_t)(LO8(ebx));
    /* 1C9C51: call 0x1c9cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001C9CC0)(U32(esp, 0), eax, edx);
    esp += 4;
    /* 1C9C56: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C9C57: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9C58: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C9C59: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

