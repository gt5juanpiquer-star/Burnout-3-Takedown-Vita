/* 0x0007E420 — elevado automáticamente de 345 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000188A0(void);
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007E420(uint32_t esi)
{
    XB_COV(2018);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 40) boot_log("PAGFN 7E420 [557E24=%X hsm=%X]", U32(0x557E24u, 0), U32(0x567534u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_7E420: ;
    /* 7E420: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E421: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7E42B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E42C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E42D: jne 0x7e443 */
    if (CC_NE(fl)) goto L_7E443;
    /* 7E42F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7E434: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7E439: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7E43B: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 7E441: jmp 0x7e445 */
    goto L_7E445;
L_7E443: ;
    /* 7E443: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_7E445: ;
    /* 7E445: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7E448: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7E44A: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7E44F: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 7E455: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7E45B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7E463: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7E46D: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7E472: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7E477: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7E47A: mov edx, dword ptr [ecx + 0x648] */
    edx = U32((ecx + 0x648u), 0);
    /* 7E480: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E481: mov eax, 0xe */
    eax = 0xEu;
    /* 7E486: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7E48B: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7E490: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 7E495: mov ecx, eax */
    ecx = eax;
    /* 7E497: add eax, 0x200 */
    eax = lf_add(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 7E49C: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 7E4A1: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 7E4A4: cmp byte ptr [0x4d45fc], bl */
    (void)lf_sub(&fl, U8(0x004D45FCu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7E4AA: jne 0x7e51a */
    if (CC_NE(fl)) goto L_7E51A;
    /* 7E4AC: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 7E4AF: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7E4B5: je 0x7e4c1 */
    if (CC_E(fl)) goto L_7E4C1;
    /* 7E4B7: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E4BC: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E4C1: ;
    /* 7E4C1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7E4C6: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7E4C9: mov edx, dword ptr [ecx + 0x2310] */
    edx = U32((ecx + 0x2310u), 0);
    /* 7E4CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E4D0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7E4D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E4D3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7E4D5: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E4D7: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E4DC: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E4E1: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E4E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E4E8: je 0x7e4f4 */
    if (CC_E(fl)) goto L_7E4F4;
    /* 7E4EA: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E4EF: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E4F4: ;
    /* 7E4F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7E4F6: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7E4FB: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7E500: mov edx, 3 */
    edx = 0x3u;
    /* 7E505: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7E50A: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7E50F: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7E514: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7E516: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E517: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E518: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7E519: ret  */
    goto Lret;
L_7E51A: ;
    /* 7E51A: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 7E521: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7E527: je 0x7e533 */
    if (CC_E(fl)) goto L_7E533;
    /* 7E529: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7E52E: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7E533: ;
    /* 7E533: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7E538: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7E53B: mov edx, dword ptr [ecx + 0x2304] */
    edx = U32((ecx + 0x2304u), 0);
    /* 7E541: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E542: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E543: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E544: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7E545: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7E547: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7E54C: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7E551: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7E556: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7E558: je 0x7e564 */
    if (CC_E(fl)) goto L_7E564;
    /* 7E55A: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7E55F: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7E564: ;
    /* 7E564: call 0x188a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000188A0)();
    /* 7E569: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7E56E: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7E573: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7E574: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7E576: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7E577: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7E578: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
