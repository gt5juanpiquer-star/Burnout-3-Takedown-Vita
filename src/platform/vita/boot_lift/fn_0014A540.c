/* 0x0014A540 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CA1A0(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0014A540(uint32_t ecx)
{
    XB_COV(3247);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_14A540: ;
    /* 14A540: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A541: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A542: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A543: mov edi, ecx */
    edi = ecx;
    /* 14A545: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 14A547: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 14A54A: mov ecx, dword ptr [edi + 0x34] */
    ecx = U32((edi + 0x34u), 0);
    /* 14A54D: mov al, byte ptr [ecx + 0x40] */
    SET_LO8(eax, U8((ecx + 0x40u), 0));
    /* 14A550: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A552: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14A554: mov dword ptr [esp + 8], ebx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebx);
    /* 14A558: jbe 0x14a5df */
    if (CC_BE(fl)) goto L_14A5DF;
    /* 14A55E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A55F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A560: lea ebp, [edi + 0x98] */
    ebp = (edi + 0x98u);
L_14A566: ;
    /* 14A566: mov esi, dword ptr [ebp - 0x30] */
    esi = U32((ebp + 0xFFFFFFD0u), 0);
    /* 14A569: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14A56C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A56D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A56E: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A573: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14A576: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A577: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A578: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A57D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14A580: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 14A583: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14A588: mov byte ptr [esi + 0x37], bl */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(ebx));
    /* 14A58B: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 14A58E: mov al, byte ptr [edi + 0xc8] */
    SET_LO8(eax, U8((edi + 0xC8u), 0));
    /* 14A594: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A597: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14A599: je 0x14a5c6 */
    if (CC_E(fl)) goto L_14A5C6;
    /* 14A59B: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 14A59E: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14A5A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A5A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A5A3: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A5A8: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14A5AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A5AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A5AD: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A5B2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14A5B5: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 14A5B8: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14A5BD: mov byte ptr [esi + 0x37], bl */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(ebx));
    /* 14A5C0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A5C3: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
L_14A5C6: ;
    /* 14A5C6: mov ecx, dword ptr [edi + 0x34] */
    ecx = U32((edi + 0x34u), 0);
    /* 14A5C9: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 14A5CD: movzx edx, byte ptr [ecx + 0x40] */
    edx = U8((ecx + 0x40u), 0);
    /* 14A5D1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A5D2: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A5D5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A5D7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 14A5DB: jb 0x14a566 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_14A566; }
    /* 14A5DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A5DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_14A5DF: ;
    /* 14A5DF: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 14A5E2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A5E4: mov byte ptr [edi + 0xc8], bl */
    U8((edi + 0xC8u), 0) = (uint8_t)(LO8(ebx));
    /* 14A5EA: je 0x14a605 */
    if (CC_E(fl)) goto L_14A605;
    /* 14A5EC: mov ebx, 0x40bbc4 */
    ebx = 0x40BBC4u;
    /* 14A5F1: call 0x1ca1a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CA1A0)(eax, ebx);
    /* 14A5F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14A5F8: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 14A5FB: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* 14A5FE: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* 14A601: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14A602: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A603: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 14A604: ret  */
    goto Lret;
L_14A605: ;
    /* 14A605: mov dword ptr [edi + 0x34], ebx */
    U32((edi + 0x34u), 0) = (uint32_t)(ebx);
    /* 14A608: mov dword ptr [edi + 0x38], ebx */
    U32((edi + 0x38u), 0) = (uint32_t)(ebx);
    /* 14A60B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14A60C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A60D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 14A60E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
