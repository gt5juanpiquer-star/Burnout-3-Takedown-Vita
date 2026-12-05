/* 0x001E2030 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwResourcesFreeResEntry [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E8B30(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E2030(uint32_t a_s0)
{
    XB_COV(4608);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E2030: ;
    /* 1E2030: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2031: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1E2035: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E2038: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E203A: je 0x1e2042 */
    if (CC_E(fl)) goto L_1E2042;
    /* 1E203C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E203D: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1E203F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E2042: ;
    /* 1E2042: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E2045: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2047: je 0x1e204f */
    if (CC_E(fl)) goto L_1E204F;
    /* 1E2049: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_1E204F: ;
    /* 1E204F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E2051: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2053: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2054: je 0x1e2080 */
    if (CC_E(fl)) goto L_1E2080;
    /* 1E2056: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E2059: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E205B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E205D: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E2060: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E2063: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E2068: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1E206B: sub dword ptr [eax + 0x759664], ecx */
    U32((eax + 0x759664u), 0) = (uint32_t)(lf_sub(&fl, U32((eax + 0x759664u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1E2071: call 0x1e8b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E8B30)(P_U32(esp, 0));
    /* 1E2076: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2079: mov eax, 1 */
    eax = 0x1u;
    /* 1E207E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E207F: ret  */
    goto Lret;
L_1E2080: ;
    /* 1E2080: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x00759798u, 0))();
    /* 1E2086: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2089: mov eax, 1 */
    eax = 0x1u;
    /* 1E208E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E208F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
