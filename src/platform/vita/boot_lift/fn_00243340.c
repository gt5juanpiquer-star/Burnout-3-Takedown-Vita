/* 0x00243340 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002430C0(void);
extern void fn_00243520(void);
extern void fn_00243560(void);
extern void fn_002435A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00243340(uint32_t ebx)
{
    XB_COV(6326);
    uint32_t sp0 = xb_pila_sp; { extern void xk_h_ra2(uintptr_t); xk_h_ra2((uintptr_t)__builtin_return_address(0)); }      /*DIAG*/
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_243340: ;
    /* 243340: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 243343: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 243345: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 243347: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 24334B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24334C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 243350: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243351: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243352: call 0x243560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 243357: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24335A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24335C: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 24335F: jle 0x243409 */
    if (CC_LE(fl)) goto L_243409;
    /* 243365: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 243368: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243369: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24336A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24336C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24336E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 243370: jle 0x24339f */
    if (CC_LE(fl)) goto L_24339F;
    /* 243372: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243373: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_243375: ;
    /* 243375: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 243378: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24337A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 24337E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24337F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243380: call 0x2435a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002435A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 243385: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243388: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24338A: jne 0x24339a */
    if (CC_NE(fl)) goto L_24339A;
    /* 24338C: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 24338F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243390: add ebp, 0x8c */
    ebp = lf_add(&fl, ebp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 243396: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243398: jl 0x243375 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_243375; }
L_24339A: ;
    /* 24339A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 24339E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_24339F: ;
    /* 24339F: cmp edi, dword ptr [ebx + 0x10] */
    (void)lf_sub(&fl, edi, U32((ebx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2433A2: jge 0x2433c4 */
    if (CC_GE(fl)) goto L_2433C4;
    /* 2433A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2433A5: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 2433A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2433AA: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 2433AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2433AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2433B0: mov eax, esi */
    eax = esi;
    /* 2433B2: call 0x2430c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002430C0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2433B7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2433BB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2433BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2433BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2433C0: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 2433C3: ret  */
    goto Lret;
L_2433C4: ;
    /* 2433C4: mov ecx, 3 */
    ecx = 0x3u;
    /* 2433C9: mov edi, 0x3c648a */
    edi = 0x3C648Au;
    /* 2433CE: lea esi, [esp + 0x1e] */
    esi = (esp + 0x1Eu);
    /* 2433D2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2433D4: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 2433D6: je 0x243407 */
    if (CC_E(fl)) goto L_243407;
    /* 2433D8: mov ecx, 3 */
    ecx = 0x3u;
    /* 2433DD: mov edi, 0x3c6496 */
    edi = 0x3C6496u;
    /* 2433E2: lea esi, [esp + 0x1e] */
    esi = (esp + 0x1Eu);
    /* 2433E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2433E8: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 2433EA: je 0x243407 */
    if (CC_E(fl)) goto L_243407;
    /* 2433EC: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 2433EE: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 2433F0: push 0x3c6494 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C6494u;
    /* 2433F5: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2433F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2433FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2433FB: call 0x243520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 243400: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 243404: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_243407: ;
    /* 243407: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243408: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_243409: ;
    /* 243409: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 24340C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
