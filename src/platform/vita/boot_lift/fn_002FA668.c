/* 0x002FA668 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FA2D1(void);
extern void fn_002FA3C3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FA668(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7268);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FA668: ;
    /* 2FA668: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA669: mov ebp, esp */
    ebp = esp;
    /* 2FA66B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA66C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA66D: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA671: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA672: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2FA675: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA676: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA677: mov edi, ecx */
    edi = ecx;
    /* 2FA679: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2FA67C: mov eax, ebx */
    eax = ebx;
    /* 2FA67E: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA683: lea esi, [eax + ecx + 0xfff] */
    esi = (eax + ecx + 0xFFFu);
    /* 2FA68A: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA68D: shr esi, 0xc */
    esi = lf_shr(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA690: and ebx, 0xfffff000 */
    ebx = lf_logic(&fl, ebx & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA696: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FA69B: lea ecx, [edi + 4] */
    ecx = (edi + 0x4u);
    /* 2FA69E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FA6A0: jmp 0x2fa6b5 */
    goto L_2FA6B5;
L_2FA6A2: ;
    /* 2FA6A2: cmp dword ptr [eax + 0xc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA6A6: je 0x2fa6b3 */
    if (CC_E(fl)) goto L_2FA6B3;
    /* 2FA6A8: cmp ebx, dword ptr [eax + 0x10] */
    (void)lf_sub(&fl, ebx, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA6AB: jne 0x2fa6b3 */
    if (CC_NE(fl)) goto L_2FA6B3;
    /* 2FA6AD: cmp si, word ptr [eax + 0xa] */
    (void)lf_sub(&fl, LO16(esi), U16((eax + 0xAu), 0), 0xFFFFu, 0x8000u);
    /* 2FA6B1: je 0x2fa6f0 */
    if (CC_E(fl)) goto L_2FA6F0;
L_2FA6B3: ;
    /* 2FA6B3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
L_2FA6B5: ;
    /* 2FA6B5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA6B7: jne 0x2fa6a2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA6A2; }
    /* 2FA6B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA6BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA6BB: mov ecx, edi */
    ecx = edi;
    /* 2FA6BD: call 0x2fa2d1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FA2D1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FA6C2: mov edi, eax */
    edi = eax;
    /* 2FA6C4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA6C6: je 0x2fa6df */
    if (CC_E(fl)) goto L_2FA6DF;
    /* 2FA6C8: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA6CB: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FA6D0: movzx eax, si */
    eax = LO16(esi);
    /* 2FA6D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA6D4: movzx eax, word ptr [edi + 8] */
    eax = U16((edi + 0x8u), 0);
    /* 2FA6D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA6D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA6DA: call 0x2fa3c3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FA3C3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2FA6DF: ;
    /* 2FA6DF: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA6E2: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FA6E7: mov eax, edi */
    eax = edi;
    /* 2FA6E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA6EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA6EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FA6EC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FA6ED: ret 8 */
    goto Lret;
L_2FA6F0: ;
    /* 2FA6F0: inc dword ptr [eax + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FA6F3: mov edi, eax */
    edi = eax;
    /* 2FA6F5: jmp 0x2fa6df */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2FA6DF; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
