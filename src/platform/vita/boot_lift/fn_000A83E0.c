/* 0x000A83E0 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_001B8060(void);
extern void fn_001BD910(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A83E0(uint32_t edi)
{
    XB_COV(2362);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_A83E0: ;
    /* A83E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A83E1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A83E3: mov byte ptr [edi + 0x45d], bl */
    U8((edi + 0x45Du), 0) = (uint8_t)(LO8(ebx));
    /* A83E9: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A83EE: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A83F1: mov edx, dword ptr [ecx + 0x105c] */
    edx = U32((ecx + 0x105Cu), 0);
    /* A83F7: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* A83FA: mov byte ptr [edi + 0x34], bl */
    U8((edi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* A83FD: mov byte ptr [edi + 0x35], bl */
    U8((edi + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* A8400: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A8405: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A8408: mov edx, dword ptr [ecx + 0x1058] */
    edx = U32((ecx + 0x1058u), 0);
    /* A840E: mov dword ptr [edi + 0x38], edx */
    U32((edi + 0x38u), 0) = (uint32_t)(edx);
    /* A8411: mov byte ptr [edi + 0x3c], bl */
    U8((edi + 0x3Cu), 0) = (uint8_t)(LO8(ebx));
    /* A8414: mov byte ptr [edi + 0x3d], bl */
    U8((edi + 0x3Du), 0) = (uint8_t)(LO8(ebx));
    /* A8417: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A841C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A841F: mov edx, dword ptr [ecx + 0xe64] */
    edx = U32((ecx + 0xE64u), 0);
    /* A8425: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8426: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8427: lea esi, [edi + 0x30] */
    esi = (edi + 0x30u);
    /* A842A: mov dword ptr [edi + 0x40], edx */
    U32((edi + 0x40u), 0) = (uint32_t)(edx);
    /* A842D: mov byte ptr [edi + 0x44], bl */
    U8((edi + 0x44u), 0) = (uint8_t)(LO8(ebx));
    /* A8430: mov byte ptr [edi + 0x45], bl */
    U8((edi + 0x45u), 0) = (uint8_t)(LO8(ebx));
    /* A8433: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A8438: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A843B: mov edx, dword ptr [ecx + 0x1060] */
    edx = U32((ecx + 0x1060u), 0);
    /* A8441: mov dword ptr [edi + 0x48], edx */
    U32((edi + 0x48u), 0) = (uint32_t)(edx);
    /* A8444: mov byte ptr [edi + 0x4c], bl */
    U8((edi + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* A8447: mov byte ptr [edi + 0x4d], bl */
    U8((edi + 0x4Du), 0) = (uint8_t)(LO8(ebx));
    /* A844A: lea ebp, [edi + 0x2c] */
    ebp = (edi + 0x2Cu);
    /* A844D: mov word ptr [ebp], bx */
    U16((ebp), 0) = (uint16_t)(LO16(ebx));
    /* A8451: mov word ptr [ebp + 2], 4 */
    U16((ebp + 0x2u), 0) = (uint16_t)(0x4u);
    /* A8457: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A845D: je 0xa8469 */
    if (CC_E(fl)) goto L_A8469;
    /* A845F: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A8464: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A8469: ;
    /* A8469: mov eax, dword ptr [0x56f2b4] */
    eax = U32(0x0056F2B4u, 0);
    /* A846E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A846F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8470: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8471: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8472: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* A8477: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* A847C: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* A8481: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* A8486: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A8488: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* A848D: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* A8492: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A8497: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A849C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A849D: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A84A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A84A3: mov edx, 3 */
    edx = 0x3u;
    /* A84A8: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A84AD: cmp byte ptr [0x57c0cc], bl */
    (void)lf_sub(&fl, U8(0x0057C0CCu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A84B3: je 0xa84d0 */
    if (CC_E(fl)) goto L_A84D0;
    /* A84B5: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A84BA: mov byte ptr [edi + 0x45d], 9 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x9u);
    /* A84C1: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* A84C6: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A84CB: call 0x1bd910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BD910)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_A84D0: ;
    /* A84D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A84D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A84D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A84D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
