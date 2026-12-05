/* 0x000957A0 — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BADA0(void);
extern void fn_000BC780(void);
extern void fn_000D4AF0(void);
extern void fn_000E2C80(void);
extern void fn_000E3D80(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000957A0(uint32_t eax)
{
    XB_COV(2219);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_957A0: ;
    /* 957A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 957A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 957A2: mov esi, eax */
    esi = eax;
    /* 957A4: mov dword ptr [esi + 0xec], 2 */
    U32((esi + 0xECu), 0) = (uint32_t)(0x2u);
    /* 957AE: mov al, byte ptr [0x554eea] */
    SET_LO8(eax, U8(0x00554EEAu, 0));
    /* 957B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 957B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 957B6: jne 0x957c8 */
    if (CC_NE(fl)) goto L_957C8;
    /* 957B8: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 957BE: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 957C3: call 0xbada0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BADA0)(eax, ecx);
L_957C8: ;
    /* 957C8: mov eax, dword ptr [0x555d5c] */
    eax = U32(0x00555D5Cu, 0);
    /* 957CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 957CF: mov byte ptr [0x555d64], 1 */
    U8(0x00555D64u, 0) = (uint8_t)(0x1u);
    /* 957D6: jne 0x957f6 */
    if (CC_NE(fl)) goto L_957F6;
    /* 957D8: movsx eax, word ptr [0x554ee8] */
    eax = SX16(U16(0x00554EE8u, 0));
    /* 957DF: mov ecx, dword ptr [0x555d54] */
    ecx = U32(0x00555D54u, 0);
    /* 957E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 957E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 957E7: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 957EC: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 957F1: mov dword ptr [0x555d5c], eax */
    U32(0x00555D5Cu, 0) = (uint32_t)(eax);
L_957F6: ;
    /* 957F6: mov eax, 0x554ee0 */
    eax = 0x554EE0u;
    /* 957FB: call 0xbc780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BC780)(eax);
    /* 95800: mov al, byte ptr [0x550f86] */
    SET_LO8(eax, U8(0x00550F86u, 0));
    /* 95805: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95807: je 0x95813 */
    if (CC_E(fl)) goto L_95813;
    /* 95809: mov ecx, 0x550f7c */
    ecx = 0x550F7Cu;
    /* 9580E: call 0xe3d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E3D80)(ecx);
L_95813: ;
    /* 95813: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* 95818: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9581A: jne 0x9583b */
    if (CC_NE(fl)) goto L_9583B;
    /* 9581C: movss xmm0, dword ptr [0x56e87c] */
    xm0.u[0] = U32(0x0056E87Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 95824: push 0x4051c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4051C0u;
    /* 95829: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 9582C: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* 95831: mov ecx, 0x4051c8 */
    ecx = 0x4051C8u;
    /* 95836: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_9583B: ;
    /* 9583B: mov eax, dword ptr [0x57c64c] */
    eax = U32(0x0057C64Cu, 0);
    /* 95840: mov edi, 6 */
    edi = 0x6u;
    /* 95845: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 95847: mov esi, 0x105 */
    esi = 0x105u;
    /* 9584C: je 0x95853 */
    if (CC_E(fl)) goto L_95853;
    /* 9584E: mov edi, 5 */
    edi = 0x5u;
L_95853: ;
    /* 95853: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 95858: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9585A: je 0x9586a */
    if (CC_E(fl)) goto L_9586A;
    /* 9585C: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 95862: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 95867: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_9586A: ;
    /* 9586A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9586B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9586C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 95871: mov edx, 3 */
    edx = 0x3u;
    /* 95876: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9587B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9587C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9587D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 9587E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
