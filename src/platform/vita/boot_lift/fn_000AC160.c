/* 0x000AC160 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD030(void);
extern void fn_000ECE20(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_000F21B0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AC160(uint32_t eax)
{
    XB_COV(2397);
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
L_AC160: ;
    /* AC160: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC161: mov esi, eax */
    esi = eax;
    /* AC163: mov byte ptr [esi + 0xd4d], 0 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x0u);
    /* AC16A: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AC16F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AC171: je 0xac17d */
    if (CC_E(fl)) goto L_AC17D;
    /* AC173: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AC178: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AC17D: ;
    /* AC17D: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* AC182: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AC184: je 0xac190 */
    if (CC_E(fl)) goto L_AC190;
    /* AC186: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AC18B: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AC190: ;
    /* AC190: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* AC195: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AC197: je 0xac1c4 */
    if (CC_E(fl)) goto L_AC1C4;
    /* AC199: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* AC19E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC1A0: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* AC1A7: je 0xac1c4 */
    if (CC_E(fl)) goto L_AC1C4;
    /* AC1A9: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* AC1B0: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* AC1B5: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AC1BA: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_AC1C4: ;
    /* AC1C4: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* AC1C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AC1CB: je 0xac1d7 */
    if (CC_E(fl)) goto L_AC1D7;
    /* AC1CD: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AC1D2: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AC1D7: ;
    /* AC1D7: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* AC1DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC1DB: push 0x405e78 */
    esp -= 4;
    P_U32(esp, 0) = 0x405E78u;
    /* AC1E0: push 0x4a3440 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3440u;
    /* AC1E5: push 0x405e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x405E70u;
    /* AC1EA: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* AC1EF: call 0xece20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000ECE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AC1F4: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* AC1F9: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* AC1FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC1FF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
