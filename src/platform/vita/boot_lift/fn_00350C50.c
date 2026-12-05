/* 0x00350C50 — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CAF0(void);
extern void fn_0034CC40(void);
extern void fn_0034CF90(void);
extern void fn_0034D8D0(void);
extern void fn_0034E040(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00350C50(uint32_t eax)
{
    XB_COV(8489);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_350C50: ;
    /* 350C50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C52: mov esi, eax */
    esi = eax;
    /* 350C54: mov eax, dword ptr [esi + 0x1a94] */
    eax = U32((esi + 0x1A94u), 0);
    /* 350C5A: mov ecx, dword ptr [esi + 0x1a90] */
    ecx = U32((esi + 0x1A90u), 0);
    /* 350C60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C63: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 350C68: lea edx, [esi + 0x1aa8] */
    edx = (esi + 0x1AA8u);
    /* 350C6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C6F: call 0x34d8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    /* 350C74: mov eax, dword ptr [esi + 0x1a90] */
    eax = U32((esi + 0x1A90u), 0);
    /* 350C7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C7B: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 350C80: mov eax, dword ptr [esi + 0x1a94] */
    eax = U32((esi + 0x1A94u), 0);
    /* 350C86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350C88: je 0x350c90 */
    if (CC_E(fl)) goto L_350C90;
    /* 350C8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C8B: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_350C90: ;
    /* 350C90: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 350C92: add esi, 0x1a98 */
    esi = lf_add(&fl, esi, 0x1A98u, 0xFFFFFFFFu, 0x80000000u);
L_350C98: ;
    /* 350C98: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 350C9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C9B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C9C: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 350CA1: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 350CA3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 350CA5: je 0x350ce2 */
    if (CC_E(fl)) goto L_350CE2;
    /* 350CA7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 350CA9: mov edx, eax */
    edx = eax;
    /* 350CAB: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350CB1: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CB4: jne 0x350cdf */
    if (CC_NE(fl)) goto L_350CDF;
    /* 350CB6: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CBB: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CC0: jne 0x350ccf */
    if (CC_NE(fl)) goto L_350CCF;
    /* 350CC2: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 350CC5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350CC7: je 0x350ccf */
    if (CC_E(fl)) goto L_350CCF;
    /* 350CC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350CCA: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_350CCF: ;
    /* 350CCF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 350CD1: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CD6: jne 0x350cdf */
    if (CC_NE(fl)) goto L_350CDF;
    /* 350CD8: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
    /* 350CDD: jmp 0x350ce2 */
    goto L_350CE2;
L_350CDF: ;
    /* 350CDF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 350CE0: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_350CE2: ;
    /* 350CE2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 350CE3: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CE6: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350CE9: jb 0x350c98 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_350C98; }
    /* 350CEB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350CEC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350CED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350CEE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
