/* 0x002FDAEB — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FDA45(void);
extern void fn_002FDABE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FDAEB(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7364);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_2FDAEB: ;
    /* 2FDAEB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDAEC: mov ebp, esp */
    ebp = esp;
    /* 2FDAEE: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDAF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDAF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDAF3: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FDAF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDAF7: call 0x2fdabe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FDABE)(P_U32(esp, 0));
    esp += 4;
    /* 2FDAFC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDAFE: cmp dword ptr [ebp + 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB01: je 0x2fdb34 */
    if (CC_E(fl)) goto L_2FDB34;
    /* 2FDB03: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2FDB06: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2FDB09: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB0B: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_2FDB0D: ;
    /* 2FDB0D: lea eax, [ebp + ecx - 8] */
    eax = (ebp + ecx + 0xFFFFFFF8u);
    /* 2FDB11: mov dl, byte ptr [esi + eax] */
    SET_LO8(edx, U8((esi + eax), 0));
    /* 2FDB14: xor dl, byte ptr [eax] */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ U8((eax), 0), 0xFFu, 0x80u));
    /* 2FDB16: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDB17: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB1A: mov byte ptr [ebp + ecx - 0x11], dl */
    U8((ebp + ecx + 0xFFFFFFEFu), 0) = (uint8_t)(LO8(edx));
    /* 2FDB1E: jb 0x2fdb0d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDB0D; }
    /* 2FDB20: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FDB23: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB25: je 0x2fdb4b */
    if (CC_E(fl)) goto L_2FDB4B;
    /* 2FDB27: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2FDB2A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FDB2C: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FDB2F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2FDB32: jmp 0x2fdb4b */
    goto L_2FDB4B;
L_2FDB34: ;
    /* 2FDB34: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FDB37: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB39: jne 0x2fdb40 */
    if (CC_NE(fl)) goto L_2FDB40;
    /* 2FDB3B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB3E: jmp 0x2fdbb4 */
    goto L_2FDBB4;
L_2FDB40: ;
    /* 2FDB40: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FDB42: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 2FDB45: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2FDB48: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_2FDB4B: ;
    /* 2FDB4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDB4C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDB4D: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDB50: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDB53: call 0x2fda45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FDA45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FDB58: cmp dword ptr [ebp + 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB5B: je 0x2fdb65 */
    if (CC_E(fl)) goto L_2FDB65;
    /* 2FDB5D: add dword ptr [ebp + 0xc], 8 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FDB61: sub dword ptr [ebp + 0x10], 8 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x10u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_2FDB65: ;
    /* 2FDB65: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB68: jbe 0x2fdbb2 */
    if (CC_BE(fl)) goto L_2FDBB2;
    /* 2FDB6A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FDB6D: sub eax, dword ptr [ebp + 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDB71: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_2FDB74: ;
    /* 2FDB74: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2FDB77: mov eax, edi */
    eax = edi;
    /* 2FDB79: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDB7C: mov bl, byte ptr [ebp + eax - 8] */
    SET_LO8(ebx, U8((ebp + eax + 0xFFFFFFF8u), 0));
    /* 2FDB80: mov al, byte ptr [ebp + eax - 0x10] */
    SET_LO8(eax, U8((ebp + eax + 0xFFFFFFF0u), 0));
    /* 2FDB84: imul bl */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)LO8(ebx); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 2FDB86: lea esi, [edi + ecx] */
    esi = (edi + ecx);
    /* 2FDB89: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2FDB8C: mov cl, byte ptr [ecx + esi] */
    SET_LO8(ecx, U8((ecx + esi), 0));
    /* 2FDB8F: sub cl, al */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 2FDB91: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FDB93: lea eax, [ebp + 0xf] */
    eax = (ebp + 0xFu);
    /* 2FDB96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDB97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDB99: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FDB9B: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 2FDB9E: call 0x2fda45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FDA45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FDBA3: xor bl, byte ptr [ebp + 0xf] */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ U8((ebp + 0xFu), 0), 0xFFu, 0x80u));
    /* 2FDBA6: xor bl, byte ptr [ebp + 0xb] */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ U8((ebp + 0xBu), 0), 0xFFu, 0x80u));
    /* 2FDBA9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDBAA: cmp edi, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FDBAD: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2FDBAF: jb 0x2fdb74 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDB74; }
    /* 2FDBB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2FDBB2: ;
    /* 2FDBB2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FDBB4: ;
    /* 2FDBB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FDBB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDBB6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FDBB7: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
