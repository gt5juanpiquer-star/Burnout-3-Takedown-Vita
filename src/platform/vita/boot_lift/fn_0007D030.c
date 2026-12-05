/* 0x0007D030 — elevado automáticamente de 494 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B6D0(void);
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000CE1C0(void);
extern void fn_000CF170(void);
extern void fn_000D0450(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007D030(uint32_t esi)
{
    XB_COV(2010);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 40) boot_log("PAGFN 7D030 [557E24=%X hsm=%X]", U32(0x557E24u, 0), U32(0x567534u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_7D030: ;
    /* 7D030: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D031: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7D03B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D03C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D03D: jne 0x7d050 */
    if (CC_NE(fl)) goto L_7D050;
    /* 7D03F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7D044: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7D049: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_7D050: ;
    /* 7D050: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7D053: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D055: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7D05A: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 7D060: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7D067: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7D06F: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7D079: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7D07E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7D083: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7D086: mov edx, dword ptr [ecx + 0x65c] */
    edx = U32((ecx + 0x65Cu), 0);
    /* 7D08C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D08D: mov eax, 0xe */
    eax = 0xEu;
    /* 7D092: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7D097: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7D09C: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7D0A1: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7D0A6: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7D0AB: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7D0B0: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 7D0B5: mov ecx, eax */
    ecx = eax;
    /* 7D0B7: add eax, 0x200 */
    eax = lf_add(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D0BC: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 7D0C1: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 7D0C4: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 7D0C7: mov edi, 3 */
    edi = 0x3u;
    /* 7D0CC: lea esp, [esp] */
    esp = (esp);
L_7D0D0: ;
    /* 7D0D0: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 7D0D6: mov edx, ecx */
    edx = ecx;
    /* 7D0D8: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D0DB: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 7D0E1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 7D0E3: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D0E6: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7D0E7: jne 0x7d0d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7D0D0; }
    /* 7D0E9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7D0EC: mov dword ptr [esi + 8], 0xffffffff */
    U32((esi + 0x8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 7D0F3: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 7D0F8: mov al, byte ptr [0x4d45fc] */
    SET_LO8(eax, U8(0x004D45FCu, 0));
    /* 7D0FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D0FF: jne 0x7d16b */
    if (CC_NE(fl)) goto L_7D16B;
    /* 7D101: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 7D108: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7D10D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D10F: je 0x7d11b */
    if (CC_E(fl)) goto L_7D11B;
    /* 7D111: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D116: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D11B: ;
    /* 7D11B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7D120: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7D123: mov edx, dword ptr [ecx + 0x2310] */
    edx = U32((ecx + 0x2310u), 0);
    /* 7D129: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D12B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D12D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D12E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D130: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7D132: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7D137: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 7D13C: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7D141: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D143: je 0x7d14f */
    if (CC_E(fl)) goto L_7D14F;
    /* 7D145: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7D14A: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7D14F: ;
    /* 7D14F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D151: push 0x109 */
    esp -= 4;
    P_U32(esp, 0) = 0x109u;
    /* 7D156: mov edx, 3 */
    edx = 0x3u;
    /* 7D15B: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7D160: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7D165: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7D167: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D168: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D169: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7D16A: ret  */
    goto Lret;
L_7D16B: ;
    /* 7D16B: mov ebx, dword ptr [0x44d37c] */
    ebx = U32(0x0044D37Cu, 0);
    /* 7D171: call 0x1b6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001B6D0)(ebx);
    /* 7D176: mov dword ptr [esi + 4], 0x11 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x11u);
    /* 7D17D: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 7D182: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D184: je 0x7d190 */
    if (CC_E(fl)) goto L_7D190;
    /* 7D186: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7D18B: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_7D190: ;
    /* 7D190: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D192: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7D194: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7D199: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7D19E: mov bl, byte ptr [0x551249] */
    SET_LO8(ebx, U8(0x00551249u, 0));
    /* 7D1A4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7D1A6: mov al, byte ptr [0x55124b] */
    SET_LO8(eax, U8(0x0055124Bu, 0));
    /* 7D1AB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7D1AD: mov cl, byte ptr [0x55124a] */
    SET_LO8(ecx, U8(0x0055124Au, 0));
    /* 7D1B3: mov dword ptr [0x554438], 0x27e */
    U32(0x00554438u, 0) = (uint32_t)(0x27Eu);
    /* 7D1BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D1BE: mov al, byte ptr [0x551248] */
    SET_LO8(eax, U8(0x00551248u, 0));
    /* 7D1C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D1C4: xor al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 7D1C6: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7D1CB: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7D1D0: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7D1D6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7D1D8: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D1DB: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7D1E0: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7D1E5: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7D1EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7D1EC: mov dword ptr [0x55443c], 9 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x9u);
    /* 7D1F6: je 0x7d202 */
    if (CC_E(fl)) goto L_7D202;
    /* 7D1F8: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7D1FD: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7D202: ;
    /* 7D202: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D204: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 7D209: mov edx, 0xf */
    edx = 0xFu;
    /* 7D20E: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7D213: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7D218: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7D219: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7D21B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D21C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7D21D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
