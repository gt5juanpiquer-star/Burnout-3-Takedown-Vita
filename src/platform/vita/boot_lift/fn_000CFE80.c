/* 0x000CFE80 — elevado automáticamente de 451 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D00B0(void);
extern void fn_000D01D0(void);
extern void fn_001B31C0(void);
extern void fn_001B3240(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000CFE80(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2674);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_CFE80: ;
    /* CFE80: mov al, byte ptr [esi + 0x1d] */
    SET_LO8(eax, U8((esi + 0x1Du), 0));
    /* CFE83: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* CFE89: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFE8A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CFE8C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* CFE8E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFE8F: mov bp, word ptr [esp + 0x8c] */
    SET_LO16(ebp, P_U16((esp + 0x8Cu), 0));
    /* CFE97: je 0xcfec8 */
    if (CC_E(fl)) goto L_CFEC8;
    /* CFE99: cmp bp, 0xa */
    (void)lf_sub(&fl, LO16(ebp), 0xAu, 0xFFFFu, 0x8000u);
    /* CFE9D: je 0xcfec8 */
    if (CC_E(fl)) goto L_CFEC8;
    /* CFE9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFEA0: mov edi, dword ptr [esi + 0x30d4] */
    edi = U32((esi + 0x30D4u), 0);
    /* CFEA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CFEA8: mov ecx, 0x10 */
    ecx = 0x10u;
    /* CFEAD: mov byte ptr [esi + 0x1d], bl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* CFEB0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* CFEB2: mov eax, dword ptr [esi + 0x30d4] */
    eax = U32((esi + 0x30D4u), 0);
    /* CFEB8: mov dword ptr [esi + 0x30cc], eax */
    U32((esi + 0x30CCu), 0) = (uint32_t)(eax);
    /* CFEBE: mov dword ptr [esi + 0x30d0], eax */
    U32((esi + 0x30D0u), 0) = (uint32_t)(eax);
    /* CFEC4: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* CFEC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_CFEC8: ;
    /* CFEC8: movzx eax, bp */
    eax = LO16(ebp);
    /* CFECB: add eax, -7 */
    eax = lf_add(&fl, eax, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* CFECE: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* CFED1: ja 0xcff9a */
    if (CC_A(fl)) goto L_CFF9A;
    /* CFED7: jmp dword ptr [eax*4 + 0xd0044] */
    switch (eax) {
    case 0: goto L_D0038;
    case 1: goto L_CFF21;
    case 2: goto L_D0038;
    case 3: goto L_CFEDE;
    case 4: goto L_D0038;
    case 5: goto L_D0038;
    case 6: goto L_D0038;
    default: goto Lret;
    }
L_CFEDE: ;
    /* CFEDE: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* CFEE4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CFEE6: je 0xcfef8 */
    if (CC_E(fl)) goto L_CFEF8;
    /* CFEE8: mov edx, dword ptr [0x567538] */
    edx = U32(0x00567538u, 0);
    /* CFEEE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* CFEF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFEF1: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* CFEF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFEF4: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* CFEF6: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
L_CFEF8: ;
    /* CFEF8: mov eax, dword ptr [esi + 0x30d4] */
    eax = U32((esi + 0x30D4u), 0);
    /* CFEFE: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* CFF01: mov eax, dword ptr [esi + 0x30d4] */
    eax = U32((esi + 0x30D4u), 0);
    /* CFF07: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CFF08: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* CFF0B: mov dword ptr [esi + 0x30cc], eax */
    U32((esi + 0x30CCu), 0) = (uint32_t)(eax);
    /* CFF11: mov dword ptr [esi + 0x30d0], eax */
    U32((esi + 0x30D0u), 0) = (uint32_t)(eax);
    /* CFF17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CFF18: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* CFF1E: ret 4 */
    goto Lret;
L_CFF21: ;
    /* CFF21: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* CFF24: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CFF26: jle 0xd0038 */
    if (CC_LE(fl)) goto L_D0038;
    /* CFF2C: mov ecx, dword ptr [esi + 0x30d4] */
    ecx = U32((esi + 0x30D4u), 0);
    /* CFF32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFF33: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* CFF37: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* CFF3C: mov edx, dword ptr [esi + 0x30d4] */
    edx = U32((esi + 0x30D4u), 0);
    /* CFF42: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* CFF45: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* CFF48: mov edx, dword ptr [esi + 0x320c] */
    edx = U32((esi + 0x320Cu), 0);
    /* CFF4E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFF4F: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* CFF54: mov eax, dword ptr [esi + 0x320c] */
    eax = U32((esi + 0x320Cu), 0);
    /* CFF5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFF5B: mov eax, dword ptr [esi + 0x30d4] */
    eax = U32((esi + 0x30D4u), 0);
    /* CFF61: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* CFF65: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* CFF6A: mov eax, dword ptr [esi + 0x30d0] */
    eax = U32((esi + 0x30D0u), 0);
    /* CFF70: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* CFF73: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CFF76: mov ebx, esi */
    ebx = esi;
    /* CFF78: mov dword ptr [esi + 0x30d0], eax */
    U32((esi + 0x30D0u), 0) = (uint32_t)(eax);
    /* CFF7E: call 0xd00b0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000D00B0)(ebx); xm0.f[0] = xb_xm0_ret; }
    /* CFF83: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CFF86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CFF87: mov byte ptr [esi + 0x1e], 1 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x1u);
    /* CFF8B: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* CFF90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CFF91: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* CFF97: ret 4 */
    goto Lret;
L_CFF9A: ;
    /* CFF9A: mov ecx, dword ptr [esi + 0x30d4] */
    ecx = U32((esi + 0x30D4u), 0);
    /* CFFA0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CFFA2: cmp word ptr [ecx], bx */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CFFA5: je 0xcffb9 */
    if (CC_E(fl)) goto L_CFFB9;
    /* CFFA7: mov eax, ecx */
    eax = ecx;
    /* CFFA9: lea esp, [esp] */
    esp = (esp);
L_CFFB0: ;
    /* CFFB0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CFFB3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CFFB4: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CFFB7: jne 0xcffb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CFFB0; }
L_CFFB9: ;
    /* CFFB9: mov eax, dword ptr [esi + 0x320c] */
    eax = U32((esi + 0x320Cu), 0);
    /* CFFBF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CFFC0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CFFC2: jge 0xd0038 */
    if (CC_GE(fl)) goto L_D0038;
    /* CFFC4: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* CFFC7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CFFC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFFC9: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* CFFCD: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* CFFD2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CFFD5: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CFFD8: je 0xcffe8 */
    if (CC_E(fl)) goto L_CFFE8;
    /* CFFDA: lea ebx, [ebx] */
    ebx = (ebx);
L_CFFE0: ;
    /* CFFE0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CFFE3: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CFFE6: jne 0xcffe0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CFFE0; }
L_CFFE8: ;
    /* CFFE8: mov word ptr [eax], bp */
    U16((eax), 0) = (uint16_t)(LO16(ebp));
    /* CFFEB: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CFFEE: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* CFFF1: mov edx, dword ptr [esi + 0x30d4] */
    edx = U32((esi + 0x30D4u), 0);
    /* CFFF7: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* CFFFA: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* CFFFD: mov edx, dword ptr [esi + 0x320c] */
    edx = U32((esi + 0x320Cu), 0);
    /* D0003: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0004: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* D0009: mov eax, dword ptr [esi + 0x320c] */
    eax = U32((esi + 0x320Cu), 0);
    /* D000F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0010: mov eax, dword ptr [esi + 0x30d4] */
    eax = U32((esi + 0x30D4u), 0);
    /* D0016: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* D001A: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* D001F: mov eax, dword ptr [esi + 0x30d0] */
    eax = U32((esi + 0x30D0u), 0);
    /* D0025: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0028: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D002B: mov ebx, esi */
    ebx = esi;
    /* D002D: mov dword ptr [esi + 0x30d0], eax */
    U32((esi + 0x30D0u), 0) = (uint32_t)(eax);
    /* D0033: call 0xd01d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D01D0)(ebx);
L_D0038: ;
    /* D0038: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D0039: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D003A: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D0040: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
