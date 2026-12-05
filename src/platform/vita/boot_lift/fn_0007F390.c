/* 0x0007F390 — elevado automáticamente de 408 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_00018810(void);
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007F390(uint32_t esi)
{
    XB_COV(2029);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_7F390: ;
    /* 7F390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F391: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7F39B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F39C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F39D: jne 0x7f3b3 */
    if (CC_NE(fl)) goto L_7F3B3;
    /* 7F39F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7F3A4: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7F3A9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7F3AB: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 7F3B1: jmp 0x7f3b5 */
    goto L_7F3B5;
L_7F3B3: ;
    /* 7F3B3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_7F3B5: ;
    /* 7F3B5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7F3B8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F3BA: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7F3BF: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 7F3C5: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7F3CB: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7F3D3: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7F3DD: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7F3E2: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7F3E7: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7F3EC: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 7F3F1: mov ecx, eax */
    ecx = eax;
    /* 7F3F3: add eax, 0x200 */
    eax = lf_add(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F3F8: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 7F3FD: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 7F400: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 7F403: mov edi, 3 */
    edi = 0x3u;
    /* 7F408: jmp 0x7f410 */
    goto L_7F410;
L_7F410: ;
    /* 7F410: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 7F416: mov edx, ecx */
    edx = ecx;
    /* 7F418: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F41B: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 7F421: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 7F423: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F426: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7F427: jne 0x7f410 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7F410; }
    /* 7F429: cmp byte ptr [esi + 4], bl */
    (void)lf_sub(&fl, U8((esi + 0x4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F42C: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7F431: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7F434: mov eax, 0xe */
    eax = 0xEu;
    /* 7F439: je 0x7f443 */
    if (CC_E(fl)) goto L_7F443;
    /* 7F43B: mov edx, dword ptr [ecx + 0x654] */
    edx = U32((ecx + 0x654u), 0);
    /* 7F441: jmp 0x7f449 */
    goto L_7F449;
L_7F443: ;
    /* 7F443: mov edx, dword ptr [ecx + 0x64c] */
    edx = U32((ecx + 0x64Cu), 0);
L_7F449: ;
    /* 7F449: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7F44E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F44F: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 7F454: cmp byte ptr [esi + 4], bl */
    (void)lf_sub(&fl, U8((esi + 0x4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F457: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7F45A: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 7F45F: je 0x7f4d3 */
    if (CC_E(fl)) goto L_7F4D3;
    /* 7F461: mov dword ptr [esi + 8], 0xf */
    U32((esi + 0x8u), 0) = (uint32_t)(0xFu);
    /* 7F468: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F46E: je 0x7f47a */
    if (CC_E(fl)) goto L_7F47A;
    /* 7F470: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7F475: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7F47A: ;
    /* 7F47A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7F47F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7F482: mov edx, dword ptr [ecx + 0x3004] */
    edx = U32((ecx + 0x3004u), 0);
    /* 7F488: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F489: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F48B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F48C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7F48E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F490: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7F495: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7F49A: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7F49F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F4A1: je 0x7f4ad */
    if (CC_E(fl)) goto L_7F4AD;
    /* 7F4A3: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7F4A8: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7F4AD: ;
    /* 7F4AD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F4AF: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7F4B4: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7F4B9: mov edx, 3 */
    edx = 0x3u;
    /* 7F4BE: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7F4C3: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7F4C8: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7F4CD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7F4CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F4D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F4D1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7F4D2: ret  */
    goto Lret;
L_7F4D3: ;
    /* 7F4D3: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 7F4D6: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7F4DC: je 0x7f4e8 */
    if (CC_E(fl)) goto L_7F4E8;
    /* 7F4DE: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7F4E3: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7F4E8: ;
    /* 7F4E8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7F4ED: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7F4F0: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 7F4F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F4F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F4F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F4F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F4FA: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F4FC: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7F501: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7F506: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7F50B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F50D: je 0x7f519 */
    if (CC_E(fl)) goto L_7F519;
    /* 7F50F: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7F514: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7F519: ;
    /* 7F519: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 7F51E: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7F523: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7F528: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F529: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7F52B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7F52C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7F52D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
