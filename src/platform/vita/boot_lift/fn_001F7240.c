/* 0x001F7240 — elevado automáticamente de 518 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rwaWaveDictLoaderLoadWaves [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF270(void);
extern void fn_001F67B0(void);
extern void fn_001F6880(void);
extern void fn_001F6CC0(void);
extern void fn_001F6DB0(void);
extern void fn_001F6EB0(void);
extern void fn_001F7030(void);
extern void fn_001FE630(void);
extern void fn_001FF150(void);
extern void fn_001FF240(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001F7240(uint32_t a_s0)
{
    XB_COV(4960);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F7240: ;
    /* 1F7240: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7243: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7244: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7245: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1F7249: mov ebx, dword ptr [ebp + 4] */
    ebx = U32((ebp + 0x4u), 0);
    /* 1F724C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F724D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F724F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7250: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7251: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1F7255: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 1F7259: call dword ptr [0x41b7c4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0041B7C4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F725F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7262: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7265: jne 0x1f743d */
    if (CC_NE(fl)) goto L_1F743D;
    /* 1F726B: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 1F726E: cmp eax, 0x30 */
    (void)lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7271: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7272: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1F7275: je 0x1f728a */
    if (CC_E(fl)) goto L_1F728A;
    /* 1F7277: cmp eax, 0x50 */
    (void)lf_sub(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F727A: je 0x1f7340 */
    if (CC_E(fl)) goto L_1F7340;
    /* 1F7280: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F7281: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F7282: mov eax, ebp */
    eax = ebp;
    /* 1F7284: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F7285: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F7286: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7289: ret  */
    goto Lret;
L_1F728A: ;
    /* 1F728A: mov al, byte ptr [edi + 4] */
    SET_LO8(eax, U8((edi + 0x4u), 0));
    /* 1F728D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1F728F: je 0x1f72a2 */
    if (CC_E(fl)) goto L_1F72A2;
    /* 1F7291: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7292: call 0x1f6cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F6CC0)(P_U32(esp, 0));
    /* 1F7297: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F729A: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
L_1F72A2: ;
    /* 1F72A2: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1F72A5: cmp dword ptr [ebp + 0x24], eax */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F72A8: lea esi, [edi + 8] */
    esi = (edi + 0x8u);
    /* 1F72AB: jae 0x1f733e */
    if (CC_AE(fl)) goto L_1F733E;
    /* 1F72B1: test byte ptr [ebp + 0x18], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0x18u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 1F72B5: je 0x1f72cd */
    if (CC_E(fl)) goto L_1F72CD;
    /* 1F72B7: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F72BA: jbe 0x1f730b */
    if (CC_BE(fl)) goto L_1F730B;
    /* 1F72BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F72BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F72BE: mov dword ptr [ebp + 0x2c], 0x2000 */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(0x2000u);
    /* 1F72C5: mov eax, ebp */
    eax = ebp;
    /* 1F72C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F72C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F72C9: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F72CC: ret  */
    goto Lret;
L_1F72CD: ;
    /* 1F72CD: push 0x30808 */
    esp -= 4;
    P_U32(esp, 0) = 0x30808u;
    /* 1F72D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F72D3: call 0x1ff150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F72D8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1F72DB: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1F72DE: mov ebx, eax */
    ebx = eax;
    /* 1F72E0: mov eax, ecx */
    eax = ecx;
    /* 1F72E2: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F72E5: mov edi, ebx */
    edi = ebx;
    /* 1F72E7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1F72E9: mov ecx, eax */
    ecx = eax;
    /* 1F72EB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F72EE: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1F72F0: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1F72F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F72F4: call 0x1ff240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F72F9: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* 1F72FC: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1F72FF: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1F7301: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 1F7305: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7308: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
L_1F730B: ;
    /* 1F730B: mov edi, dword ptr [ebp + 0x24] */
    edi = U32((ebp + 0x24u), 0);
    /* 1F730E: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1F7313: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1F7315: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1F7318: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7319: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F731B: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F731D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F731E: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7320: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7321: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F7324: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1F7327: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F732A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F732B: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 1F732E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F732F: mov dword ptr [ebp + 0x2c], 0x50 */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(0x50u);
    /* 1F7336: mov eax, ebp */
    eax = ebp;
    /* 1F7338: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F7339: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F733A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F733D: ret  */
    goto Lret;
L_1F733E: ;
    /* 1F733E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1F7340: ;
    /* 1F7340: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1F7343: add ecx, dword ptr [ebp + 0x10] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7346: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 1F7349: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 1F734C: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 1F734F: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1F7352: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1F7355: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1F7358: mov dword ptr [ebp + 0x38], esi */
    U32((ebp + 0x38u), 0) = (uint32_t)(esi);
    /* 1F735B: mov dword ptr [ebp + 0x3c], esi */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 1F735E: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 1F7361: mov dword ptr [ebp + 0x28], ecx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1F7364: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1F7367: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1F736A: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
    /* 1F736D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F736E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1F7372: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1F7376: call 0x1f67b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F67B0)(P_U32(esp, 0));
    /* 1F737B: mov cl, byte ptr [ebp + 0x18] */
    SET_LO8(ecx, U8((ebp + 0x18u), 0));
    /* 1F737E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1F7382: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1F7386: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 1F7389: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1F738D: mov byte ptr [esi + 0x1b], cl */
    U8((esi + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* 1F7390: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1F7393: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 1F7396: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1F7399: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 1F739C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1F739F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73A2: call 0x1f6eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6EB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F73A7: mov ecx, dword ptr [0x3c1510] */
    ecx = U32(0x003C1510u, 0);
    /* 1F73AD: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F73B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73B2: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F73B7: mov edx, dword ptr [ebp + 0x30] */
    edx = U32((ebp + 0x30u), 0);
    /* 1F73BA: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1F73BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73BF: push 0x1f6c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F6C80u;
    /* 1F73C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F73C5: mov dword ptr [esp + 0x38], 1 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x1u);
    /* 1F73CD: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1F73D1: call 0x1f6880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6880)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F73D6: mov al, byte ptr [ebp + 0x30] */
    SET_LO8(eax, U8((ebp + 0x30u), 0));
    /* 1F73D9: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F73DC: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1F73DE: je 0x1f73f1 */
    if (CC_E(fl)) goto L_1F73F1;
    /* 1F73E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F73E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F73E2: mov dword ptr [ebp + 0x2c], 0x300 */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(0x300u);
    /* 1F73E9: mov eax, ebp */
    eax = ebp;
    /* 1F73EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F73EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F73ED: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F73F0: ret  */
    goto Lret;
L_1F73F1: ;
    /* 1F73F1: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 1F73F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F73F6: mov dword ptr [ebp + 0x2c], 0x70 */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(0x70u);
    /* 1F73FD: jne 0x1f742a */
    if (CC_NE(fl)) goto L_1F742A;
    /* 1F73FF: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F7402: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7403: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7404: call 0x1f6db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F6DB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F7409: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1F740C: mov al, byte ptr [esi + 0x1b] */
    SET_LO8(eax, U8((esi + 0x1Bu), 0));
    /* 1F740F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7412: or al, 0x40 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x40u, 0xFFu, 0x80u));
    /* 1F7414: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7415: mov byte ptr [esi + 0x1b], al */
    U8((esi + 0x1Bu), 0) = (uint8_t)(LO8(eax));
    /* 1F7418: call 0x1f7030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F7030)(P_U32(esp, 0));
    /* 1F741D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7420: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F7421: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F7422: mov eax, ebp */
    eax = ebp;
    /* 1F7424: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F7425: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F7426: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7429: ret  */
    goto Lret;
L_1F742A: ;
    /* 1F742A: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1F742D: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 1F7430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7431: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1F7434: call 0x1f7030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F7030)(P_U32(esp, 0));
    /* 1F7439: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F743C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1F743D: ;
    /* 1F743D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F743E: mov eax, ebp */
    eax = ebp;
    /* 1F7440: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F7441: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F7442: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7445: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
