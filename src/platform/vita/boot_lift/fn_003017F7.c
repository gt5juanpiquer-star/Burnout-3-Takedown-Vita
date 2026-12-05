/* 0x003017F7 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1CEB(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003017F7(uint32_t ecx)
{
    XB_COV(7442);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_3017F7: ;
    /* 3017F7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3017F8: mov ebp, esp */
    ebp = esp;
    /* 3017FA: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3017FD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3017FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3017FF: mov esi, ecx */
    esi = ecx;
    /* 301801: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 301804: mov ebx, dword ptr [esi + 0x50] */
    ebx = U32((esi + 0x50u), 0);
    /* 301807: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301808: mov edi, dword ptr [esi + 0x5c] */
    edi = U32((esi + 0x5Cu), 0);
    /* 30180B: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30180D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30180F: mov eax, edi */
    eax = edi;
    /* 301811: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 301813: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 301817: mov ecx, ebx */
    ecx = ebx;
    /* 301819: mov ebx, dword ptr [esi + 0x40] */
    ebx = U32((esi + 0x40u), 0);
    /* 30181C: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30181E: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 301821: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 301824: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 301827: jne 0x30189b */
    if (CC_NE(fl)) goto L_30189B;
    /* 301829: mov eax, edi */
    eax = edi;
    /* 30182B: sub eax, dword ptr [esi + 0x38] */
    eax = lf_sub(&fl, eax, U32((esi + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30182E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301830: jae 0x3018a3 */
    if (CC_AE(fl)) goto L_3018A3;
    /* 301832: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 301835: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301837: je 0x301865 */
    if (CC_E(fl)) goto L_301865;
    /* 301839: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 30183C: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30183E: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301840: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301842: jbe 0x301865 */
    if (CC_BE(fl)) goto L_301865;
    /* 301844: or ebx, 0x10 */
    ebx = lf_logic(&fl, ebx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 301847: cmp edx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30184A: mov dword ptr [esi + 0x40], ebx */
    U32((esi + 0x40u), 0) = (uint32_t)(ebx);
    /* 30184D: jbe 0x30189b */
    if (CC_BE(fl)) goto L_30189B;
    /* 30184F: sub eax, dword ptr [esi + 0x5c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 301852: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 301855: add eax, dword ptr [esi + 0x20] */
    eax = lf_add(&fl, eax, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 301858: lea ecx, [eax + ecx + 0x7ff] */
    ecx = (eax + ecx + 0x7FFu);
    /* 30185F: shr ecx, 0xb */
    ecx = lf_shr(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 301862: shl ecx, 0xb */
    ecx = lf_shl(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
L_301865: ;
    /* 301865: lea eax, [esi + 0x54] */
    eax = (esi + 0x54u);
    /* 301868: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301869: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 30186C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30186D: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 301870: add eax, dword ptr [ebp - 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 301873: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301874: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301875: push dword ptr [esi + 0x48] */
    { uint32_t lf_v = U32((esi + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301878: call dword ptr [esi + 0x8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((esi + 0x8Cu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30187E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301880: jne 0x30189f */
    if (CC_NE(fl)) goto L_30189F;
    /* 301882: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301887: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 30188C: je 0x30189f */
    if (CC_E(fl)) goto L_30189F;
    /* 30188E: or dword ptr [esi + 0x40], 0x10 */
    U32((esi + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x40u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 301892: mov dword ptr [ebp - 4], 0x80004005 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80004005u);
    /* 301899: jmp 0x3018a3 */
    goto L_3018A3;
L_30189B: ;
    /* 30189B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30189D: jmp 0x3018a6 */
    goto L_3018A6;
L_30189F: ;
    /* 30189F: or dword ptr [esi + 0x40], 8 */
    U32((esi + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x40u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_3018A3: ;
    /* 3018A3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_3018A6: ;
    /* 3018A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3018A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3018A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3018A9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3018AA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
