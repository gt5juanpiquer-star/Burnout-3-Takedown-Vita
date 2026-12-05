/* 0x0024E24C — elevado automáticamente de 165 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F6BD(void);
extern void fn_0024F6E2(void);
extern void fn_003640EE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024E24C(uint32_t ecx)
{
    XB_COV(6647);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_24E24C: ;
    /* 24E24C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E24D: mov ebp, esp */
    ebp = esp;
    /* 24E24F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E252: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E253: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E254: mov esi, ecx */
    esi = ecx;
    /* 24E256: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 24E259: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E25A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E25C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E25D: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 24E260: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 24E263: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E264: push 0x362ff4 */
    esp -= 4;
    P_U32(esp, 0) = 0x362FF4u;
    /* 24E269: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 24E26C: call 0x3640ee */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003640EE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24E271: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E272: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E273: push 0x363000 */
    esp -= 4;
    P_U32(esp, 0) = 0x363000u;
    /* 24E278: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 24E27B: call 0x3640ee */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003640EE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24E280: mov edi, dword ptr [esi + 0x54] */
    edi = U32((esi + 0x54u), 0);
    /* 24E283: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 24E286: not edi */
    edi = ~edi;
    /* 24E288: and edi, dword ptr [esi + 0x5c] */
    edi = lf_logic(&fl, edi & U32((esi + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E28B: not eax */
    eax = ~eax;
    /* 24E28D: and eax, dword ptr [esi + 0x60] */
    eax = lf_logic(&fl, eax & U32((esi + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E290: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 24E293: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24E296: lea ebx, [esi + 0x28] */
    ebx = (esi + 0x28u);
L_24E299: ;
    /* 24E299: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24E29C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E29E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E29F: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24E2A1: test edi, eax */
    (void)lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2A3: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24E2A6: jne 0x24e2af */
    if (CC_NE(fl)) goto L_24E2AF;
    /* 24E2A8: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24E2AB: test ecx, eax */
    (void)lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2AD: je 0x24e2c3 */
    if (CC_E(fl)) goto L_24E2C3;
L_24E2AF: ;
    /* 24E2AF: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 24E2B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2B3: je 0x24e2c3 */
    if (CC_E(fl)) goto L_24E2C3;
    /* 24E2B5: cmp dword ptr [ecx + 0x24], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2B9: jne 0x24e2c3 */
    if (CC_NE(fl)) goto L_24E2C3;
    /* 24E2BB: call 0x24f6bd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F6BD)(ecx);
    /* 24E2C0: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
L_24E2C3: ;
    /* 24E2C3: test dword ptr [esi + 0x54], eax */
    (void)lf_logic(&fl, U32((esi + 0x54u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2C6: je 0x24e2de */
    if (CC_E(fl)) goto L_24E2DE;
    /* 24E2C8: test dword ptr [esi + 0x58], eax */
    (void)lf_logic(&fl, U32((esi + 0x58u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2CB: je 0x24e2de */
    if (CC_E(fl)) goto L_24E2DE;
    /* 24E2CD: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 24E2CF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2D1: je 0x24e2de */
    if (CC_E(fl)) goto L_24E2DE;
    /* 24E2D3: cmp dword ptr [ecx + 0x24], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2D7: je 0x24e2de */
    if (CC_E(fl)) goto L_24E2DE;
    /* 24E2D9: call 0x24f6e2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F6E2)(ecx);
L_24E2DE: ;
    /* 24E2DE: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E2E1: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2E4: cmp dword ptr [ebp - 4], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2E8: jb 0x24e299 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E299; }
    /* 24E2EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E2EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E2EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E2EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E2EF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24E2F0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
