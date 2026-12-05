/* 0x0009F030 — elevado automáticamente de 325 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009FF40(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CE1C0(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000F21B0(void);
extern void fn_000FEBD0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0009F030(uint32_t eax, uint32_t ecx)
{
    XB_COV(2284);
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_9F030: ;
    /* 9F030: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F031: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F032: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F033: mov edi, eax */
    edi = eax;
    /* 9F035: cmp edi, -0x13 */
    (void)lf_sub(&fl, edi, 0xFFFFFFEDu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F038: mov esi, ecx */
    esi = ecx;
    /* 9F03A: mov byte ptr [esi + 0x13ac], 0x10 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x10u);
    /* 9F041: jne 0x9f048 */
    if (CC_NE(fl)) goto L_9F048;
    /* 9F043: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
L_9F048: ;
    /* 9F048: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F04D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F04F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9F051: je 0x9f05d */
    if (CC_E(fl)) goto L_9F05D;
    /* 9F053: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F058: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F05D: ;
    /* 9F05D: cmp byte ptr [0x554cca], bl */
    (void)lf_sub(&fl, U8(0x00554CCAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9F063: je 0x9f06f */
    if (CC_E(fl)) goto L_9F06F;
    /* 9F065: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9F06A: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_9F06F: ;
    /* 9F06F: cmp byte ptr [0x556372], bl */
    (void)lf_sub(&fl, U8(0x00556372u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9F075: je 0x9f081 */
    if (CC_E(fl)) goto L_9F081;
    /* 9F077: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9F07C: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_9F081: ;
    /* 9F081: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9F087: je 0x9f093 */
    if (CC_E(fl)) goto L_9F093;
    /* 9F089: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 9F08E: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_9F093: ;
    /* 9F093: cmp byte ptr [0x554d0a], bl */
    (void)lf_sub(&fl, U8(0x00554D0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9F099: je 0x9f0c1 */
    if (CC_E(fl)) goto L_9F0C1;
    /* 9F09B: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* 9F0A0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F0A2: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* 9F0A8: je 0x9f0c1 */
    if (CC_E(fl)) goto L_9F0C1;
    /* 9F0AA: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* 9F0B1: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9F0B6: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F0BB: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_9F0C1: ;
    /* 9F0C1: cmp byte ptr [0x554d2a], bl */
    (void)lf_sub(&fl, U8(0x00554D2Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9F0C7: je 0x9f10c */
    if (CC_E(fl)) goto L_9F10C;
    /* 9F0C9: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 9F0D0: mov eax, dword ptr [0x554d50] */
    eax = U32(0x00554D50u, 0);
    /* 9F0D5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9F0D6: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9F0DB: mov byte ptr [0x554d2a], bl */
    U8(0x00554D2Au, 0) = (uint8_t)(LO8(ebx));
    /* 9F0E1: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F0E6: mov eax, dword ptr [0x554d54] */
    eax = U32(0x00554D54u, 0);
    /* 9F0EB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F0ED: je 0x9f106 */
    if (CC_E(fl)) goto L_9F106;
    /* 9F0EF: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 9F0F6: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9F0FB: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F100: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
L_9F106: ;
    /* 9F106: mov dword ptr [0x554d50], ebx */
    U32(0x00554D50u, 0) = (uint32_t)(ebx);
L_9F10C: ;
    /* 9F10C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9F10E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9F110: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9F115: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F11A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9F11F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9F122: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 9F127: mov eax, edi */
    eax = edi;
    /* 9F129: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 9F12E: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 9F134: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 9F137: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9F139: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F13B: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F13E: jg 0x9f14a */
    if (CC_G(fl)) goto L_9F14A;
    /* 9F140: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F147: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_9F14A: ;
    /* 9F14A: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 9F150: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F153: jg 0x9f15f */
    if (CC_G(fl)) goto L_9F15F;
    /* 9F155: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F15C: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_9F15F: ;
    /* 9F15F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F160: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F161: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F162: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F163: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9F165: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9F167: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F16C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9F171: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F172: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F173: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9F174: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
