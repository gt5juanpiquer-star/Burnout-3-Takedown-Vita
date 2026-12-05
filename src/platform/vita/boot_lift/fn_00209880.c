/* 0x00209880 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00202400(void);
extern void fn_002026A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00209880(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
L_209880: ;
    /* 209880: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 209884: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209886: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 209887: mov esi, dword ptr [esp + 0x10] */
    esi = U32((esp + 0x10u), 0);
    /* 20988B: je 0x20989f */
    if (CC_E(fl)) goto L_20989F;
    /* 20988D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20988E: mov dword ptr [esi + 0x50], 1 */
    U32((esi + 0x50u), 0) = (uint32_t)(0x1u);
    /* 209895: call 0x202400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202400)(U32(esp, 0));
    /* 20989A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20989D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20989E: ret  */
    goto Lret;
L_20989F: ;
    /* 20989F: mov eax, dword ptr [esi + 0x20c] */
    eax = U32((esi + 0x20Cu), 0);
    /* 2098A5: mov ecx, dword ptr [esi + 0x208] */
    ecx = U32((esi + 0x208u), 0);
    /* 2098AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2098AC: mov edi, dword ptr [esi + 0x1d4] */
    edi = U32((esi + 0x1D4u), 0);
    /* 2098B2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2098B4: lea edx, [esi + 0x218] */
    edx = (esi + 0x218u);
    /* 2098BA: mov dword ptr [esp + 0x10], edi */
    U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 2098BE: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2098C2: mov dword ptr [edx], 0x209480 */
    U32((edx), 0) = (uint32_t)(0x209480u);
    /* 2098C8: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 2098CB: jbe 0x209921 */
    if (CC_BE(fl)) goto L_209921;
    /* 2098CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2098CE: mov ebx, dword ptr [esp + 0x10] */
    ebx = U32((esp + 0x10u), 0);
    /* 2098D2: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2098D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2098D6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2098D9: lea esp, [esp] */
    esp = (esp);
L_2098E0: ;
    /* 2098E0: mov dword ptr [eax - 0x10], 0 */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)(0x0u);
    /* 2098E7: mov dword ptr [eax - 0xc], esi */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 2098EA: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2098EC: mov ebp, dword ptr [ebx + 0x12c] */
    ebp = U32((ebx + 0x12Cu), 0);
    /* 2098F2: mov ebp, dword ptr [ebp + 0x18] */
    ebp = U32((ebp + 0x18u), 0);
    /* 2098F5: mov ebp, dword ptr [ebp + 0x20] */
    ebp = U32((ebp + 0x20u), 0);
    /* 2098F8: mov dword ptr [eax - 8], ebp */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebp);
    /* 2098FB: lea ebp, [ecx - 0xc] */
    ebp = (ecx + 0xFFFFFFF4u);
    /* 2098FE: mov dword ptr [eax - 4], ebp */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 209901: mov dword ptr [ecx - 8], 3 */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(0x3u);
    /* 209908: mov dword ptr [ecx], 2 */
    U32((ecx), 0) = (uint32_t)(0x2u);
    /* 20990E: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 209911: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209914: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209915: jne 0x2098e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2098E0; }
    /* 209917: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 20991B: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 20991F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 209920: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_209921: ;
    /* 209921: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 209922: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 209923: lea eax, [esi + 0x210] */
    eax = (esi + 0x210u);
    /* 209929: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20992A: call 0x2026a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002026A0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 20992F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 209932: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 209933: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 209934: call 0x202400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202400)(U32(esp, 0));
    /* 209939: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20993C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20993D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
