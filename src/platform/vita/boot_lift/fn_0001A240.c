/* 0x0001A240 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_000537E0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001A240(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1200);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 288 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1A240: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern uint32_t xb_cnt; static unsigned dn; if (++dn < 4 || (dn & 0x3Fu) == 0) boot_log("DIAGMODO fn_0001A240 llamada#%u xb_cnt=%u", dn, xb_cnt); }
    /* 1A240: mov al, byte ptr [0x4a4f50] */
    SET_LO8(eax, U8(0x004A4F50u, 0));
    /* 1A245: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A246: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A248: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1A24A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A24B: mov esi, ecx */
    esi = ecx;
    /* 1A24D: je 0x1a2be */
    if (CC_E(fl)) goto L_1A2BE;
    /* 1A24F: mov eax, dword ptr [esi + 0x1b8] */
    eax = U32((esi + 0x1B8u), 0);
    /* 1A255: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A257: je 0x1a260 */
    if (CC_E(fl)) goto L_1A260;
    /* 1A259: mov ecx, eax */
    ecx = eax;
    /* 1A25B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1A25D: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(ecx);
L_1A260: ;
    /* 1A260: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* 1A266: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A268: je 0x1a271 */
    if (CC_E(fl)) goto L_1A271;
    /* 1A26A: mov ecx, eax */
    ecx = eax;
    /* 1A26C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1A26E: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x10u), 0))(ecx);
L_1A271: ;
    /* 1A271: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1A277: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1A279: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x20u), 0))(ecx);
    /* 1A27C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A27E: je 0x1a28a */
    if (CC_E(fl)) goto L_1A28A;
    /* 1A280: mov dword ptr [0x4d5774], 0xc */
    U32(0x004D5774u, 0) = (uint32_t)(0xCu);
L_1A28A: ;
    /* 1A28A: cmp byte ptr [0x73be7a], bl */
    (void)lf_sub(&fl, U8(0x0073BE7Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1A290: mov al, byte ptr [0x4d574e] */
    SET_LO8(eax, U8(0x004D574Eu, 0));
    /* 1A295: je 0x1a2aa */
    if (CC_E(fl)) goto L_1A2AA;
    /* 1A297: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1A299: jne 0x1a2be */
    if (CC_NE(fl)) goto L_1A2BE;
    /* 1A29B: mov dword ptr [0x4d5750], ebx */
    U32(0x004D5750u, 0) = (uint32_t)(ebx);
    /* 1A2A1: mov byte ptr [0x4d574d], 1 */
    U8(0x004D574Du, 0) = (uint8_t)(0x1u);
    /* 1A2A8: jmp 0x1a2be */
    goto L_1A2BE;
L_1A2AA: ;
    /* 1A2AA: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1A2AC: je 0x1a2be */
    if (CC_E(fl)) goto L_1A2BE;
    /* 1A2AE: mov dword ptr [0x4d5750], 1 */
    U32(0x004D5750u, 0) = (uint32_t)(0x1u);
    /* 1A2B8: mov byte ptr [0x4d574d], bl */
    U8(0x004D574Du, 0) = (uint8_t)(LO8(ebx));
L_1A2BE: ;
    /* 1A2BE: mov ecx, dword ptr [0x4ae5bc] */
    ecx = U32(0x004AE5BCu, 0);
    /* 1A2C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2C5: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 1A2CA: call 0x537e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000537E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1A2CF: mov al, byte ptr [0x4a4f51] */
    SET_LO8(eax, U8(0x004A4F51u, 0));
    /* 1A2D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A2D6: je 0x1a2e5 */
    if (CC_E(fl)) goto L_1A2E5;
    /* 1A2D8: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1A2DE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1A2E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A2E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A2E2: jmp dword ptr [edx + 0xc] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv7, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_1A2E5: ;
    /* 1A2E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A2E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A2E7: ret  */
    goto Lret;
Lret:
    xk_cr(19, "0001A240", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
