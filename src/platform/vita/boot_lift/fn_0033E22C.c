/* 0x0033E22C — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A6FE(void);
extern void fn_0033D160(void);
extern void fn_0033DFDE(void);
extern void fn_003415EE(void);
extern void fn_00341C99(void);
extern void fn_003450F2(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033E22C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8174);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33E22C: ;
    /* 33E22C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E22D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E22E: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 33E232: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 33E235: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33E237: mov ebp, ecx */
    ebp = ecx;
    /* 33E239: je 0x33e30d */
    if (CC_E(fl)) goto L_33E30D;
    /* 33E23F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 33E241: je 0x33e30d */
    if (CC_E(fl)) goto L_33E30D;
    /* 33E247: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 33E249: jb 0x33e263 */
    if (CC_B(fl)) goto L_33E263;
    /* 33E24B: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 33E24E: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 33E250: jne 0x33e263 */
    if (CC_NE(fl)) goto L_33E263;
    /* 33E252: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E256: or ax, 8 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x8u, 0xFFFFu, 0x8000u));
    /* 33E25A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E25B: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 33E25E: call 0x33dfde */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033DFDE)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
L_33E263: ;
    /* 33E263: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E264: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E265: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E268: mov ecx, ebp */
    ecx = ebp;
    /* 33E26A: call 0x33a6fe */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0033A6FE)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33E26F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E271: cmp byte ptr [esi + 2], 8 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x8u, 0xFFu, 0x80u);
    /* 33E275: mov byte ptr [esi + 2], 1 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x1u);
    /* 33E279: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 33E27C: and word ptr [esi], 0x17 */
    U16((esi), 0) = (uint16_t)(lf_logic(&fl, U16((esi), 0) & 0x17u, 0xFFFFu, 0x8000u));
    /* 33E280: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E282: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 33E285: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 33E288: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 33E28B: mov byte ptr [esi + 3], 0 */
    U8((esi + 0x3u), 0) = (uint8_t)(0x0u);
    /* 33E28F: lea edi, [esi + 0x44] */
    edi = (esi + 0x44u);
    /* 33E292: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E293: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E294: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E296: lea edi, [esi + 0x4c] */
    edi = (esi + 0x4Cu);
    /* 33E299: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E29A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E29B: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33E29D: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 33E2A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E2A1: mov ecx, ebp */
    ecx = ebp;
    /* 33E2A3: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33E2A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E2A9: lea ecx, [esi + 0x2c] */
    ecx = (esi + 0x2Cu);
    /* 33E2AC: call 0x341c99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341C99)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33E2B1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E2B3: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E2B5: je 0x33e2be */
    if (CC_E(fl)) goto L_33E2BE;
    /* 33E2B7: mov ecx, ebp */
    ecx = ebp;
    /* 33E2B9: call 0x33d160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033D160)(ecx);
L_33E2BE: ;
    /* 33E2BE: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 33E2C1: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 33E2C3: je 0x33e2d2 */
    if (CC_E(fl)) goto L_33E2D2;
    /* 33E2C5: mov dword ptr [esi + 0xb8], edi */
    U32((esi + 0xB8u), 0) = (uint32_t)(edi);
    /* 33E2CB: mov word ptr [esi + 0xbc], di */
    U16((esi + 0xBCu), 0) = (uint16_t)(LO16(edi));
L_33E2D2: ;
    /* 33E2D2: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 33E2D4: je 0x33e2ec */
    if (CC_E(fl)) goto L_33E2EC;
    /* 33E2D6: cmp dword ptr [esi + 0x128], edi */
    (void)lf_sub(&fl, U32((esi + 0x128u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E2DC: mov dword ptr [esi + 0xe0], edi */
    U32((esi + 0xE0u), 0) = (uint32_t)(edi);
    /* 33E2E2: jbe 0x33e2ec */
    if (CC_BE(fl)) goto L_33E2EC;
    /* 33E2E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E2E5: mov ecx, ebp */
    ecx = ebp;
    /* 33E2E7: call 0x3450f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003450F2)(ecx, P_U32(esp, 0));
    esp += 4;
L_33E2EC: ;
    /* 33E2EC: cmp dword ptr [ebp + 0xaf4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xAF4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E2F2: jne 0x33e30b */
    if (CC_NE(fl)) goto L_33E30B;
    /* 33E2F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E2F6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33E2F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E2F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E2F9: push dword ptr [ebp + 0xaf8] */
    { uint32_t lf_v = U32((ebp + 0xAF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E2FF: mov dword ptr [ebp + 0xaf0], eax */
    U32((ebp + 0xAF0u), 0) = (uint32_t)(eax);
    /* 33E305: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_33E30B: ;
    /* 33E30B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E30C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33E30D: ;
    /* 33E30D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E30E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33E30F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
