/* 0x001FF570 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0020C0D0(void);
extern void fn_0020C160(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FF570(uint32_t a_s0)
{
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
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_1FF570: ;
    /* 1FF570: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF571: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF572: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 1FF576: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF577: mov edi, dword ptr [esi + 0x98] */
    edi = U32((esi + 0x98u), 0);
    /* 1FF57D: add edi, 0x5c */
    edi = lf_add(&fl, edi, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF580: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF581: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 1FF586: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF589: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF58B: je 0x1ff598 */
    if (CC_E(fl)) goto L_1FF598;
    /* 1FF58D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF58E: call 0x20c160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C160)(U32(esp, 0));
    /* 1FF593: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF596: jmp 0x1ff59b */
    goto L_1FF59B;
L_1FF598: ;
    /* 1FF598: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
L_1FF59B: ;
    /* 1FF59B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF59D: div dword ptr [esi + 0xa4] */
    { uint32_t lf_d = U32((esi + 0xA4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FF5A3: mov ecx, dword ptr [esi + 0x58] */
    ecx = U32((esi + 0x58u), 0);
    /* 1FF5A6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5A8: jae 0x1ff5c7 */
    if (CC_AE(fl)) goto L_1FF5C7;
    /* 1FF5AA: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 1FF5AD: mov edi, eax */
    edi = eax;
    /* 1FF5AF: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5B2: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5B4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1FF5B6: ;
    /* 1FF5B6: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 1FF5B9: mov dword ptr [ecx + edx + 0x14], ebx */
    U32((ecx + edx + 0x14u), 0) = (uint32_t)(ebx);
    /* 1FF5BD: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5C0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FF5C1: jne 0x1ff5b6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FF5B6; }
    /* 1FF5C3: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF5C4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF5C5: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF5C6: ret  */
    goto Lret;
L_1FF5C7: ;
    /* 1FF5C7: jbe 0x1ff60d */
    if (CC_BE(fl)) goto L_1FF60D;
    /* 1FF5C9: mov edi, dword ptr [esi + 0x3c] */
    edi = U32((esi + 0x3Cu), 0);
    /* 1FF5CC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5CE: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5D0: mov edx, ecx */
    edx = ecx;
    /* 1FF5D2: jae 0x1ff5f2 */
    if (CC_AE(fl)) goto L_1FF5F2;
    /* 1FF5D4: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1FF5D7: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5DA: lea ebx, [ebx] */
    ebx = (ebx);
L_1FF5E0: ;
    /* 1FF5E0: mov edi, dword ptr [esi + 0x40] */
    edi = U32((esi + 0x40u), 0);
    /* 1FF5E3: mov dword ptr [edi + ecx + 0x14], ebx */
    U32((edi + ecx + 0x14u), 0) = (uint32_t)(ebx);
    /* 1FF5E7: mov edi, dword ptr [esi + 0x3c] */
    edi = U32((esi + 0x3Cu), 0);
    /* 1FF5EA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FF5EB: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5EE: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5F0: jb 0x1ff5e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FF5E0; }
L_1FF5F2: ;
    /* 1FF5F2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5F4: jbe 0x1ff60d */
    if (CC_BE(fl)) goto L_1FF60D;
    /* 1FF5F6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF5F8: mov edx, eax */
    edx = eax;
    /* 1FF5FA: lea ebx, [ebx] */
    ebx = (ebx);
L_1FF600: ;
    /* 1FF600: mov edi, dword ptr [esi + 0x40] */
    edi = U32((esi + 0x40u), 0);
    /* 1FF603: mov dword ptr [edi + ecx + 0x14], ebx */
    U32((edi + ecx + 0x14u), 0) = (uint32_t)(ebx);
    /* 1FF607: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF60A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FF60B: jne 0x1ff600 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FF600; }
L_1FF60D: ;
    /* 1FF60D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF60E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF60F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FF610: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
