// @difftest args=eax:u32 ret=u32 calls=fn_000178A0:esi:u8|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00076770 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_000178A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00076770(uint32_t eax)
{
    XB_COV(1939);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_76770: ;
    /* 76770: mov al, byte ptr [0x55691a] */
    SET_LO8(eax, U8(0x0055691Au, 0));
    /* 76775: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76777: je 0x76786 */
    if (CC_E(fl)) goto L_76786;
    /* 76779: mov al, byte ptr [0x556b14] */
    SET_LO8(eax, U8(0x00556B14u, 0));
    /* 7677E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76780: jne 0x76786 */
    if (CC_NE(fl)) goto L_76786;
    /* 76782: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 76784: jmp 0x76788 */
    goto L_76788;
L_76786: ;
    /* 76786: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_76788: ;
    /* 76788: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7678F: mov byte ptr [0x55111c], al */
    U8(0x0055111Cu, 0) = (uint8_t)(LO8(eax));
    /* 76794: jne 0x76844 */
    if (CC_NE(fl)) goto L_76844;
    /* 7679A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7679C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7679D: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 767A2: je 0x767c5 */
    if (CC_E(fl)) goto L_767C5;
    /* 767A4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 767A6: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 767AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 767AD: je 0x76843 */
    if (CC_E(fl)) goto L_76843;
    /* 767B3: movss xmm0, dword ptr [0x38fa64] */
    xm0.u[0] = U32(0x0038FA64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 767BB: movss dword ptr [0x556a4c], xmm0 */
    U32(0x00556A4Cu, 0) = xm0.u[0];
    /* 767C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 767C4: ret  */
    goto Lret;
L_767C5: ;
    /* 767C5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 767C7: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 767CC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 767CE: je 0x76843 */
    if (CC_E(fl)) goto L_76843;
    /* 767D0: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 767D7: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 767DF: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 767E4: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 767E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 767EB: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 767F5: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 767FC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 76804: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 7680E: jne 0x76843 */
    if (CC_NE(fl)) goto L_76843;
    /* 76810: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 76815: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 76817: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7681E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 76820: je 0x76826 */
    if (CC_E(fl)) goto L_76826;
    /* 76822: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 76824: jmp 0x76828 */
    goto L_76828;
L_76826: ;
    /* 76826: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_76828: ;
    /* 76828: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7682D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 76832: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 76837: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76839: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7683E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_76843: ;
    /* 76843: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_76844: ;
    /* 76844: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
