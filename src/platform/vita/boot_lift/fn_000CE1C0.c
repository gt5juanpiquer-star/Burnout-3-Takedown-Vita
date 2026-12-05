/* 0x000CE1C0 — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CDEC0(void);
extern void fn_000CF4C0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_001C4E20(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CE1C0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2658);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000CE1C0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CE1C0: ;
    /* CE1C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE1C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE1C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE1C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE1C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE1C6: mov edi, ecx */
    edi = ecx;
    /* CE1C8: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* CE1CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE1CD: mov byte ptr [0x411fe8], cl */
    U8(0x00411FE8u, 0) = (uint8_t)(LO8(ecx));
    /* CE1D3: je 0xce2cf */
    if (CC_E(fl)) goto L_CE2CF;
    /* CE1D9: mov al, byte ptr [edi + 0xa] */
    SET_LO8(eax, U8((edi + 0xAu), 0));
    /* CE1DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE1DE: je 0xce1e7 */
    if (CC_E(fl)) goto L_CE1E7;
    /* CE1E0: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* CE1E2: mov ecx, edi */
    ecx = edi;
    /* CE1E4: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_CE1E7: ;
    /* CE1E7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CE1EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE1EC: mov ebx, edi */
    ebx = edi;
    /* CE1EE: call 0xcdec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CDEC0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* CE1F3: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* CE1F8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CE1FA: cmp eax, 0x55cf60 */
    (void)lf_sub(&fl, eax, 0x55CF60u, 0xFFFFFFFFu, 0x80000000u);
    /* CE1FF: jne 0xce20f */
    if (CC_NE(fl)) goto L_CE20F;
    /* CE201: mov dword ptr [edi + 0x35c], ebx */
    U32((edi + 0x35Cu), 0) = (uint32_t)(ebx);
    /* CE207: mov byte ptr [edi + 0x1fa1], bl */
    U8((edi + 0x1FA1u), 0) = (uint8_t)(LO8(ebx));
    /* CE20D: jmp 0xce220 */
    goto L_CE220;
L_CE20F: ;
    /* CE20F: mov dword ptr [edi + 0x35c], 0x1c46e0 */
    U32((edi + 0x35Cu), 0) = (uint32_t)(0x1C46E0u);
    /* CE219: mov byte ptr [edi + 0x1fa1], 1 */
    U8((edi + 0x1FA1u), 0) = (uint8_t)(0x1u);
L_CE220: ;
    /* CE220: mov esi, dword ptr [edi + 0x4c] */
    esi = U32((edi + 0x4Cu), 0);
    /* CE223: call 0x1c4e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C4E20)(esi);
    /* CE228: mov ecx, dword ptr [0x3977b8] */
    ecx = U32(0x003977B8u, 0);
    /* CE22E: mov eax, dword ptr [0x3977b4] */
    eax = U32(0x003977B4u, 0);
    /* CE233: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE234: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* CE237: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE238: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CE23A: mov esi, edi */
    esi = edi;
    /* CE23C: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* CE23F: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE244: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* CE24A: je 0xce2a1 */
    if (CC_E(fl)) goto L_CE2A1;
    /* CE24C: mov ecx, dword ptr [0x551080] */
    ecx = U32(0x00551080u, 0);
    /* CE252: mov dword ptr [edi + 0x3210], ecx */
    U32((edi + 0x3210u), 0) = (uint32_t)(ecx);
    /* CE258: mov edx, dword ptr [0x551084] */
    edx = U32(0x00551084u, 0);
    /* CE25E: mov dword ptr [edi + 0x3214], edx */
    U32((edi + 0x3214u), 0) = (uint32_t)(edx);
    /* CE264: mov eax, dword ptr [0x551088] */
    eax = U32(0x00551088u, 0);
    /* CE269: mov dword ptr [edi + 0x3218], eax */
    U32((edi + 0x3218u), 0) = (uint32_t)(eax);
    /* CE26F: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* CE275: je 0xce285 */
    if (CC_E(fl)) goto L_CE285;
    /* CE277: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* CE27D: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CE282: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_CE285: ;
    /* CE285: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE286: push 0x40000104 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000104u;
    /* CE28B: mov edx, 0xf */
    edx = 0xFu;
    /* CE290: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* CE295: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CE29A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CE29B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE29C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CE29D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CE29E: ret 4 */
    goto Lret;
L_CE2A1: ;
    /* CE2A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE2A2: push 0x40000104 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000104u;
    /* CE2A7: mov edx, 0xf */
    edx = 0xFu;
    /* CE2AC: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* CE2B1: mov dword ptr [edi + 0x3210], ebx */
    U32((edi + 0x3210u), 0) = (uint32_t)(ebx);
    /* CE2B7: mov dword ptr [edi + 0x3214], ebx */
    U32((edi + 0x3214u), 0) = (uint32_t)(ebx);
    /* CE2BD: mov dword ptr [edi + 0x3218], ebx */
    U32((edi + 0x3218u), 0) = (uint32_t)(ebx);
    /* CE2C3: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CE2C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CE2C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE2CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CE2CB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CE2CC: ret 4 */
    goto Lret;
L_CE2CF: ;
    /* CE2CF: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* CE2D2: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* CE2D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE2D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE2D7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* CE2D9: mov esi, edi */
    esi = edi;
    /* CE2DB: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE2E0: mov al, byte ptr [edi + 0xa] */
    SET_LO8(eax, U8((edi + 0xAu), 0));
    /* CE2E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE2E5: je 0xce2ee */
    if (CC_E(fl)) goto L_CE2EE;
    /* CE2E7: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* CE2E9: mov ecx, edi */
    ecx = edi;
    /* CE2EB: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_CE2EE: ;
    /* CE2EE: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CE2F5: jne 0xce35b */
    if (CC_NE(fl)) goto L_CE35B;
    /* CE2F7: mov eax, dword ptr [edi + 0x3210] */
    eax = U32((edi + 0x3210u), 0);
    /* CE2FD: mov ecx, dword ptr [edi + 0x3214] */
    ecx = U32((edi + 0x3214u), 0);
    /* CE303: mov edx, eax */
    edx = eax;
    /* CE305: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE307: jne 0xce32d */
    if (CC_NE(fl)) goto L_CE32D;
    /* CE309: mov edx, dword ptr [edi + 0x3218] */
    edx = U32((edi + 0x3218u), 0);
    /* CE30F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* CE311: jne 0xce32d */
    if (CC_NE(fl)) goto L_CE32D;
    /* CE313: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* CE318: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE31A: je 0xce35b */
    if (CC_E(fl)) goto L_CE35B;
    /* CE31C: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CE321: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* CE326: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CE327: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE328: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CE329: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CE32A: ret 4 */
    goto Lret;
L_CE32D: ;
    /* CE32D: mov edi, dword ptr [edi + 0x3218] */
    edi = U32((edi + 0x3218u), 0);
    /* CE333: mov esi, eax */
    esi = eax;
    /* CE335: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* CE33A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE33C: mov ebx, ecx */
    ebx = ecx;
    /* CE33E: je 0xce34d */
    if (CC_E(fl)) goto L_CE34D;
    /* CE340: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* CE345: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* CE34A: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_CE34D: ;
    /* CE34D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE34E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE34F: mov edx, edi */
    edx = edi;
    /* CE351: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* CE356: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_CE35B: ;
    /* CE35B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CE35C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE35D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CE35E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CE35F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
