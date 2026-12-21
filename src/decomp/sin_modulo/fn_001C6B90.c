#ifndef XB_PRUEBA
#include "platform/vita/efectos_carrera.h"
#else
#define xb_sub(i, k) 1
#endif
// @difftest args=ecx:ptr,eax:u32,s0:u32 ret=void calls=fn_001C1B60:edi|fn_001C66E0:edx,edi|fn_001C6760:eax,esi|fn_001C68C0:eax|fn_001C6D80:eax|fn_001C72F0:|fn_001C76B0: zonas=16 cases=1500 min=150 finitos=1
/* 0x001C6B90 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_v)(void);
extern unsigned long long sceKernelGetProcessTimeWide(void);

void fn_001C6B90(uint32_t ecx, uint32_t eax, uint32_t a_s0)
{
    int hud_k_ = 0;
    XB_COV(1074);
    XB_SIN_ENT("fn_001C6B90"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1C6B90: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C6B91: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C6B92: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C6B93: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C6B94: mov edi, ecx */
    edi = ecx;
    /* 1C6B96: mov esi, eax */
    esi = eax;
    /* 1C6B98: call 0x1c1b60 */
    xb_pila_sp = esp - 16;
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); ((lfs_void_u)fn_001C1B60)(edi); q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 5000ull) { extern void boot_log(const char *, ...); boot_log("AUDIO1C6B90: fn_001C1B60 tardó %llu us", q_); } }
    /* 1C6B9D: mov ebx, 0x40 */
    ebx = 0x40u;
    /* 1C6BA2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BA4: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    {  xb_ho_ecx = ecx; }
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); ((lfs_void_v)fn_001C76B0)(); q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 5000ull) { extern void boot_log(const char *, ...); boot_log("AUDIO1C6B90: fn_001C76B0 tardó %llu us", q_); } }
    {  ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 1C6BA9: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 1C6BAC: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1C6BB0: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BB3: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BB7: je 0x1c6bf5 */
    if (CC_E(fl)) goto L_1C6BF5;
    hud_k_ = 0;
    /* 1C6BB9: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1C6BBD: lea ecx, [ecx] */
    ecx = (ecx);
L_1C6BC0:
    /* 1C6BC0: test byte ptr [esi], 1 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1C6BC3: jne 0x1c6be7 */
    if (CC_NE(fl)) goto L_1C6BE7;
    /* 1C6BC5: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1C6BC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BCA: je 0x1c6be7 */
    if (CC_E(fl)) goto L_1C6BE7;
    if (U32(0x00567534u, 0) == 0x567560u && !xb_sub(INT_HUD, ++hud_k_ + 1)) goto L_1C6BE7;      /* (17-dic) subpaso hud:N = 1A2F0 y los N-1 primeros elementos de la capa 2D (en carrera) */
    /* 1C6BCC: mov edx, ebx */
    edx = ebx;
    /* 1C6BCE: mov edi, esi */
    edi = esi;
    /* 1C6BD0: call 0x1c66e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C66E0)(edx, edi);
    /* 1C6BD5: mov ebx, eax */
    ebx = eax;
    /* 1C6BD7: mov eax, ebp */
    eax = ebp;
    /* 1C6BD9: call 0x1c6760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C6760)(eax, esi);
    /* 1C6BDE: mov ebp, eax */
    ebp = eax;
    /* 1C6BE0: mov eax, esi */
    eax = esi;
    /* 1C6BE2: call 0x1c68c0 */
    xb_pila_sp = esp - 16;
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); ((lfs_void_u)fn_001C68C0)(eax); q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 5000ull) { extern void boot_log(const char *, ...); boot_log("AUDIO1C6B90: fn_001C68C0 tardó %llu us", q_); } }
L_1C6BE7:
    /* 1C6BE7: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1C6BEB: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C6BEF: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1C6BF3: jne 0x1c6bc0 */
    if (CC_NE(fl)) goto L_1C6BC0;
L_1C6BF5:
    /* 1C6BF5: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C6BFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6BFC: jbe 0x1c6c03 */
    if (CC_BE(fl)) goto L_1C6C03;
    /* 1C6BFE: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); ((lfs_void_u)fn_001C6D80)(eax); q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 5000ull) { extern void boot_log(const char *, ...); boot_log("AUDIO1C6B90: fn_001C6D80 tardó %llu us", q_); } }
L_1C6C03:
    /* 1C6C03: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    { unsigned long long q_ = sceKernelGetProcessTimeWide(); ((lfs_void_v)fn_001C72F0)(); q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 5000ull) { extern void boot_log(const char *, ...); boot_log("AUDIO1C6B90: fn_001C72F0 tardó %llu us", q_); } }
    /* 1C6C08: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C6C09: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6C0A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C6C0B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C6C0C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
