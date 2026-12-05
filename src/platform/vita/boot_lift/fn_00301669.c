/* 0x00301669 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003010A0(void);
extern void fn_003028C8(void);
extern void fn_00302914(void);
extern void fn_00303293(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00301669(uint32_t ecx)
{
    XB_COV(7439);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_301669: ;
    /* 301669: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30166A: mov ebp, esp */
    ebp = esp;
    /* 30166C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30166D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30166E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30166F: mov esi, ecx */
    esi = ecx;
    /* 301671: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301672: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 301675: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301676: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 301679: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 30167E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30167F: lea edi, [esi + 0x30] */
    edi = (esi + 0x30u);
    /* 301682: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301683: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301685: call 0x3028c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003028C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30168A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30168C: je 0x301695 */
    if (CC_E(fl)) goto L_301695;
L_30168E: ;
    /* 30168E: mov ebx, 0x80004005 */
    ebx = 0x80004005u;
    /* 301693: jmp 0x3016bd */
    goto L_3016BD;
L_301695: ;
    /* 301695: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301697: call 0x303293 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00303293)(P_U32(esp, 0));
    esp += 4;
    /* 30169C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30169E: jne 0x30168e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30168E; }
    /* 3016A0: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 3016A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3016A4: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3016A6: call 0x302914 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00302914)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3016AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3016AD: jne 0x30168e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30168E; }
    /* 3016AF: cmp dword ptr [esi + 0x24], eax */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3016B2: je 0x3016b9 */
    if (CC_E(fl)) goto L_3016B9;
    /* 3016B4: mov ebx, 0x80004005 */
    ebx = 0x80004005u;
L_3016B9: ;
    /* 3016B9: or dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x40u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_3016BD: ;
    /* 3016BD: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3016C0: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3016C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3016C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3016C8: mov eax, ebx */
    eax = ebx;
    /* 3016CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3016CB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3016CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
