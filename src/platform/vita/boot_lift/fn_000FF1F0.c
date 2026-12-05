/* 0x000FF1F0 — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243870(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FF1F0(uint32_t esi)
{
    XB_COV(2973);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_FF1F0: ;
    /* FF1F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF1F1: mov ebx, dword ptr [esi + 0x28] */
    ebx = U32((esi + 0x28u), 0);
    /* FF1F4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FF1F6: jle 0xff21a */
    if (CC_LE(fl)) goto L_FF21A;
    /* FF1F8: lea eax, [esi + 0x30da0] */
    eax = (esi + 0x30DA0u);
    /* FF1FE: mov edx, ebx */
    edx = ebx;
L_FF200: ;
    /* FF200: mov ecx, dword ptr [eax - 0x30d98] */
    ecx = U32((eax + 0xFFFCF268u), 0);
    /* FF206: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FF208: je 0xff20f */
    if (CC_E(fl)) goto L_FF20F;
    /* FF20A: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* FF20D: jmp 0xff212 */
    goto L_FF212;
L_FF20F: ;
    /* FF20F: mov ecx, dword ptr [esi + 0x78] */
    ecx = U32((esi + 0x78u), 0);
L_FF212: ;
    /* FF212: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* FF214: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FF217: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FF218: jne 0xff200 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_FF200; }
L_FF21A: ;
    /* FF21A: mov al, byte ptr [esi + 0x30dd9] */
    SET_LO8(eax, U8((esi + 0x30DD9u), 0));
    /* FF220: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FF222: je 0xff22c */
    if (CC_E(fl)) goto L_FF22C;
    /* FF224: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* FF22A: jmp 0xff23b */
    goto L_FF23B;
L_FF22C: ;
    /* FF22C: mov edx, dword ptr [esi + 0x937c] */
    edx = U32((esi + 0x937Cu), 0);
    /* FF232: lea ecx, [esi + 0x937c] */
    ecx = (esi + 0x937Cu);
    /* FF238: call dword ptr [edx + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x78u), 0))(ecx);
L_FF23B: ;
    /* FF23B: push 0xff1b0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFF1B0u;
    /* FF240: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* FF242: mov dword ptr [0x3ec180], eax */
    U32(0x003EC180u, 0) = (uint32_t)(eax);
    /* FF247: lea eax, [esi + 0x30da0] */
    eax = (esi + 0x30DA0u);
    /* FF24D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF24E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF24F: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* FF254: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FF257: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* FF25A: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FF25D: mov dword ptr [0x3ec180], eax */
    U32(0x003EC180u, 0) = (uint32_t)(eax);
    /* FF262: jge 0xff276 */
    if (CC_GE(fl)) goto L_FF276;
    /* FF264: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF265: mov ecx, 8 */
    ecx = 0x8u;
    /* FF26A: lea edi, [esi + ebx*4 + 0x30da0] */
    edi = (esi + ebx * 4 + 0x30DA0u);
    /* FF271: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FF273: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* FF275: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_FF276: ;
    /* FF276: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FF277: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
