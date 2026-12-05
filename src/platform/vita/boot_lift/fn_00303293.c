/* 0x00303293 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00304044(void);
extern void fn_003048AF(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00303293(uint32_t a_s0)
{
    XB_COV(7483);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_303293: ;
    /* 303293: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303294: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 303298: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30329A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30329B: call 0x304044 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00304044)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3032A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032A2: je 0x3032ab */
    if (CC_E(fl)) goto L_3032AB;
    /* 3032A4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3032A6: jmp 0x303364 */
    goto L_303364;
L_3032AB: ;
    /* 3032AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032AD: mov ax, word ptr [esi + 0x40] */
    SET_LO16(eax, U16((esi + 0x40u), 0));
    /* 3032B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3032B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032B6: mov ax, word ptr [esi + 0x34] */
    SET_LO16(eax, U16((esi + 0x34u), 0));
    /* 3032BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032BB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032BD: mov ax, word ptr [esi + 0x30] */
    SET_LO16(eax, U16((esi + 0x30u), 0));
    /* 3032C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032C2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032C4: mov ax, word ptr [esi + 0x38] */
    SET_LO16(eax, U16((esi + 0x38u), 0));
    /* 3032C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032CB: mov ax, word ptr [esi + 0x2c] */
    SET_LO16(eax, U16((esi + 0x2Cu), 0));
    /* 3032CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032D2: mov ax, word ptr [esi + 0x3c] */
    SET_LO16(eax, U16((esi + 0x3Cu), 0));
    /* 3032D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032D7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032D9: mov ax, word ptr [esi + 0x28] */
    SET_LO16(eax, U16((esi + 0x28u), 0));
    /* 3032DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032DE: push 0x302f61 */
    esp -= 4;
    P_U32(esp, 0) = 0x302F61u;
    /* 3032E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032E4: lea eax, [esi + 0x158] */
    eax = (esi + 0x158u);
    /* 3032EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3032EB: call 0x3048af */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_003048AF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 3032F0: cmp eax, 0x80040000 */
    (void)lf_sub(&fl, eax, 0x80040000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3032F5: jne 0x3032fb */
    if (CC_NE(fl)) goto L_3032FB;
    /* 3032F7: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 3032F9: jmp 0x303364 */
    goto L_303364;
L_3032FB: ;
    /* 3032FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3032FD: je 0x303304 */
    if (CC_E(fl)) goto L_303304;
    /* 3032FF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303301: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303302: jmp 0x30335e */
    goto L_30335E;
L_303304: ;
    /* 303304: and dword ptr [esi + 0x150], 0 */
    U32((esi + 0x150u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x150u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30330B: cmp dword ptr [esi + 0x64], 0 */
    (void)lf_sub(&fl, U32((esi + 0x64u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30330F: jbe 0x303333 */
    if (CC_BE(fl)) goto L_303333;
    /* 303311: cmp byte ptr [esi + 0x68], 0x44 */
    (void)lf_sub(&fl, U8((esi + 0x68u), 0), 0x44u, 0xFFu, 0x80u);
    /* 303315: jne 0x303362 */
    if (CC_NE(fl)) goto L_303362;
    /* 303317: cmp byte ptr [esi + 0x69], 0x52 */
    (void)lf_sub(&fl, U8((esi + 0x69u), 0), 0x52u, 0xFFu, 0x80u);
    /* 30331B: jne 0x303362 */
    if (CC_NE(fl)) goto L_303362;
    /* 30331D: cmp byte ptr [esi + 0x6a], 0x4d */
    (void)lf_sub(&fl, U8((esi + 0x6Au), 0), 0x4Du, 0xFFu, 0x80u);
    /* 303321: jne 0x303362 */
    if (CC_NE(fl)) goto L_303362;
    /* 303323: cmp byte ptr [esi + 0x6b], 0 */
    (void)lf_sub(&fl, U8((esi + 0x6Bu), 0), 0x0u, 0xFFu, 0x80u);
    /* 303327: jne 0x303362 */
    if (CC_NE(fl)) goto L_303362;
    /* 303329: mov dword ptr [esi + 0x150], 1 */
    U32((esi + 0x150u), 0) = (uint32_t)(0x1u);
L_303333: ;
    /* 303333: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 303336: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303338: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 30333B: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 30333E: jbe 0x30334a */
    if (CC_BE(fl)) goto L_30334A;
    /* 303340: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303341: imul ecx, dword ptr [esi + 0xc] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0xCu), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 303345: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303347: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
L_30334A: ;
    /* 30334A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 30334D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 30334F: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 303352: mov dword ptr [esi + 0xc8], 3 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x3u);
    /* 30335C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_30335E: ;
    /* 30335E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30335F: ret 4 */
    goto Lret;
L_303362: ;
    /* 303362: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
L_303364: ;
    /* 303364: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303365: jmp 0x30335e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30335E; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
