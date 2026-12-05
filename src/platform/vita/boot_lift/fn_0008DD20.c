/* 0x0008DD20 — elevado automáticamente de 551 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000178A0(void);
extern void fn_00017AE0(void);
extern void fn_000182D0(void);
extern void fn_0008DA50(void);
extern void fn_000CC1E0(void);
extern void fn_00141350(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008DD20(uint32_t ecx)
{
    XB_COV(2173);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_8DD20: ;
    /* 8DD20: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* 8DD25: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DD26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DD27: mov esi, 5 */
    esi = 0x5u;
    /* 8DD2C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8DD2E: mov ebp, ecx */
    ebp = ecx;
    /* 8DD30: jne 0x8df44 */
    if (CC_NE(fl)) goto L_8DF44;
    /* 8DD36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DD37: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* 8DD39: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8DD3E: call 0x182d0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000182D0)(edx); xm0.f[0] = xb_xm0_ret; }
#ifdef XB_HOST
    xm0.f[0] = 0.0f;      /* Mac: el reloj del juego corre más deprisa que en la Vita (sin sincronía de fotogramas): sin cierre por inactividad para llegar a las mismas pantallas */
#endif
    { extern void boot_log(const char *, ...); static unsigned nt; if (nt++ < 12) boot_log("IDLE8DD20 inactividad=%g ahora=%g estado=%X pads=%X %X %X %X", xm0.f[0], F32(0x4AE5C0u, 0), U32(0x567534u, 0), U32(0x4AE5CCu, 0), U32(0x4AE5D0u, 0), U32(0x4AE5D4u, 0), U32(0x4AE5D8u, 0)); }
    /* 8DD43: comiss xmm0, dword ptr [0x3b1c10] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1C10u, 0));
    /* 8DD4A: jbe 0x8dde0 */
    if (CC_BE(fl)) goto L_8DDE0;
    /* 8DD50: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 8DD55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DD57: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DD5F: mov ebx, 1 */
    ebx = 0x1u;
    /* 8DD64: mov dword ptr [0x557e28], esi */
    U32(0x00557E28u, 0) = (uint32_t)(esi);
    /* 8DD6A: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8DD70: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8DD78: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8DD82: jne 0x8df43 */
    if (CC_NE(fl)) goto L_8DF43;
    /* 8DD88: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8DD8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DD8F: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 8DD95: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8DD97: je 0x8ddbc */
    if (CC_E(fl)) goto L_8DDBC;
    /* 8DD99: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8DD9E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DD9F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8DDA4: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8DDA9: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8DDAE: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8DDB3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8DDB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8DDB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8DDBA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8DDBB: ret  */
    goto Lret;
L_8DDBC: ;
    /* 8DDBC: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8DDC1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8DDC3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8DDC8: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8DDCD: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8DDD2: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8DDD7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8DDDC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8DDDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8DDDE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8DDDF: ret  */
    goto Lret;
L_8DDE0: ;
    /* 8DDE0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 8DDE3: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DDE6: je 0x8de37 */
    if (CC_E(fl)) goto L_8DE37;
    /* 8DDE8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8DDE9: jne 0x8df43 */
    if (CC_NE(fl)) goto L_8DF43;
    /* 8DDEF: mov ebx, 1 */
    ebx = 0x1u;
    /* 8DDF4: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 8DDF6: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 8DDFB: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 8DE00: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DE02: je 0x8df43 */
    if (CC_E(fl)) goto L_8DF43;
    /* 8DE08: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DE0D: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 8DE15: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8DE1D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 8DE20: jbe 0x8df43 */
    if (CC_BE(fl)) goto L_8DF43;
    /* 8DE26: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 8DE2D: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 8DE32: jmp 0x8dee2 */
    goto L_8DEE2;
L_8DE37: ;
    /* 8DE37: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* 8DE39: mov ebx, 1 */
    ebx = 0x1u;
    /* 8DE3E: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 8DE43: call 0x17ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017AE0)(ebx, esi);
    /* 8DE48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DE4A: je 0x8df43 */
    if (CC_E(fl)) goto L_8DF43;
    /* 8DE50: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DE55: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 8DE5D: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8DE65: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 8DE68: jbe 0x8df43 */
    if (CC_BE(fl)) goto L_8DF43;
    /* 8DE6E: mov eax, 0x57bfd8 */
    eax = 0x57BFD8u;
    /* 8DE73: call 0x8da50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008DA50)(eax);
    /* 8DE78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DE7A: je 0x8ded5 */
    if (CC_E(fl)) goto L_8DED5;
    /* 8DE7C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8DE82: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 8DE85: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 8DE8B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8DE8D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8DE8F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8DE92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DE93: mov edi, dword ptr [eax + 0x278] */
    edi = U32((eax + 0x278u), 0);
    /* 8DE99: jg 0x8dea5 */
    if (CC_G(fl)) goto L_8DEA5;
    /* 8DE9B: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 8DEA2: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_8DEA5: ;
    /* 8DEA5: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 8DEAB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8DEAE: jg 0x8deba */
    if (CC_G(fl)) goto L_8DEBA;
    /* 8DEB0: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 8DEB7: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_8DEBA: ;
    /* 8DEBA: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 8DEBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DEBD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DEBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DEBF: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 8DEC1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8DEC3: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8DEC8: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 8DECD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8DECE: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 8DED1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8DED2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8DED3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8DED4: ret  */
    goto Lret;
L_8DED5: ;
    /* 8DED5: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 8DEDC: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
L_8DEE2: ;
    /* 8DEE2: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8DEE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DEE9: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8DEF1: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 8DEF7: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8DEFE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8DF06: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8DF10: jne 0x8df43 */
    if (CC_NE(fl)) goto L_8DF43;
    /* 8DF12: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8DF17: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8DF19: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 8DF1F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8DF21: je 0x8df26 */
    if (CC_E(fl)) goto L_8DF26;
    /* 8DF23: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DF24: jmp 0x8df28 */
    goto L_8DF28;
L_8DF26: ;
    /* 8DF26: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8DF28: ;
    /* 8DF28: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8DF2D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8DF32: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8DF37: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8DF3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8DF3E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8DF43: ;
    /* 8DF43: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_8DF44: ;
    /* 8DF44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8DF45: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8DF46: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
