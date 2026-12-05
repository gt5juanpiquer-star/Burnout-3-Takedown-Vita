/* 0x001207A0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Class inverse inertia (`FUN_001203A0` [C]): default 0.0008/0.0011/0.0013; || inverse-inertia diagonal** (`FUN_001203A0`, §14) instead of a box formula */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00109560(void);
extern void fn_001AF0D0(void);
extern void fn_00243D60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f_f_f)(uint32_t, float, float, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001207A0(uint32_t ebx)
{
    XB_COV(3112);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1207A0: ;
    /* 1207A0: movss xmm1, dword ptr [0x3b2134] */
    xm1.u[0] = U32(0x003B2134u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1207A8: movss xmm0, dword ptr [0x3b2130] */
    xm0.u[0] = U32(0x003B2130u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1207B0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1207B3: push 0x3aaa64c3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AAA64C3u;
    /* 1207B8: mov eax, ebx */
    eax = ebx;
    /* 1207BA: call 0x109560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f_f)fn_00109560)(eax, xm0.f[0], xm1.f[0], P_F32(esp, 0));
    esp += 4;
    /* 1207BF: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 1207C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1207C7: je 0x12086b */
    if (CC_E(fl)) goto L_12086B;
    /* 1207CD: mov ecx, dword ptr [eax + 0x1974] */
    ecx = U32((eax + 0x1974u), 0);
    /* 1207D3: mov edx, dword ptr [eax + 0x1970] */
    edx = U32((eax + 0x1970u), 0);
    /* 1207D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1207DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1207DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1207DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1207DD: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1207E1: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1207E6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1207E9: mov edi, 0x3ad000 */
    edi = 0x3AD000u;
    /* 1207EE: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 1207F2: mov ecx, 9 */
    ecx = 0x9u;
    /* 1207F7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1207F9: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 1207FB: je 0x12084d */
    if (CC_E(fl)) goto L_12084D;
    /* 1207FD: mov edi, 0x3acff4 */
    edi = 0x3ACFF4u;
    /* 120802: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 120806: mov ecx, 9 */
    ecx = 0x9u;
    /* 12080B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12080D: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 12080F: je 0x12084d */
    if (CC_E(fl)) goto L_12084D;
    /* 120811: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 120813: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 120817: push 0x3ab800 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB800u;
    /* 12081C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12081D: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 120822: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 120825: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 120827: jne 0x120869 */
    if (CC_NE(fl)) goto L_120869;
    /* 120829: mov ecx, dword ptr [0x41a8bc] */
    ecx = U32(0x0041A8BCu, 0);
    /* 12082F: movss xmm1, dword ptr [0x41a8c0] */
    xm1.u[0] = U32(0x0041A8C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120837: movss xmm0, dword ptr [0x41a8c4] */
    xm0.u[0] = U32(0x0041A8C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12083F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120840: mov eax, ebx */
    eax = ebx;
    /* 120842: call 0x109560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f_f)fn_00109560)(eax, xm0.f[0], xm1.f[0], P_F32(esp, 0));
    esp += 4;
    /* 120847: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 120848: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 120849: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12084C: ret  */
    goto Lret;
L_12084D: ;
    /* 12084D: movss xmm1, dword ptr [0x3b2130] */
    xm1.u[0] = U32(0x003B2130u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120855: movss xmm0, dword ptr [0x3b212c] */
    xm0.u[0] = U32(0x003B212Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12085D: push 0x3a902de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3A902DE0u;
    /* 120862: mov eax, ebx */
    eax = ebx;
    /* 120864: call 0x109560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f_f)fn_00109560)(eax, xm0.f[0], xm1.f[0], P_F32(esp, 0));
    esp += 4;
L_120869: ;
    /* 120869: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12086A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_12086B: ;
    /* 12086B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12086E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
