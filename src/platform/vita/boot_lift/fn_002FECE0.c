/* 0x002FECE0 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FE8E0(void);
extern void fn_002FEB48(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FECE0(uint32_t ecx)
{
    XB_COV(7404);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2FECE0: ;
    /* 2FECE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FECE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FECE2: mov esi, ecx */
    esi = ecx;
    /* 2FECE4: mov cl, byte ptr [esi + 0x24] */
    SET_LO8(ecx, U8((esi + 0x24u), 0));
    /* 2FECE7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FECE9: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 2FECEB: je 0x2fed2b */
    if (CC_E(fl)) goto L_2FED2B;
    /* 2FECED: mov al, byte ptr [esi + 0x25] */
    SET_LO8(eax, U8((esi + 0x25u), 0));
    /* 2FECF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FECF1: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 2FECF4: movzx edx, al */
    edx = LO8(eax);
    /* 2FECF7: mov edx, dword ptr [edi + edx*8 + 4] */
    edx = U32((edi + edx * 8 + 0x4u), 0);
    /* 2FECFB: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED01: add dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FED04: test byte ptr [esi + 0xc], 1 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FED08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FED09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED0A: je 0x2fed13 */
    if (CC_E(fl)) goto L_2FED13;
    /* 2FED0C: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 2FED0F: jbe 0x2fed2e */
    if (CC_BE(fl)) goto L_2FED2E;
    /* 2FED11: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_2FED13: ;
    /* 2FED13: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2FED15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED17: mov ecx, esi */
    ecx = esi;
    /* 2FED19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED1A: call 0x2fe8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002FE8E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2FED1F: ;
    /* 2FED1F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2FED22: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FED24: je 0x2fed2b */
    if (CC_E(fl)) goto L_2FED2B;
    /* 2FED26: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FED29: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    esp += 4;
L_2FED2B: ;
    /* 2FED2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FED2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FED2D: ret  */
    goto Lret;
L_2FED2E: ;
    /* 2FED2E: mov ecx, esi */
    ecx = esi;
    /* 2FED30: call 0x2feb48 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEB48)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FED35: jmp 0x2fed1f */
    XB_PUNTO();
    goto L_2FED1F;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
