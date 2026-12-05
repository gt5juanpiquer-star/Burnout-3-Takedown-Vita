/* 0x00086AF0 — elevado automáticamente de 224 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00086BF0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00086AF0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2098);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
L_86AF0: ;
    /* 86AF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86AF1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 86AF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86AF4: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 86AF9: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 86AFE: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 86B01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 86B02: je 0x86b89 */
    if (CC_E(fl)) goto L_86B89;
    /* 86B08: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86B09: jne 0x86bf0 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00086BF0)(P_U32(esp, 0));      /* EAXT: fn_00086BF0 no escribe EAX en x86 (17-nov) */
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 86B0F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 86B13: mov dword ptr [ecx + 0x40], 6 */
    U32((ecx + 0x40u), 0) = (uint32_t)(0x6u);
    /* 86B1A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 86B1F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 86B24: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 86B29: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86B2B: jne 0x86bf0 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00086BF0)(P_U32(esp, 0));      /* EAXT: fn_00086BF0 no escribe EAX en x86 (17-nov) */
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 86B31: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 86B36: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86B38: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 86B3F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86B41: je 0x86b66 */
    if (CC_E(fl)) goto L_86B66;
    /* 86B43: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 86B48: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 86B4A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86B4F: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 86B54: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 86B59: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 86B5E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 86B63: ret 4 */
    goto Lret;
L_86B66: ;
    /* 86B66: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 86B6B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86B6D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86B72: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 86B77: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 86B7C: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 86B81: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 86B86: ret 4 */
    goto Lret;
L_86B89: ;
    /* 86B89: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 86B8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86B90: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 86B98: mov dword ptr [0x557e28], 9 */
    U32(0x00557E28u, 0) = (uint32_t)(0x9u);
    /* 86BA2: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 86BA9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 86BB1: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 86BBB: jne 0x86bf0 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00086BF0)(P_U32(esp, 0));      /* EAXT: fn_00086BF0 no escribe EAX en x86 (17-nov) */
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* 86BBD: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 86BC2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86BC4: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 86BCB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86BCD: je 0x86bd3 */
    if (CC_E(fl)) goto L_86BD3;
    /* 86BCF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 86BD1: jmp 0x86bd5 */
    goto L_86BD5;
L_86BD3: ;
    /* 86BD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_86BD5: ;
    /* 86BD5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86BDA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 86BDF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
