/* 0x00339D4E — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341957(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00339D4E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8069);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_339D4E: ;
    /* 339D4E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 339D52: test byte ptr [eax + 0xc], 1 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 339D56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339D57: mov esi, ecx */
    esi = ecx;
    /* 339D59: mov dword ptr [eax + 8], 0x2d636f73 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x2D636F73u);
    /* 339D60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339D61: je 0x339d6a */
    if (CC_E(fl)) goto L_339D6A;
    /* 339D63: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 339D68: jmp 0x339d70 */
    goto L_339D70;
L_339D6A: ;
    /* 339D6A: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
L_339D70: ;
    /* 339D70: dec word ptr [esi + 0xd34] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xD34u), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0xD34u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 339D77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339D78: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
