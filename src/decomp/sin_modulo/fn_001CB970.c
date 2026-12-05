// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,esi:ptr ret=u8 calls=fn_001F96E0:s0,s1|fn_001F9790:s0|fn_00243C30:s0,s1,s2 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CB970 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint8_t fn_001CB970(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t esi)
{
    XB_COV(1100);
    XB_SIN_ENT("fn_001CB970"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_1CB970: ;
    /* 1CB970: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CB976: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CB977: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB979: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CB97A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CB97B: mov byte ptr [esi + 0x195], bl */
    U8((esi + 0x195u), 0) = (uint8_t)(LO8(ebx));
    /* 1CB981: mov byte ptr [esi + 0x196], bl */
    U8((esi + 0x196u), 0) = (uint8_t)(LO8(ebx));
    /* 1CB987: mov byte ptr [esi + 0x18c], bl */
    U8((esi + 0x18Cu), 0) = (uint8_t)(LO8(ebx));
    /* 1CB98D: mov byte ptr [esi + 0x18d], bl */
    U8((esi + 0x18Du), 0) = (uint8_t)(LO8(ebx));
    /* 1CB993: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(U32(esp, 0));
    /* 1CB998: mov ebp, eax */
    ebp = eax;
    /* 1CB99A: mov al, byte ptr [esi + 0x194] */
    SET_LO8(eax, U8((esi + 0x194u), 0));
    /* 1CB9A0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB9A3: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1CB9A5: jne 0x1cba6b */
    if (CC_NE(fl)) goto L_1CBA6B;
    /* 1CB9AB: cmp ebp, 9 */
    (void)lf_sub(&fl, ebp, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB9AE: je 0x1cb9b7 */
    if (CC_E(fl)) goto L_1CB9B7;
    /* 1CB9B0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CB9B1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CB9B3: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CB9B4: ret 8 */
    goto Lret;
L_1CB9B7: ;
    /* 1CB9B7: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 1CB9BB: push 0x100 */
    esp -= 4;
    U32(esp, 0) = 0x100u;
    /* 1CB9C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CB9C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CB9C2: call 0x243c30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00243C30)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1CB9C7: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 1CB9C9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB9CC: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1CB9CE: mov eax, esi */
    eax = esi;
    /* 1CB9D0: je 0x1cb9e2 */
    if (CC_E(fl)) goto L_1CB9E2;
L_1CB9D2: ;
    /* 1CB9D2: cmp byte ptr [eax], 0x2f */
    (void)lf_sub(&fl, U8((eax), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 1CB9D5: jne 0x1cb9da */
    if (CC_NE(fl)) goto L_1CB9DA;
    /* 1CB9D7: mov byte ptr [eax], 0x5c */
    U8((eax), 0) = (uint8_t)(0x5Cu);
L_1CB9DA: ;
    /* 1CB9DA: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 1CB9DD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CB9DE: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1CB9E0: jne 0x1cb9d2 */
    if (CC_NE(fl)) goto L_1CB9D2;
L_1CB9E2: ;
    /* 1CB9E2: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* 1CB9E8: mov edx, dword ptr [esi + 0x134] */
    edx = U32((esi + 0x134u), 0);
    /* 1CB9EE: mov ecx, dword ptr [esi + 0x130] */
    ecx = U32((esi + 0x130u), 0);
    /* 1CB9F4: mov dword ptr [esi + 0x11c], eax */
    U32((esi + 0x11Cu), 0) = (uint32_t)(eax);
    /* 1CB9FA: lea eax, [esi + 0x100] */
    eax = (esi + 0x100u);
    /* 1CBA00: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBA01: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1CBA03: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBA09: mov dword ptr [esi + 0x114], edx */
    U32((esi + 0x114u), 0) = (uint32_t)(edx);
    /* 1CBA0F: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 1CBA13: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBA14: mov dword ptr [esi + 0x104], 1 */
    U32((esi + 0x104u), 0) = (uint32_t)(0x1u);
    /* 1CBA1E: mov dword ptr [esi + 0x10c], ebx */
    U32((esi + 0x10Cu), 0) = (uint32_t)(ebx);
    /* 1CBA24: mov dword ptr [esi + 0x110], ebx */
    U32((esi + 0x110u), 0) = (uint32_t)(ebx);
    /* 1CBA2A: mov dword ptr [esi + 0x108], ebx */
    U32((esi + 0x108u), 0) = (uint32_t)(ebx);
    /* 1CBA30: mov dword ptr [esi + 0x118], ecx */
    U32((esi + 0x118u), 0) = (uint32_t)(ecx);
    /* 1CBA36: mov dword ptr [esi + 0x120], ebx */
    U32((esi + 0x120u), 0) = (uint32_t)(ebx);
    /* 1CBA3C: mov dword ptr [esi + 0x128], edx */
    U32((esi + 0x128u), 0) = (uint32_t)(edx);
    /* 1CBA42: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 1CBA48: mov dword ptr [esi + 0x124], 1 */
    U32((esi + 0x124u), 0) = (uint32_t)(0x1u);
    /* 1CBA52: call 0x1f96e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F96E0)(U32(esp, 0), U32(esp, 4));
    /* 1CBA57: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBA5A: mov dword ptr [esi + 0x170], 1 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x1u);
    /* 1CBA64: mov byte ptr [esi + 0x194], 1 */
    U8((esi + 0x194u), 0) = (uint8_t)(0x1u);
L_1CBA6B: ;
    /* 1CBA6B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBA6D: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBA70: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CBA71: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1CBA74: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CBA75: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
