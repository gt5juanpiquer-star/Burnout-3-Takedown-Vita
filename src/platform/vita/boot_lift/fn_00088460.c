/* 0x00088460 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00088A10(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00088460(uint32_t a_s0)
{
    XB_COV(2124);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_88460: ;
    /* 88460: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 88465: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 8846B: mov al, byte ptr [ecx + 0x5d] */
    SET_LO8(eax, U8((ecx + 0x5Du), 0));
    /* 8846E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88470: je 0x88477 */
    if (CC_E(fl)) goto L_88477;
    /* 88472: call 0x88a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00088A10)();
L_88477: ;
    /* 88477: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88478: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8847A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8847C: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 88481: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 88486: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 88489: jne 0x8849d */
    if (CC_NE(fl)) goto L_8849D;
    /* 8848B: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 8848F: mov ecx, edi */
    ecx = edi;
    /* 88491: mov dword ptr [edx + 0x38], 0 */
    U32((edx + 0x38u), 0) = (uint32_t)(0x0u);
    /* 88498: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_8849D: ;
    /* 8849D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8849F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 884A1: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 884A6: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 884AB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 884AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 884AF: jne 0x88518 */
    if (CC_NE(fl)) goto L_88518;
    /* 884B1: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 884B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 884B8: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 884C0: mov dword ptr [0x557e28], 0x42 */
    U32(0x00557E28u, 0) = (uint32_t)(0x42u);
    /* 884CA: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 884D1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 884D9: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 884E3: jne 0x88518 */
    if (CC_NE(fl)) goto L_88518;
    /* 884E5: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 884EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 884EC: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 884F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 884F5: je 0x884fb */
    if (CC_E(fl)) goto L_884FB;
    /* 884F7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 884F9: jmp 0x884fd */
    goto L_884FD;
L_884FB: ;
    /* 884FB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_884FD: ;
    /* 884FD: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 88502: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 88507: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8850C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8850E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 88513: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_88518: ;
    /* 88518: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
