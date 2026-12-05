/* 0x00205FC0 — elevado automáticamente de 367 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA270(void);
extern void fn_001FE630(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00205FC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5383);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_205FC0: ;
    /* 205FC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205FC1: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 205FC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205FC6: mov esi, eax */
    esi = eax;
    /* 205FC8: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 205FCB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205FCC: mov edi, 0x60 */
    edi = 0x60u;
    /* 205FD1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205FD3: jae 0x205fde */
    if (CC_AE(fl)) goto L_205FDE;
    /* 205FD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205FD6: call 0x1fa270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA270)(P_U32(esp, 0));
    /* 205FDB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_205FDE: ;
    /* 205FDE: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 205FE1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205FE3: jne 0x206001 */
    if (CC_NE(fl)) goto L_206001;
    /* 205FE5: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 205FEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205FEB: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 205FF0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 205FF3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205FF5: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 205FF8: jne 0x205ffe */
    if (CC_NE(fl)) goto L_205FFE;
    /* 205FFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205FFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205FFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205FFD: ret  */
    goto Lret;
L_205FFE: ;
    /* 205FFE: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
L_206001: ;
    /* 206001: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206002: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 206005: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206007: mov ecx, 0x18 */
    ecx = 0x18u;
    /* 20600C: mov edi, ebx */
    edi = ebx;
    /* 20600E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 206010: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 206014: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 206017: push 0x36df78 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF78u;
    /* 20601C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20601D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20601F: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 206024: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206027: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206029: jne 0x206033 */
    if (CC_NE(fl)) goto L_206033;
    /* 20602B: imul ebp, ebp, 7 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20602E: shr ebp, 2 */
    ebp = lf_shr(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206031: jmp 0x206057 */
    goto L_206057;
L_206033: ;
    /* 206033: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 206036: push 0x36df88 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF88u;
    /* 20603B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20603C: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 206041: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206044: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206046: jne 0x206059 */
    if (CC_NE(fl)) goto L_206059;
    /* 206048: mov al, byte ptr [edi + 0xc] */
    SET_LO8(eax, U8((edi + 0xCu), 0));
    /* 20604B: cmp al, 0x10 */
    (void)lf_sub(&fl, LO8(eax), 0x10u, 0xFFu, 0x80u);
    /* 20604D: jne 0x206053 */
    if (CC_NE(fl)) goto L_206053;
    /* 20604F: shr ebp, 1 */
    ebp = lf_shr(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 206051: jmp 0x206057 */
    goto L_206057;
L_206053: ;
    /* 206053: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 206055: jne 0x206059 */
    if (CC_NE(fl)) goto L_206059;
L_206057: ;
    /* 206057: mov esi, ebp */
    esi = ebp;
L_206059: ;
    /* 206059: mov edx, esi */
    edx = esi;
    /* 20605B: and edx, 0xff0000 */
    edx = lf_logic(&fl, edx & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 206061: mov eax, esi */
    eax = esi;
    /* 206063: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 206066: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206068: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20606B: mov ecx, esi */
    ecx = esi;
    /* 20606D: and ecx, 0xff00 */
    ecx = lf_logic(&fl, ecx & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 206073: mov eax, esi */
    eax = esi;
    /* 206075: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 206078: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20607A: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20607D: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20607F: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 206081: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206083: mov eax, esi */
    eax = esi;
    /* 206085: mov ecx, 0xe */
    ecx = 0xEu;
    /* 20608A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20608C: lea esi, [ebx + 0x1c] */
    esi = (ebx + 0x1Cu);
    /* 20608F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 206092: lea eax, [eax + edx + 1] */
    eax = (eax + edx + 0x1u);
    /* 206096: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 206099: mov edx, eax */
    edx = eax;
    /* 20609B: and edx, 0xff0000 */
    edx = lf_logic(&fl, edx & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060A1: mov ecx, eax */
    ecx = eax;
    /* 2060A3: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060A6: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2060A8: mov ecx, eax */
    ecx = eax;
    /* 2060AA: and ecx, 0xff00 */
    ecx = lf_logic(&fl, ecx & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060B0: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060B3: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2060B5: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060B8: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060BB: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2060BD: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* 2060C0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2060C2: ;
    /* 2060C2: fld dword ptr [edi + 0x3c2dd8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x3C2DD8u), 0)));
    /* 2060C8: fmul dword ptr [0x36ebe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBE4u, 0))));
    /* 2060CE: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2060D3: movzx dx, ah */
    SET_LO16(edx, HI8(eax));
    /* 2060D7: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 2060D9: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060DC: mov word ptr [esi - 2], dx */
    U16((esi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(edx));
    /* 2060E0: fld dword ptr [edi + 0x3c2ddc] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x3C2DDCu), 0)));
    /* 2060E6: fmul dword ptr [0x36ebe4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBE4u, 0))));
    /* 2060EC: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2060F1: movzx cx, ah */
    SET_LO16(ecx, HI8(eax));
    /* 2060F5: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 2060F7: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060FA: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2060FD: cmp edi, 0x40 */
    (void)lf_sub(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 206100: mov word ptr [esi - 2], cx */
    U16((esi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ecx));
    /* 206104: jb 0x2060c2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2060C2; }
    /* 206106: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 20610A: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 20610D: movzx dx, ah */
    SET_LO16(edx, HI8(eax));
    /* 206111: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 206113: mov word ptr [ebx + 0x40], dx */
    U16((ebx + 0x40u), 0) = (uint16_t)(LO16(edx));
    /* 206117: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 20611B: movzx cx, ah */
    SET_LO16(ecx, HI8(eax));
    /* 20611F: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 206121: mov eax, 0x60 */
    eax = 0x60u;
    /* 206126: mov word ptr [ebx + 0x42], cx */
    U16((ebx + 0x42u), 0) = (uint16_t)(LO16(ecx));
    /* 20612A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20612B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20612C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20612D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20612E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
