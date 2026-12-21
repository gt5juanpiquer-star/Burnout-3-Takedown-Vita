/* 0x00067D40 — elevado automáticamente de 428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000155F0(void);
extern void fn_00242B20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00067D40(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_67D40: ;
    /* 67D40: mov ecx, dword ptr [0x57bee8] */
    ecx = U32(0x0057BEE8u, 0);
    /* 67D46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67D47: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67D49: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67D4B: mov byte ptr [0x4af107], 1 */
    U8(0x004AF107u, 0) = (uint8_t)(0x1u);
    /* 67D52: mov byte ptr [0x4af105], al */
    U8(0x004AF105u, 0) = (uint8_t)(LO8(eax));
    /* 67D57: je 0x67d68 */
    if (CC_E(fl)) goto L_67D68;
    /* 67D59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67D5A: push 0x706f7274 */
    esp -= 4;
    P_U32(esp, 0) = 0x706F7274u;
    /* 67D5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67D60: call 0x242b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 67D65: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_67D68: ;
    { extern int mg_aceptar(void); if (mg_aceptar()) { esp += 4; goto Lret; } }      /* (18-dic) OPCIONES GRÁFICAS (entrada 5 y sublista de modos) */
    /* 67D68: mov eax, dword ptr [0x559754] */
    eax = U32(0x00559754u, 0);
    if (U16(0x00559766u, 0) == 4 && eax >= 3) eax++;      /* sin Xbox Live: el elemento 3 de la lista es el antiguo 4 */
    if (U16(0x00559766u, 0) == 5 && eax == 3) goto L_67EEB;      /* (4-dic) VITA LIVE bloqueado: se puede marcar pero no entrar */
    /* 67D6D: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 67D70: ja 0x67eeb */
    if (CC_A(fl)) goto L_67EEB;
    /* 67D76: jmp dword ptr [eax*4 + 0x67ef0] */
    switch (eax) {
    case 0: goto L_67D7D;
    case 1: goto L_67DC1;
    case 2: goto L_67E0A;
    case 3: goto L_67E82;
    case 4: goto L_67ED2;
    default: goto Lret;
    }
L_67D7D: ;
    /* 67D7D: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 67D82: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67D84: je 0x67d8b */
    if (CC_E(fl)) goto L_67D8B;
    /* 67D86: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 67D89: jmp 0x67d99 */
    goto L_67D99;
L_67D8B: ;
    /* 67D8B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 67D90: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 67D93: mov ecx, dword ptr [ecx + 0x690] */
    ecx = U32((ecx + 0x690u), 0);
L_67D99: ;
    /* 67D99: mov eax, 0x4cfe90 */
    eax = 0x4CFE90u;
    /* 67D9E: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 67DA3: push 0x94413e52 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E52u;
    /* 67DA8: push 0xc3bf9caa */
    esp -= 4;
    P_U32(esp, 0) = 0xC3BF9CAAu;
    /* 67DAD: mov dword ptr [0x463eb4], edi */
    U32(0x00463EB4u, 0) = (uint32_t)(edi);
    /* 67DB3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67DB5: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67DBA: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67DBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67DC0: ret  */
    goto Lret;
L_67DC1: ;
    /* 67DC1: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 67DC6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67DC8: je 0x67dcf */
    if (CC_E(fl)) goto L_67DCF;
    /* 67DCA: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 67DCD: jmp 0x67dde */
    goto L_67DDE;
L_67DCF: ;
    /* 67DCF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 67DD5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 67DD8: mov ecx, dword ptr [eax + 0x690] */
    ecx = U32((eax + 0x690u), 0);
L_67DDE: ;
    /* 67DDE: mov eax, 0x4cfe90 */
    eax = 0x4CFE90u;
    /* 67DE3: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 67DE8: push 0x94413cad */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CADu;
    /* 67DED: push 0x86353f29 */
    esp -= 4;
    P_U32(esp, 0) = 0x86353F29u;
    /* 67DF2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67DF4: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67DF9: mov dword ptr [0x463eb4], 1 */
    U32(0x00463EB4u, 0) = (uint32_t)(0x1u);
    /* 67E03: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67E08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67E09: ret  */
    goto Lret;
L_67E0A: ;
    /* 67E0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67E0B: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 67E11: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67E13: mov eax, 0x4cfe90 */
    eax = 0x4CFE90u;
    /* 67E18: je 0x67e27 */
    if (CC_E(fl)) goto L_67E27;
    /* 67E1A: lea ecx, [esi + 0x1a] */
    ecx = (esi + 0x1Au);
    /* 67E1D: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 67E22: lea ecx, [esi + 0x2c] */
    ecx = (esi + 0x2Cu);
    /* 67E25: jmp 0x67e49 */
    goto L_67E49;
L_67E27: ;
    /* 67E27: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 67E2D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 67E30: mov ecx, dword ptr [edx + 0x690] */
    ecx = U32((edx + 0x690u), 0);
    /* 67E36: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 67E3B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 67E40: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 67E43: mov ecx, dword ptr [ecx + 0x694] */
    ecx = U32((ecx + 0x694u), 0);
L_67E49: ;
    /* 67E49: mov eax, 0x4cfeb4 */
    eax = 0x4CFEB4u;
    /* 67E4E: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 67E53: push 0x94413cd3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CD3u;
    /* 67E58: push 0xabd53f29 */
    esp -= 4;
    P_U32(esp, 0) = 0xABD53F29u;
    /* 67E5D: mov dword ptr [0x4d4d20], edi */
    U32(0x004D4D20u, 0) = (uint32_t)(edi);
    /* 67E63: mov dword ptr [0x4d4d24], edi */
    U32(0x004D4D24u, 0) = (uint32_t)(edi);
    /* 67E69: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67E6E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67E70: mov dword ptr [0x463eb4], 2 */
    U32(0x00463EB4u, 0) = (uint32_t)(0x2u);
    /* 67E7A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67E7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 67E80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67E81: ret  */
    goto Lret;
L_67E82: ;
    /* 67E82: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 67E87: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67E89: je 0x67e90 */
    if (CC_E(fl)) goto L_67E90;
    /* 67E8B: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 67E8E: jmp 0x67e9f */
    goto L_67E9F;
L_67E90: ;
    /* 67E90: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 67E96: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 67E99: mov ecx, dword ptr [eax + 0x690] */
    ecx = U32((eax + 0x690u), 0);
L_67E9F: ;
    /* 67E9F: mov eax, 0x4cfe90 */
    eax = 0x4CFE90u;
    /* 67EA4: call 0x155f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000155F0)(eax, ecx);
    /* 67EA9: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 67EAE: push 0xf847a2ea */
    esp -= 4;
    P_U32(esp, 0) = 0xF847A2EAu;
    /* 67EB3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67EB5: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67EBA: mov byte ptr [0x5a3b0a], 1 */
    U8(0x005A3B0Au, 0) = (uint8_t)(0x1u);
    /* 67EC1: mov dword ptr [0x463eb4], 3 */
    U32(0x00463EB4u, 0) = (uint32_t)(0x3u);
    /* 67ECB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67ED0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67ED1: ret  */
    goto Lret;
L_67ED2: ;
    /* 67ED2: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 67ED7: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 67EDC: mov edi, 2 */
    edi = 0x0u;      /* PRUEBA: 0 en vez de 2 */
    /* 67EE1: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67EE6: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_67EEB: ;
    /* 67EEB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67EEC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
