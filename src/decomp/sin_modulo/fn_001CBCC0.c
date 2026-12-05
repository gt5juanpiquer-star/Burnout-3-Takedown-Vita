// @difftest args=esi:ptr ret=u8 calls=fn_001F96E0:s0,s1:u8|fn_001F9750:s0,s1|fn_0020C680:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CBCC0 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 00151104 CALL FUN_001CB900 ; past the end -> STOP */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint8_t fn_001CBCC0(uint32_t esi)
{
    XB_COV(1103);
    XB_SIN_ENT("fn_001CBCC0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 4;
    U32(esp, 0) = 0;
L_1CBCC0: ;
    /* 1CBCC0: mov eax, dword ptr [esi + 0x140] */
    eax = U32((esi + 0x140u), 0);
    /* 1CBCC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBCC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBCC8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBCCA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBCCC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBCCE: jle 0x1cbcf3 */
    if (CC_LE(fl)) goto L_1CBCF3;
    /* 1CBCD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBCD1: lea ebp, [esi + 0x154] */
    ebp = (esi + 0x154u);
L_1CBCD7: ;
    /* 1CBCD7: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1CBCDA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBCDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBCDC: call 0x20c680 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C680)(U32(esp, 0), U32(esp, 4));
    /* 1CBCE1: mov eax, dword ptr [esi + 0x140] */
    eax = U32((esi + 0x140u), 0);
    /* 1CBCE7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBCEA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CBCEB: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBCEE: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBCF0: jl 0x1cbcd7 */
    if (CC_L(fl)) goto L_1CBCD7;
    /* 1CBCF2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_1CBCF3: ;
    /* 1CBCF3: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 1CBCF9: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1CBCFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBCFC: mov dword ptr [esi + 0x140], ebx */
    U32((esi + 0x140u), 0) = (uint32_t)(ebx);
    /* 1CBD02: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F9750)(U32(esp, 0), U32(esp, 4));
    /* 1CBD07: mov edx, dword ptr [esi + 0x16c] */
    edx = U32((esi + 0x16Cu), 0);
    /* 1CBD0D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBD0E: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBD0F: call 0x1f96e0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001F96E0)(U32(esp, 0), U32(esp, 4)));
    /* 1CBD14: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBD17: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CBD18: mov byte ptr [esi + 0x194], bl */
    U8((esi + 0x194u), 0) = (uint8_t)(LO8(ebx));
    /* 1CBD1E: mov dword ptr [esi + 0x170], ebx */
    U32((esi + 0x170u), 0) = (uint32_t)(ebx);
    /* 1CBD24: mov byte ptr [esi + 0x196], bl */
    U8((esi + 0x196u), 0) = (uint8_t)(LO8(ebx));
    /* 1CBD2A: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 1CBD2C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CBD2E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CBD2F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
