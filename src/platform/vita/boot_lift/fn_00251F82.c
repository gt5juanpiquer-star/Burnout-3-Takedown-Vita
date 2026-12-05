/* 0x00251F82 — elevado automáticamente de 466 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251BE1(void);
extern void fn_00251D6D(void);
extern void fn_00251E01(void);
extern void fn_00251F33(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00251F82(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6837);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_251F82: ;
    /* 251F82: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F83: mov ebp, esp */
    ebp = esp;
    /* 251F85: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 251F88: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F8A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F8B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251F8D: cmp dword ptr [ebp + 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251F90: je 0x25214a */
    if (CC_E(fl)) goto L_25214A;
    /* 251F96: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 251F99: push dword ptr [ebx + 0x74] */
    { uint32_t lf_v = U32((ebx + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F9C: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* 251F9F: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251FA2: mov dword ptr [ebx + 0x58], eax */
    U32((ebx + 0x58u), 0) = (uint32_t)(eax);
    /* 251FA5: push dword ptr [ebx + 0x70] */
    { uint32_t lf_v = U32((ebx + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251FA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251FA9: call 0x251be1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00251BE1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 251FAE: mov ecx, dword ptr [ebx + 0xa4] */
    ecx = U32((ebx + 0xA4u), 0);
    /* 251FB4: add dword ptr [ebx + 0x54], ecx */
    U32((ebx + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x54u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 251FB7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 251FBA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251FBC: jne 0x25214a */
    if (CC_NE(fl)) goto L_25214A;
    /* 251FC2: cmp dword ptr [ebx + 0x38], edi */
    (void)lf_sub(&fl, U32((ebx + 0x38u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251FC5: mov dword ptr [ebx + 0x3c], edi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 251FC8: mov dword ptr [ebx + 0x4c], edi */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(edi);
    /* 251FCB: je 0x251fd3 */
    if (CC_E(fl)) goto L_251FD3;
    /* 251FCD: mov dword ptr [ebx + 0x38], edi */
    U32((ebx + 0x38u), 0) = (uint32_t)(edi);
    /* 251FD0: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
L_251FD3: ;
    /* 251FD3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251FD5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251FD6: cmp dword ptr [ebx + 0x40], edi */
    (void)lf_sub(&fl, U32((ebx + 0x40u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251FD9: jne 0x251fe4 */
    if (CC_NE(fl)) goto L_251FE4;
    /* 251FDB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251FDC: call 0x251f33 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251F33)(P_U32(esp, 0));
    esp += 4;
    /* 251FE1: mov dword ptr [ebx + 0x3c], esi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(esi);
L_251FE4: ;
    /* 251FE4: cmp dword ptr [ebx + 0x28], 3 */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251FE8: jne 0x25205a */
    if (CC_NE(fl)) goto L_25205A;
    /* 251FEA: cmp dword ptr [ebx + 0x3c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251FED: jne 0x252005 */
    if (CC_NE(fl)) goto L_252005;
    /* 251FEF: cmp dword ptr [ebx + 0xac], edi */
    (void)lf_sub(&fl, U32((ebx + 0xACu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251FF5: jne 0x252005 */
    if (CC_NE(fl)) goto L_252005;
    /* 251FF7: cmp word ptr [ebx + 0xa0], di */
    (void)lf_sub(&fl, U16((ebx + 0xA0u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 251FFE: jne 0x252005 */
    if (CC_NE(fl)) goto L_252005;
    /* 252000: mov dword ptr [ebx + 0x4c], edi */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(edi);
    /* 252003: jmp 0x252008 */
    goto L_252008;
L_252005: ;
    /* 252005: mov dword ptr [ebx + 0x4c], esi */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(esi);
L_252008: ;
    /* 252008: mov ecx, dword ptr [ebx + 0xac] */
    ecx = U32((ebx + 0xACu), 0);
    /* 25200E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252010: je 0x25203e */
    if (CC_E(fl)) goto L_25203E;
    /* 252012: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 252015: mov dword ptr [ebx + 0xbc], ecx */
    U32((ebx + 0xBCu), 0) = (uint32_t)(ecx);
    /* 25201B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 25201D: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 252020: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252023: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252025: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252027: jae 0x25202b */
    if (CC_AE(fl)) goto L_25202B;
    /* 252029: mov eax, ecx */
    eax = ecx;
L_25202B: ;
    /* 25202B: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 25202E: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252030: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 252032: sub dword ptr [ebx + 0xbc], eax */
    U32((ebx + 0xBCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0xBCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 252038: mov dword ptr [ebx + 0xac], edi */
    U32((ebx + 0xACu), 0) = (uint32_t)(edi);
L_25203E: ;
    /* 25203E: cmp dword ptr [ebx + 0x3c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252041: je 0x25205a */
    if (CC_E(fl)) goto L_25205A;
    /* 252043: mov ax, word ptr [ebx + 0xa0] */
    SET_LO16(eax, U16((ebx + 0xA0u), 0));
    /* 25204A: mov word ptr [ebx + 0x9e], ax */
    U16((ebx + 0x9Eu), 0) = (uint16_t)(LO16(eax));
    /* 252051: mov eax, dword ptr [ebx + 0xa4] */
    eax = U32((ebx + 0xA4u), 0);
    /* 252057: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
L_25205A: ;
    /* 25205A: mov eax, dword ptr [ebx + 0xac] */
    eax = U32((ebx + 0xACu), 0);
    /* 252060: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252062: mov dword ptr [ebx + 0x28], esi */
    U32((ebx + 0x28u), 0) = (uint32_t)(esi);
    /* 252065: mov dword ptr [ebx + 0xf98], edi */
    U32((ebx + 0xF98u), 0) = (uint32_t)(edi);
    /* 25206B: mov dword ptr [ebx + 0xf9c], edi */
    U32((ebx + 0xF9Cu), 0) = (uint32_t)(edi);
    /* 252071: jne 0x252095 */
    if (CC_NE(fl)) goto L_252095;
    /* 252073: cmp dword ptr [ebx + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252076: jne 0x252095 */
    if (CC_NE(fl)) goto L_252095;
    /* 252078: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252079: mov dword ptr [ebx + 0x2c], edi */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(edi);
    /* 25207C: call 0x251d6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251D6D)(P_U32(esp, 0));
    /* 252081: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252084: add ebx, 0x68 */
    ebx = lf_add(&fl, ebx, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 252087: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252088: call 0x251e01 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251E01)(P_U32(esp, 0), P_U32(esp, 4));
    /* 25208D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 252090: jmp 0x25214f */
    goto L_25214F;
L_252095: ;
    /* 252095: cmp dword ptr [ebx + 0x30], esi */
    (void)lf_sub(&fl, U32((ebx + 0x30u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 252098: jne 0x2520e4 */
    if (CC_NE(fl)) goto L_2520E4;
    /* 25209A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25209C: jne 0x2520e4 */
    if (CC_NE(fl)) goto L_2520E4;
    /* 25209E: cmp dword ptr [ebx + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2520A1: je 0x2520e4 */
    if (CC_E(fl)) goto L_2520E4;
    /* 2520A3: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 2520A5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2520A6: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2520A9: mov dword ptr [ebx + 0x5c], esi */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(esi);
    /* 2520AC: mov dword ptr [ebx + 0x88], esi */
    U32((ebx + 0x88u), 0) = (uint32_t)(esi);
    /* 2520B2: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2520B5: lea esi, [ebx + 0x68] */
    esi = (ebx + 0x68u);
    /* 2520B8: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* 2520BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2520BC: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2520BE: call 0x251e01 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251E01)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2520C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2520C5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2520C6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2520C7: jne 0x25214f */
    if (CC_NE(fl)) goto L_25214F;
    /* 2520CD: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2520D0: and dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x74u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2520D3: mov dword ptr [ebx + 0x60], ecx */
    U32((ebx + 0x60u), 0) = (uint32_t)(ecx);
    /* 2520D6: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2520D9: mov dword ptr [ebx + 0x64], ecx */
    U32((ebx + 0x64u), 0) = (uint32_t)(ecx);
    /* 2520DC: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2520DF: mov dword ptr [ebx + 0x70], ecx */
    U32((ebx + 0x70u), 0) = (uint32_t)(ecx);
    /* 2520E2: jmp 0x25214f */
    goto L_25214F;
L_2520E4: ;
    /* 2520E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2520E5: mov dword ptr [ebx + 0xf98], esi */
    U32((ebx + 0xF98u), 0) = (uint32_t)(esi);
    /* 2520EB: call 0x251d6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251D6D)(P_U32(esp, 0));
    /* 2520F0: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 2520F2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2520F3: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2520F6: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2520F9: lea esi, [ebx + 0x68] */
    esi = (ebx + 0x68u);
    /* 2520FC: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* 2520FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252100: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 252102: call 0x251e01 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251E01)(P_U32(esp, 0), P_U32(esp, 4));
    /* 252107: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25210A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25210C: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 25210F: jne 0x25214f */
    if (CC_NE(fl)) goto L_25214F;
    /* 252111: mov eax, dword ptr [ebx + 0x7c] */
    eax = U32((ebx + 0x7Cu), 0);
    /* 252114: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 252117: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 252119: lea edx, [esi + eax] */
    edx = (esi + eax);
    /* 25211C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25211D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25211F: ja 0x25214a */
    if (CC_A(fl)) goto L_25214A;
    /* 252121: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 252124: mov edi, dword ptr [ebx + 0x78] */
    edi = U32((ebx + 0x78u), 0);
    /* 252127: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 252129: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 25212B: mov dword ptr [ebx + 0x7c], edx */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(edx);
    /* 25212E: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252130: mov ecx, esi */
    ecx = esi;
    /* 252132: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 252134: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252136: mov dword ptr [ebx + 0x78], eax */
    U32((ebx + 0x78u), 0) = (uint32_t)(eax);
    /* 252139: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 25213C: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
    /* 25213F: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 252142: mov dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(eax);
    /* 252145: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 252148: jmp 0x25214f */
    goto L_25214F;
L_25214A: ;
    /* 25214A: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_25214F: ;
    /* 25214F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 252150: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 252151: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 252152: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 252153: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
