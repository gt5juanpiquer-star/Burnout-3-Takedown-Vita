/* 0x0009CA90 — elevado automáticamente de 370 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000FEBD0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0009CA90(uint32_t eax, uint32_t ecx)
{
    XB_COV(2271);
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
L_9CA90: ;
    /* 9CA90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CA91: mov byte ptr [eax + 0x1b15], 4 */
    U8((eax + 0x1B15u), 0) = (uint8_t)(0x4u);
    /* 9CA98: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 9CA9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CA9E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9CAA0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9CAA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CAA3: mov esi, ecx */
    esi = ecx;
    /* 9CAA5: je 0x9cab1 */
    if (CC_E(fl)) goto L_9CAB1;
    /* 9CAA7: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9CAAC: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_9CAB1: ;
    /* 9CAB1: cmp byte ptr [0x554d0a], bl */
    (void)lf_sub(&fl, U8(0x00554D0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9CAB7: je 0x9cadf */
    if (CC_E(fl)) goto L_9CADF;
    /* 9CAB9: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* 9CABE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9CAC0: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* 9CAC6: je 0x9cadf */
    if (CC_E(fl)) goto L_9CADF;
    /* 9CAC8: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* 9CACF: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9CAD4: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9CAD9: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_9CADF: ;
    /* 9CADF: cmp byte ptr [0x554d2a], bl */
    (void)lf_sub(&fl, U8(0x00554D2Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9CAE5: je 0x9cb2a */
    if (CC_E(fl)) goto L_9CB2A;
    /* 9CAE7: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 9CAEE: mov eax, dword ptr [0x554d50] */
    eax = U32(0x00554D50u, 0);
    /* 9CAF3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9CAF4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9CAF9: mov byte ptr [0x554d2a], bl */
    U8(0x00554D2Au, 0) = (uint8_t)(LO8(ebx));
    /* 9CAFF: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9CB04: mov eax, dword ptr [0x554d54] */
    eax = U32(0x00554D54u, 0);
    /* 9CB09: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9CB0B: je 0x9cb24 */
    if (CC_E(fl)) goto L_9CB24;
    /* 9CB0D: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 9CB14: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9CB19: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9CB1E: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
L_9CB24: ;
    /* 9CB24: mov dword ptr [0x554d50], ebx */
    U32(0x00554D50u, 0) = (uint32_t)(ebx);
L_9CB2A: ;
    /* 9CB2A: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9CB30: je 0x9cb3c */
    if (CC_E(fl)) goto L_9CB3C;
    /* 9CB32: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9CB37: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9CB3C: ;
    /* 9CB3C: cmp byte ptr [0x556372], bl */
    (void)lf_sub(&fl, U8(0x00556372u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9CB42: je 0x9cb4e */
    if (CC_E(fl)) goto L_9CB4E;
    /* 9CB44: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9CB49: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_9CB4E: ;
    /* 9CB4E: cmp esi, -0x26 */
    (void)lf_sub(&fl, esi, 0xFFFFFFDAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CB51: jne 0x9cba6 */
    if (CC_NE(fl)) goto L_9CBA6;
    /* 9CB53: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9CB59: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 9CB5C: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 9CB62: mov edi, dword ptr [eax + 0x3278] */
    edi = U32((eax + 0x3278u), 0);
    /* 9CB68: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9CB6A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9CB6C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CB6F: jg 0x9cb7b */
    if (CC_G(fl)) goto L_9CB7B;
    /* 9CB71: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 9CB78: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9CB7B: ;
    /* 9CB7B: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 9CB81: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CB84: jg 0x9cb90 */
    if (CC_G(fl)) goto L_9CB90;
    /* 9CB86: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 9CB8D: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9CB90: ;
    /* 9CB90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CB91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CB92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CB93: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CB94: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9CB99: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9CB9B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9CB9D: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9CBA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9CBA3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9CBA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9CBA5: ret  */
    goto Lret;
L_9CBA6: ;
    /* 9CBA6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9CBAC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 9CBAF: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 9CBB4: mov eax, esi */
    eax = esi;
    /* 9CBB6: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 9CBBB: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 9CBC1: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 9CBC4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9CBC6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9CBC8: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CBCB: jg 0x9cbd7 */
    if (CC_G(fl)) goto L_9CBD7;
    /* 9CBCD: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* 9CBD4: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_9CBD7: ;
    /* 9CBD7: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 9CBDD: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CBE0: jg 0x9cbec */
    if (CC_G(fl)) goto L_9CBEC;
    /* 9CBE2: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9CBE9: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_9CBEC: ;
    /* 9CBEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CBED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CBEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CBEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CBF0: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9CBF5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9CBF7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9CBF9: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9CBFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9CBFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9CC00: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9CC01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
