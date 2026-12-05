/* 0x00342860 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003415A0(void);
extern void fn_00341AC1(void);
extern void fn_00341ADC(void);
extern void fn_00341DF3(void);
extern void fn_003427F6(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00342860(uint32_t ecx)
{
    XB_COV(8264);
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
L_342860: ;
    /* 342860: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342861: mov ebx, ecx */
    ebx = ecx;
    /* 342863: call 0x3427f6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003427F6)(ecx);
    /* 342868: push 0x4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000u;
    /* 34286D: mov ecx, ebx */
    ecx = ebx;
    /* 34286F: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342874: test byte ptr [ebx + 1], 4 */
    (void)lf_logic(&fl, U8((ebx + 0x1u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 342878: je 0x3428e6 */
    if (CC_E(fl)) goto L_3428E6;
    /* 34287A: lea eax, [ebx + 0x260] */
    eax = (ebx + 0x260u);
    /* 342880: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342883: je 0x34288e */
    if (CC_E(fl)) goto L_34288E;
    /* 342885: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 342887: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 342889: mov ecx, eax */
    ecx = eax;
    /* 34288B: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
L_34288E: ;
    /* 34288E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34288F: lea edi, [ebx + 0x238] */
    edi = (ebx + 0x238u);
    /* 342895: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342898: je 0x3428d4 */
    if (CC_E(fl)) goto L_3428D4;
    /* 34289A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34289B: ;
    /* 34289B: mov ecx, edi */
    ecx = edi;
    /* 34289D: call 0x3415a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003415A0)(ecx);
    /* 3428A2: mov esi, eax */
    esi = eax;
    /* 3428A4: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3428A7: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 3428AB: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 3428AE: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3428B1: lea eax, [ecx + eax*8 + 0xe] */
    eax = (ecx + eax * 8 + 0xEu);
    /* 3428B5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3428B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3428B8: mov ecx, esi */
    ecx = esi;
    /* 3428BA: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3428BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3428C0: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3428C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3428C7: mov ecx, ebx */
    ecx = ebx;
    /* 3428C9: call 0x341ac1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341AC1)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3428CE: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3428D1: jne 0x34289b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34289B; }
    /* 3428D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3428D4: ;
    /* 3428D4: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* 3428DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3428DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3428DD: je 0x3428e6 */
    if (CC_E(fl)) goto L_3428E6;
    /* 3428DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3428E0: call dword ptr [0x36bbc0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBC0u, 0))(P_U32(esp, 0));
    esp += 4;
L_3428E6: ;
    /* 3428E6: mov ecx, ebx */
    ecx = ebx;
    /* 3428E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3428E9: jmp 0x341df3 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341DF3)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
