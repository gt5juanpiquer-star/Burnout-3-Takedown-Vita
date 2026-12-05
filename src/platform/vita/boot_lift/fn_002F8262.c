/* 0x002F8262 — elevado automáticamente de 373 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002F799E(void);
extern void fn_002FD96D(void);
extern void fn_002FDABE(void);
extern void fn_002FDAEB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F8262(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7179);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8262: ;
    /* 2F8262: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8263: mov ebp, esp */
    ebp = esp;
    /* 2F8265: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8268: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8269: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F826A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F826B: mov edi, ecx */
    edi = ecx;
    /* 2F826D: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 2F8270: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 2F8273: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 2F8275: mov eax, dword ptr [ebx + 0x80c] */
    eax = U32((ebx + 0x80Cu), 0);
    /* 2F827B: add eax, dword ptr [ebx + 0x804] */
    eax = lf_add(&fl, eax, U32((ebx + 0x804u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F8281: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 2F8284: lea esi, [ebx + eax*4 + 0x818] */
    esi = (ebx + eax * 4 + 0x818u);
    /* 2F828B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F828D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F828E: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8291: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8294: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8296: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 2F8299: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2F829C: je 0x2f82ab */
    if (CC_E(fl)) goto L_2F82AB;
    /* 2F829E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F829F: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2F82A4: and dword ptr [edi + 0x20], 0 */
    U32((edi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F82A8: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
L_2F82AB: ;
    /* 2F82AB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F82AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F82AE: push 0x626f5344 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F5344u;
    /* 2F82B3: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F82B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F82BA: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 2F82BD: jne 0x2f82c9 */
    if (CC_NE(fl)) goto L_2F82C9;
    /* 2F82BF: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 2F82C4: jmp 0x2f83d0 */
    goto L_2F83D0;
L_2F82C9: ;
    /* 2F82C9: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F82CC: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 2F82CF: call 0x2fd96d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FD96D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F82D4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F82D6: jl 0x2f83d0 */
    if (CC_L(fl)) goto L_2F83D0;
    /* 2F82DC: lea eax, [ebx + 0x818] */
    eax = (ebx + 0x818u);
    /* 2F82E2: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F82E5: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2F82E8: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F82EA: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2F82ED: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 2F82F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F82F1: call 0x2fdabe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FDABE)(P_U32(esp, 0));
    esp += 4;
    /* 2F82F6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F82F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F82FA: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F82FD: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8300: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8301: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8304: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 2F8307: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8308: call 0x2fdaeb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002FDAEB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 20;
    /* 2F830D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F830F: jle 0x2f831d */
    if (CC_LE(fl)) goto L_2F831D;
    /* 2F8311: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8316: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F831B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_2F831D: ;
    /* 2F831D: jl 0x2f83d0 */
    if (CC_L(fl)) goto L_2F83D0;
    /* 2F8323: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8327: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F832A: jbe 0x2f83ab */
    if (CC_BE(fl)) goto L_2F83AB;
    /* 2F832C: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F832F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2F8332: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
L_2F8335: ;
    /* 2F8335: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F8337: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F833A: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F833D: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8340: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8343: call 0x2fdaeb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002FDAEB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 20;
    /* 2F8348: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F834A: jle 0x2f8358 */
    if (CC_LE(fl)) goto L_2F8358;
    /* 2F834C: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8351: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8356: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_2F8358: ;
    /* 2F8358: jl 0x2f83d0 */
    if (CC_L(fl)) goto L_2F83D0;
    /* 2F835A: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 2F835D: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8360: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2F8363: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2F8366: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 2F8369: add dword ptr [edi + 0x10], 0xfe836000 */
    U32((edi + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x10u), 0), 0xFE836000u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8370: add dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8374: sub ecx, 0x17c6818 */
    ecx = lf_sub(&fl, ecx, 0x17C6818u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F837A: add dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2F837C: mov ecx, 0xffa0be7a */
    ecx = 0xFFA0BE7Au;
    /* 2F8381: sub ecx, dword ptr [ebx + 0x804] */
    ecx = lf_sub(&fl, ecx, U32((ebx + 0x804u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F8387: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F838A: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F838D: add dword ptr [edi - 0x18], ecx */
    U32((edi + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xFFFFFFE8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8390: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 2F8393: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 2F8396: sub eax, 0xc000 */
    eax = lf_sub(&fl, eax, 0xC000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F839B: add dword ptr [edi - 8], eax */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F839E: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F83A1: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2F83A4: cmp eax, dword ptr [esi] */
    (void)lf_sub(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F83A6: jb 0x2f8335 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F8335; }
    /* 2F83A8: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
L_2F83AB: ;
    /* 2F83AB: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2F83AE: mov edi, dword ptr [edi + 0x20] */
    edi = U32((edi + 0x20u), 0);
    /* 2F83B1: mov eax, ecx */
    eax = ecx;
    /* 2F83B3: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F83B6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F83B8: mov ecx, eax */
    ecx = eax;
    /* 2F83BA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F83BC: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2F83BD: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F83BF: add ebx, 0x810 */
    ebx = lf_add(&fl, ebx, 0x810u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F83C5: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2F83C7: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_2F83C9: ;
    /* 2F83C9: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F83CC: jne 0x2f83c9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F83C9; }
    /* 2F83CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F83D0: ;
    /* 2F83D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F83D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F83D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F83D3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F83D4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
