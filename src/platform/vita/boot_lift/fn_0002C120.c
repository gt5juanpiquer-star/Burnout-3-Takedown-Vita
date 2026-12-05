/* 0x0002C120 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000FDA60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002C120(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1451);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2C120: ;
    /* 2C120: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C121: mov edi, ecx */
    edi = ecx;
    /* 2C123: mov eax, dword ptr [edi + 0x68] */
    eax = U32((edi + 0x68u), 0);
    /* 2C126: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C129: je 0x2c147 */
    if (CC_E(fl)) goto L_2C147;
    /* 2C12B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2C12C: jne 0x2c14e */
    if (CC_NE(fl)) goto L_2C14E;
    /* 2C12E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C12F: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 2C134: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2C139: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C13B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2C13C: je 0x2c14e */
    if (CC_E(fl)) goto L_2C14E;
    /* 2C13E: mov dword ptr [edi + 0x68], 3 */
    U32((edi + 0x68u), 0) = (uint32_t)(0x3u);
    /* 2C145: jmp 0x2c14e */
    goto L_2C14E;
L_2C147: ;
    /* 2C147: mov dword ptr [edi + 0x68], 4 */
    U32((edi + 0x68u), 0) = (uint32_t)(0x4u);
L_2C14E: ;
    /* 2C14E: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 2C152: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 2C155: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2C157: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2C159: mov byte ptr [edi + 0x51], al */
    U8((edi + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 2C15C: je 0x2c161 */
    if (CC_E(fl)) goto L_2C161;
    /* 2C15E: mov byte ptr [edi + 0x5c], al */
    U8((edi + 0x5Cu), 0) = (uint8_t)(LO8(eax));
L_2C161: ;
    /* 2C161: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2C162: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
