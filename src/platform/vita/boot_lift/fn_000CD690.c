/* 0x000CD690 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_000178E0(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000CD690(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2648);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_CD690: ;
    /* CD690: mov al, byte ptr [edi + 0xa] */
    SET_LO8(eax, U8((edi + 0xAu), 0));
    /* CD693: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD695: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD696: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, P_U8((esp + 0x8u), 0));
    /* CD69A: je 0xcd6ec */
    if (CC_E(fl)) goto L_CD6EC;
    /* CD69C: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* CD69E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* CD6A3: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* CD6A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD6AA: je 0xcd6c5 */
    if (CC_E(fl)) goto L_CD6C5;
    /* CD6AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CD6AE: mov ax, word ptr [edi + 0xc] */
    SET_LO16(eax, U16((edi + 0xCu), 0));
    /* CD6B2: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CD6B5: je 0xcd6c5 */
    if (CC_E(fl)) goto L_CD6C5;
    /* CD6B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD6B8: mov word ptr [edi + 0xc], ax */
    U16((edi + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* CD6BC: mov eax, 0x10 */
    eax = 0x10u;
    /* CD6C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD6C2: ret 8 */
    goto Lret;
L_CD6C5: ;
    /* CD6C5: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* CD6C7: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* CD6CC: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* CD6D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD6D3: je 0xcd6f5 */
    if (CC_E(fl)) goto L_CD6F5;
    /* CD6D5: movzx edx, word ptr [edi + 0xe] */
    edx = U16((edi + 0xEu), 0);
    /* CD6D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CD6DB: mov ax, word ptr [edi + 0xc] */
    SET_LO16(eax, U16((edi + 0xCu), 0));
    /* CD6DF: movzx ecx, ax */
    ecx = LO16(eax);
    /* CD6E2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD6E3: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* CD6E5: jge 0xcd6f5 */
    if (CC_GE(fl)) goto L_CD6F5;
    /* CD6E7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD6E8: mov word ptr [edi + 0xc], ax */
    U16((edi + 0xCu), 0) = (uint16_t)(LO16(eax));
L_CD6EC: ;
    /* CD6EC: mov eax, 0x10 */
    eax = 0x10u;
    /* CD6F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD6F2: ret 8 */
    goto Lret;
L_CD6F5: ;
    /* CD6F5: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* CD6F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD6FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD6FC: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* CD701: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* CD703: jne 0xcd70c */
    if (CC_NE(fl)) goto L_CD70C;
    /* CD705: call 0x178e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178E0)(esi);
    /* CD70A: jmp 0xcd711 */
    goto L_CD711;
L_CD70C: ;
    /* CD70C: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
L_CD711: ;
    /* CD711: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD713: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD714: je 0xcd6ec */
    if (CC_E(fl)) { XB_PUNTO(); goto L_CD6EC; }
    /* CD716: mov al, byte ptr [edi + 0x94] */
    SET_LO8(eax, U8((edi + 0x94u), 0));
    /* CD71C: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* CD71E: je 0xcd735 */
    if (CC_E(fl)) goto L_CD735;
    /* CD720: movzx ecx, word ptr [edi + 0xc] */
    ecx = U16((edi + 0xCu), 0);
    /* CD724: movsx eax, al */
    eax = SX8(LO8(eax));
    /* CD727: lea edx, [ecx + eax*2] */
    edx = (ecx + eax * 2);
    /* CD72A: mov eax, dword ptr [edx*4 + 0x3ec060] */
    eax = U32((edx * 4 + 0x3EC060u), 0);
    /* CD731: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD732: ret 8 */
    goto Lret;
L_CD735: ;
    /* CD735: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
    /* CD739: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* CD73C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD73D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
