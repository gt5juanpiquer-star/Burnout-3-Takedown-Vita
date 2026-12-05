/* 0x000B1320 — elevado automáticamente de 272 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000B0B40(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000B1320(uint32_t edi)
{
    XB_COV(2436);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_B1320: ;
    /* B1320: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1321: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B1323: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* B1328: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* B132D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B132F: je 0xb1339 */
    if (CC_E(fl)) goto L_B1339;
    /* B1331: mov eax, edi */
    eax = edi;
    /* B1333: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1334: jmp 0xb0b40 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0B40)(eax);
    esp -= 4;
    goto Lret;
L_B1339: ;
    /* B1339: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B133B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B1340: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* B1345: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1347: je 0xb1355 */
    if (CC_E(fl)) goto L_B1355;
    /* B1349: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* B1353: jmp 0xb13c9 */
    goto L_B13C9;
L_B1355: ;
    /* B1355: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B1357: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B135C: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* B1361: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1363: je 0xb137d */
    if (CC_E(fl)) goto L_B137D;
    /* B1365: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1367: mov ax, word ptr [edi + 0xf06] */
    SET_LO16(eax, U16((edi + 0xF06u), 0));
    /* B136E: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B1371: je 0xb137d */
    if (CC_E(fl)) goto L_B137D;
    /* B1373: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1374: mov word ptr [edi + 0xf06], ax */
    U16((edi + 0xF06u), 0) = (uint16_t)(LO16(eax));
    /* B137B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B137C: ret  */
    goto Lret;
L_B137D: ;
    /* B137D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B137F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B1384: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* B1389: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B138B: je 0xb13af */
    if (CC_E(fl)) goto L_B13AF;
    /* B138D: movzx edx, word ptr [edi + 0xf08] */
    edx = U16((edi + 0xF08u), 0);
    /* B1394: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1396: mov ax, word ptr [edi + 0xf06] */
    SET_LO16(eax, U16((edi + 0xF06u), 0));
    /* B139D: movzx ecx, ax */
    ecx = LO16(eax);
    /* B13A0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B13A1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B13A3: jge 0xb13af */
    if (CC_GE(fl)) goto L_B13AF;
    /* B13A5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B13A6: mov word ptr [edi + 0xf06], ax */
    U16((edi + 0xF06u), 0) = (uint16_t)(LO16(eax));
    /* B13AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B13AE: ret  */
    goto Lret;
L_B13AF: ;
    /* B13AF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B13B1: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B13B6: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* B13BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B13BD: je 0xb142e */
    if (CC_E(fl)) goto L_B142E;
    /* B13BF: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
L_B13C9: ;
    /* B13C9: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B13CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B13D0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B13D8: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B13DF: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B13E7: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B13F1: jne 0xb142e */
    if (CC_NE(fl)) goto L_B142E;
    /* B13F3: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B13F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B13FA: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B1401: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B1403: je 0xb140e */
    if (CC_E(fl)) goto L_B140E;
    /* B1405: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B140A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B140C: jmp 0xb1415 */
    goto L_B1415;
L_B140E: ;
    /* B140E: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B1413: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_B1415: ;
    /* B1415: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B141A: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B141F: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B1424: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B1429: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B142E: ;
    /* B142E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B142F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
