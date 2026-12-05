/* 0x00097E40 — elevado automáticamente de 745 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_000179A0(void);
extern void fn_00017CC0(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000CC1E0(void);
extern void fn_00141350(void);
extern void fn_001BD9F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00097E40(uint32_t a_s0)
{
    XB_COV(2237);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_00097E40 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_97E40: ;
    /* 97E40: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 97E43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97E44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97E45: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 97E49: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97E4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97E4B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 97E4D: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 97E51: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 97E56: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 97E5B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 97E5D: lea ecx, [ecx] */
    ecx = (ecx);
L_97E60: ;
    /* 97E60: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 97E63: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 97E67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 97E69: je 0x97e76 */
    if (CC_E(fl)) goto L_97E76;
    /* 97E6B: cmp word ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 97E70: jne 0x97f08 */
    if (CC_NE(fl)) goto L_97F08;
L_97E76: ;
    /* 97E76: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 97E78: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 97E7B: jl 0x97e60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_97E60; }
L_97E7D: ;
    /* 97E7D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 97E7F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 97E84: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 97E89: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 97E8B: je 0x97f1a */
    if (CC_E(fl)) goto L_97F1A;
    /* 97E91: movzx edx, word ptr [ebp + 0x46] */
    edx = U16((ebp + 0x46u), 0);
    /* 97E95: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 97E97: mov ax, word ptr [ebp + 0x44] */
    SET_LO16(eax, U16((ebp + 0x44u), 0));
    /* 97E9B: movzx ecx, ax */
    ecx = LO16(eax);
    /* 97E9E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97E9F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 97EA1: jge 0x97f1a */
    if (CC_GE(fl)) goto L_97F1A;
    /* 97EA3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_97EA4: ;
    /* 97EA4: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 97EA9: mov word ptr [ebp + 0x44], ax */
    U16((ebp + 0x44u), 0) = (uint16_t)(LO16(eax));
    /* 97EAD: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
    /* 97EB2: movzx eax, word ptr [ebp + 0x44] */
    eax = U16((ebp + 0x44u), 0);
    /* 97EB6: mov ecx, dword ptr [eax*8 + 0x3eb3dc] */
    ecx = U32((eax * 8 + 0x3EB3DCu), 0);
    /* 97EBD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 97EC3: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 97EC6: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 97EC9: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97ED1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97ED3: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 97ED8: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 97EDD: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 97EE2: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 97EE7: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 97EF0: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 97EF9: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 97EFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 97EFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97F00: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97F01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 97F02: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 97F05: ret 4 */
    goto Lret;
L_97F08: ;
    /* 97F08: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 97F0A: mov ax, word ptr [ebp + 0x44] */
    SET_LO16(eax, U16((ebp + 0x44u), 0));
    /* 97F0E: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 97F11: je 0x97e7d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_97E7D; }
    /* 97F17: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97F18: jmp 0x97ea4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_97EA4; }
L_97F1A: ;
    /* 97F1A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 97F1C: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 97F21: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 97F26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 97F28: je 0x98013 */
    if (CC_E(fl)) goto L_98013;
    /* 97F2E: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* 97F31: mov ebx, 1 */
    ebx = 0x1u;
    /* 97F36: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 97F38: je 0x97fb6 */
    if (CC_E(fl)) goto L_97FB6;
    /* 97F3A: mov ax, word ptr [ebp + 0x44] */
    SET_LO16(eax, U16((ebp + 0x44u), 0));
    /* 97F3E: cmp ax, 2 */
    (void)lf_sub(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u);
    /* 97F42: jae 0x97fb6 */
    if (CC_AE(fl)) goto L_97FB6;
    /* 97F44: mov ecx, dword ptr [ebp + 0x4c] */
    ecx = U32((ebp + 0x4Cu), 0);
    /* 97F47: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97F48: movzx eax, ax */
    eax = LO16(eax);
    /* 97F4B: push 0x57c0ac */
    esp -= 4;
    P_U32(esp, 0) = 0x57C0ACu;
    /* 97F50: call 0x1bd9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BD9F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 97F55: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 97F5B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 97F5E: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 97F64: mov edi, dword ptr [eax + 0xedc] */
    edi = U32((eax + 0xEDCu), 0);
    /* 97F6A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 97F6C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 97F6E: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 97F71: jg 0x97f7d */
    if (CC_G(fl)) goto L_97F7D;
    /* 97F73: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 97F7A: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_97F7D: ;
    /* 97F7D: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 97F83: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 97F86: jg 0x97f92 */
    if (CC_G(fl)) goto L_97F92;
    /* 97F88: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 97F8F: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_97F92: ;
    /* 97F92: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 97F94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97F95: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97F96: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97F97: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 97F99: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 97F9B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 97FA0: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 97FA5: mov dword ptr [ebp + 0x50], 2 */
    U32((ebp + 0x50u), 0) = (uint32_t)(0x2u);
    /* 97FAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 97FAD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97FAE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97FAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 97FB0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 97FB3: ret 4 */
    goto Lret;
L_97FB6: ;
    /* 97FB6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 97FBC: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 97FBF: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* 97FC5: mov edi, dword ptr [eax + 0x3500] */
    edi = U32((eax + 0x3500u), 0);
    /* 97FCB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 97FCD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 97FCF: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 97FD2: jg 0x97fde */
    if (CC_G(fl)) goto L_97FDE;
    /* 97FD4: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 97FDB: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_97FDE: ;
    /* 97FDE: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* 97FE4: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 97FE7: jg 0x97ff3 */
    if (CC_G(fl)) goto L_97FF3;
    /* 97FE9: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 97FF0: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_97FF3: ;
    /* 97FF3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 97FF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97FF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97FF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97FF8: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 97FFA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 97FFC: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 98001: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 98006: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 98009: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9800A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9800B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9800C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9800D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 98010: ret 4 */
    goto Lret;
L_98013: ;
    /* 98013: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98015: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9801A: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 9801F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98021: je 0x9811f */
    if (CC_E(fl)) goto L_9811F;
    /* 98027: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* 9802A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 98032: mov ebx, 1 */
    ebx = 0x1u;
    /* 98037: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 98039: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 98040: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 98048: jne 0x980c9 */
    if (CC_NE(fl)) goto L_980C9;
    /* 9804A: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9804F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98051: mov dword ptr [0x557e28], 0x25 */
    U32(0x00557E28u, 0) = (uint32_t)(0x25u);
    /* 9805B: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 98065: jne 0x9811f */
    if (CC_NE(fl)) goto L_9811F;
    /* 9806B: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 98070: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98072: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 98078: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9807A: je 0x980a2 */
    if (CC_E(fl)) goto L_980A2;
    /* 9807C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9807D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 98082: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 98087: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9808C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 98091: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 98093: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 98098: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 98099: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9809A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9809B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9809C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9809F: ret 4 */
    goto Lret;
L_980A2: ;
    /* 980A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 980A4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 980A9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 980AE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 980B3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 980B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 980BA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 980BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 980C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 980C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 980C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 980C3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 980C6: ret 4 */
    goto Lret;
L_980C9: ;
    /* 980C9: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 980CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 980D0: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 980DA: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 980E4: jne 0x9811f */
    if (CC_NE(fl)) goto L_9811F;
    /* 980E6: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 980EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 980ED: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 980F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 980F5: je 0x980ff */
    if (CC_E(fl)) goto L_980FF;
    /* 980F7: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 980FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 980FD: jmp 0x98106 */
    goto L_98106;
L_980FF: ;
    /* 980FF: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 98104: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_98106: ;
    /* 98106: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9810B: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 98110: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 98115: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9811A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9811F: ;
    /* 9811F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 98120: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98121: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 98122: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98123: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 98126: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
