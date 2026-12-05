/* 0x002556BB — elevado automáticamente de 347 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002538A3(void);
extern void fn_002543CE(void);
extern void fn_00254430(void);
extern void fn_00254ADB(void);
extern void fn_00255AF2(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002556BB(uint32_t a_s0)
{
    XB_COV(6875);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2556BB: ;
    /* 2556BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2556BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2556BD: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2556C1: cmp dword ptr [esi + 0x268], 1 */
    (void)lf_sub(&fl, U32((esi + 0x268u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2556C8: mov ebx, dword ptr [esi + 0x8c] */
    ebx = U32((esi + 0x8Cu), 0);
    /* 2556CE: je 0x2556da */
    if (CC_E(fl)) goto L_2556DA;
    /* 2556D0: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2556D5: jmp 0x255813 */
    goto L_255813;
L_2556DA: ;
    /* 2556DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2556DB: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2556DD: cmp dword ptr [esi + 0x26c], ebp */
    (void)lf_sub(&fl, U32((esi + 0x26Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2556E3: je 0x2556ef */
    if (CC_E(fl)) goto L_2556EF;
    /* 2556E5: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 2556EA: jmp 0x255812 */
    goto L_255812;
L_2556EF: ;
    /* 2556EF: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 2556F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2556F4: movzx edi, word ptr [esi + 0xc] */
    edi = U16((esi + 0xCu), 0);
    /* 2556F8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2556FA: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2556FD: push dword ptr [esi + 0x98] */
    { uint32_t lf_v = U32((esi + 0x98u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255703: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255704: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255709: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25570C: inc dword ptr [esi + 0x98] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x98u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 255712: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 255714: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 25571A: je 0x255731 */
    if (CC_E(fl)) goto L_255731;
    /* 25571C: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 25571E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25571F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255720: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 255725: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 255728: add dword ptr [esi + 0x98], 0xc */
    U32((esi + 0x98u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x98u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
    /* 25572F: mov edi, eax */
    edi = eax;
L_255731: ;
    /* 255731: cmp dword ptr [esi + 0xb4], ebp */
    (void)lf_sub(&fl, U32((esi + 0xB4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 255737: je 0x25574e */
    if (CC_E(fl)) goto L_25574E;
    /* 255739: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25573A: call 0x2538a3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002538A3)();
    /* 25573F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255741: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255742: je 0x25574e */
    if (CC_E(fl)) goto L_25574E;
L_255744: ;
    /* 255744: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 255749: jmp 0x255811 */
    goto L_255811;
L_25574E: ;
    /* 25574E: lea ebx, [esi + 0xc0] */
    ebx = (esi + 0xC0u);
    /* 255754: cmp dword ptr [ebx], ebp */
    (void)lf_sub(&fl, U32((ebx), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 255756: jne 0x25575f */
    if (CC_NE(fl)) goto L_25575F;
    /* 255758: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255759: call 0x254430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00254430)(P_U32(esp, 0));
    /* 25575E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_25575F: ;
    /* 25575F: cmp word ptr [esi + 0xc], bp */
    (void)lf_sub(&fl, U16((esi + 0xCu), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 255763: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 255765: mov word ptr [esi + 0xd8], bp */
    U16((esi + 0xD8u), 0) = (uint16_t)(LO16(ebp));
    /* 25576C: jbe 0x255792 */
    if (CC_BE(fl)) goto L_255792;
L_25576E: ;
    /* 25576E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25576F: call 0x254adb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00254ADB)();
    /* 255774: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255775: movzx ecx, word ptr [esi + 0xa] */
    ecx = U16((esi + 0xAu), 0);
    /* 255779: add dword ptr [esi + 0x26c], ecx */
    U32((esi + 0x26Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x26Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 25577F: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 255781: jne 0x255744 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255744; }
    /* 255783: movsx eax, word ptr [esi + 0xd8] */
    eax = SX16(U16((esi + 0xD8u), 0));
    /* 25578A: movzx ecx, word ptr [esi + 0xc] */
    ecx = U16((esi + 0xCu), 0);
    /* 25578E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255790: jl 0x25576e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25576E; }
L_255792: ;
    /* 255792: movzx eax, word ptr [esi + 0xc] */
    eax = U16((esi + 0xCu), 0);
    /* 255796: movzx ecx, word ptr [esi + 0xa] */
    ecx = U16((esi + 0xAu), 0);
    /* 25579A: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 25579D: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25579F: jae 0x2557a9 */
    if (CC_AE(fl)) goto L_2557A9;
    /* 2557A1: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2557A3: add dword ptr [esi + 0x26c], edi */
    U32((esi + 0x26Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x26Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_2557A9: ;
    /* 2557A9: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2557AB: jne 0x2557b4 */
    if (CC_NE(fl)) goto L_2557B4;
    /* 2557AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2557AE: call 0x2543ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002543CE)(P_U32(esp, 0));
    /* 2557B3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2557B4: ;
    /* 2557B4: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 2557B8: movzx ecx, word ptr [esi + 0xc] */
    ecx = U16((esi + 0xCu), 0);
    /* 2557BC: mov edx, dword ptr [esi + 0x1e0] */
    edx = U32((esi + 0x1E0u), 0);
    /* 2557C2: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2557C5: movzx eax, word ptr [esi + 0x10c] */
    eax = U16((esi + 0x10Cu), 0);
    /* 2557CC: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2557CE: mov eax, edx */
    eax = edx;
    /* 2557D0: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2557D3: mov edi, eax */
    edi = eax;
    /* 2557D5: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 2557DB: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2557DD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2557DF: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2557E1: jle 0x255803 */
    if (CC_LE(fl)) goto L_255803;
    /* 2557E3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_2557E5: ;
    /* 2557E5: lea ebx, [edx + ecx] */
    ebx = (edx + ecx);
    /* 2557E8: fld dword ptr [eax + ebx*4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebx * 4), 0)));
    /* 2557EB: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2557EC: fstp dword ptr [eax + edx*4] */
    U32((eax + edx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2557EF: movzx ebx, word ptr [esi + 0x10c] */
    ebx = U16((esi + 0x10Cu), 0);
    /* 2557F6: add ebx, dword ptr [esi + 0x1e0] */
    ebx = lf_add(&fl, ebx, U32((esi + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2557FC: movsx edx, di */
    edx = SX16(LO16(edi));
    /* 2557FF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 255801: jl 0x2557e5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2557E5; }
L_255803: ;
    /* 255803: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* 255809: mov dword ptr [esi + 0x98], eax */
    U32((esi + 0x98u), 0) = (uint32_t)(eax);
    /* 25580F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_255811: ;
    /* 255811: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_255812: ;
    /* 255812: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_255813: ;
    /* 255813: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255814: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 255815: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
