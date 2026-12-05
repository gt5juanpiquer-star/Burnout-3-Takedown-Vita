/* 0x0006F560 — elevado automáticamente de 255 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000B0700(void);
extern void fn_000B27C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F560(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1875);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6F560: ;
    /* 6F560: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F561: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F564: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F565: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F566: mov edi, ecx */
    edi = ecx;
    /* 6F568: je 0x6f643 */
    if (CC_E(fl)) goto L_6F643;
    /* 6F56E: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F571: je 0x6f624 */
    if (CC_E(fl)) goto L_6F624;
    /* 6F577: movzx eax, word ptr [0x560510] */
    eax = U16(0x00560510u, 0);
    /* 6F57E: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F581: ja 0x6f659 */
    if (CC_A(fl)) goto L_6F659;
    /* 6F587: jmp dword ptr [eax*4 + 0x6f660] */
    switch (eax) {
    case 0: goto L_6F58E;
    case 1: goto L_6F5A8;
    case 2: goto L_6F5C2;
    case 3: goto L_6F5DC;
    case 4: goto L_6F5F6;
    case 5: goto L_6F610;
    default: goto Lret;
    }
L_6F58E: ;
    /* 6F58E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F590: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F592: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F594: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F599: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F59E: mov byte ptr [edi + 0x18], 4 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6F5A2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F5A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F5A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F5A6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F5A7: ret  */
    goto Lret;
L_6F5A8: ;
    /* 6F5A8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5AC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6F5AE: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F5B3: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F5B8: mov byte ptr [edi + 0x18], 4 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6F5BC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F5BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F5BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F5C0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F5C1: ret  */
    goto Lret;
L_6F5C2: ;
    /* 6F5C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5C6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 6F5C8: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F5CD: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F5D2: mov byte ptr [edi + 0x18], 4 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6F5D6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F5D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F5D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F5DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F5DB: ret  */
    goto Lret;
L_6F5DC: ;
    /* 6F5DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5E0: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 6F5E2: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F5E7: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F5EC: mov byte ptr [edi + 0x18], 4 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6F5F0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F5F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F5F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F5F4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F5F5: ret  */
    goto Lret;
L_6F5F6: ;
    /* 6F5F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6F5FA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 6F5FC: push 0x560590 */
    esp -= 4;
    P_U32(esp, 0) = 0x560590u;
    /* 6F601: call 0xb0700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B0700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 6F606: mov byte ptr [edi + 0x18], 4 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x4u);
    /* 6F60A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F60C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F60D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F60E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F60F: ret  */
    goto Lret;
L_6F610: ;
    /* 6F610: mov esi, 0x566110 */
    esi = 0x566110u;
    /* 6F615: call 0xb27c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B27C0)(esi);
    /* 6F61A: mov byte ptr [edi + 0x18], 1 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x1u);
    /* 6F61E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F620: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F621: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F622: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F623: ret  */
    goto Lret;
L_6F624: ;
    /* 6F624: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F629: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F62E: mov edi, 1 */
    edi = 0x1u;
    /* 6F633: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F638: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F63D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F63F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F640: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F641: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F642: ret  */
    goto Lret;
L_6F643: ;
    /* 6F643: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F648: push 0xf8512871 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8512871u;
    /* 6F64D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F64F: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F654: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6F659: ;
    /* 6F659: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F65A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F65C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F65D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F65E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
