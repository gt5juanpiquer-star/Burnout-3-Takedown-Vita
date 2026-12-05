/* 0x00096860 — elevado automáticamente de 726 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00096890(void);
extern void fn_00141350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00096860(uint32_t ecx)
{
    XB_COV(2225);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_96860: ;
    /* 96860: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 96867: jne 0x96883 */
    if (CC_NE(fl)) goto L_96883;
    /* 96869: movsx eax, byte ptr [ecx + 4] */
    eax = SX8(U8((ecx + 0x4u), 0));
    /* 9686D: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 96870: je 0x9687a */
    if (CC_E(fl)) goto L_9687A;
    /* 96872: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 96873: jne 0x96883 */
    if (CC_NE(fl)) goto L_96883;
    /* 96875: jmp 0x96a60 */
    goto L_96A60;
L_9687A: ;
    /* 9687A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9687B: mov ebx, ecx */
    ebx = ecx;
    /* 9687D: call 0x96890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00096890)(ebx);
    /* 96882: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_96883: ;
    /* 96883: ret  */
    goto Lret;
L_96A60: ;
    /* 96A60: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 96A65: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 96A6A: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 96A6D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 96A6F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 96A71: je 0x96b35 */
    if (CC_E(fl)) goto L_96B35;
    /* 96A77: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 96A78: je 0x96ad1 */
    if (CC_E(fl)) goto L_96AD1;
    /* 96A7A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 96A7B: jne 0x96b35 */
    if (CC_NE(fl)) goto L_96B35;
    /* 96A81: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 96A88: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 96A90: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 96A96: cmp byte ptr [0x411941], cl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 96A9C: mov eax, 1 */
    eax = 0x1u;
    /* 96AA1: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 96AA6: mov byte ptr [0x55963f], cl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ecx));
    /* 96AAC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 96AB4: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 96ABE: jne 0x96b35 */
    if (CC_NE(fl)) goto L_96B35;
    /* 96AC0: cmp byte ptr [0x411930], cl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 96AC6: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 96ACB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96ACC: je 0x96b19 */
    if (CC_E(fl)) goto L_96B19;
    /* 96ACE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96ACF: jmp 0x96b1a */
    goto L_96B1A;
L_96AD1: ;
    /* 96AD1: cmp byte ptr [0x411941], cl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 96AD7: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 96ADF: mov dword ptr [0x557e28], 0x15 */
    U32(0x00557E28u, 0) = (uint32_t)(0x15u);
    /* 96AE9: mov byte ptr [0x55963f], cl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ecx));
    /* 96AEF: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 96AF7: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 96B01: jne 0x96b35 */
    if (CC_NE(fl)) goto L_96B35;
    /* 96B03: cmp byte ptr [0x411930], cl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 96B09: mov eax, 1 */
    eax = 0x1u;
    /* 96B0E: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 96B13: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B14: je 0x96b19 */
    if (CC_E(fl)) goto L_96B19;
    /* 96B16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96B17: jmp 0x96b1a */
    goto L_96B1A;
L_96B19: ;
    /* 96B19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_96B1A: ;
    /* 96B1A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 96B1F: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 96B24: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 96B29: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 96B2B: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 96B30: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_96B35: ;
    /* 96B35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
