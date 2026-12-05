/* 0x003424B6 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003415A0(void);
extern void fn_00341ADC(void);
extern void fn_00349085(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003424B6(uint32_t ecx)
{
    XB_COV(8258);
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
L_3424B6: ;
    /* 3424B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3424B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3424B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3424B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3424BA: mov edi, ecx */
    edi = ecx;
    /* 3424BC: lea ebp, [edi + 0x238] */
    ebp = (edi + 0x238u);
L_3424C2: ;
    /* 3424C2: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 3424C5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3424C7: je 0x342557 */
    if (CC_E(fl)) goto L_342557;
    /* 3424CD: test byte ptr [esi + 0xb], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 3424D1: mov ebx, dword ptr [edi + 0x230] */
    ebx = U32((edi + 0x230u), 0);
    /* 3424D7: je 0x3424ec */
    if (CC_E(fl)) goto L_3424EC;
    /* 3424D9: cmp ebx, dword ptr [edi + 0x22c] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x22Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3424DF: jne 0x3424e9 */
    if (CC_NE(fl)) goto L_3424E9;
    /* 3424E1: mov ebx, dword ptr [edi + 0x228] */
    ebx = U32((edi + 0x228u), 0);
    /* 3424E7: jmp 0x3424ec */
    goto L_3424EC;
L_3424E9: ;
    /* 3424E9: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_3424EC: ;
    /* 3424EC: test byte ptr [ebx + 7], 0x80 */
    (void)lf_logic(&fl, U8((ebx + 0x7u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 3424F0: jne 0x342557 */
    if (CC_NE(fl)) goto L_342557;
    /* 3424F2: mov ecx, ebp */
    ecx = ebp;
    /* 3424F4: call 0x3415a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003415A0)(ecx);
    /* 3424F9: cmp ebx, dword ptr [edi + 0x22c] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x22Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3424FF: jne 0x342509 */
    if (CC_NE(fl)) goto L_342509;
    /* 342501: mov eax, dword ptr [edi + 0x228] */
    eax = U32((edi + 0x228u), 0);
    /* 342507: jmp 0x34250c */
    goto L_34250C;
L_342509: ;
    /* 342509: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
L_34250C: ;
    /* 34250C: mov dword ptr [edi + 0x230], eax */
    U32((edi + 0x230u), 0) = (uint32_t)(eax);
    /* 342512: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 342515: shr eax, 0x1d */
    eax = lf_shr(&fl, eax, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 342518: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34251B: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34251E: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342520: add dword ptr [edi + 0x220], ecx */
    U32((edi + 0x220u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x220u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 342526: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 342529: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 34252D: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 342530: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 342533: lea eax, [ecx + eax*8 + 0xe] */
    eax = (ecx + eax * 8 + 0xEu);
    /* 342537: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342539: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34253A: mov ecx, esi */
    ecx = esi;
    /* 34253C: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 342541: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342542: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 342548: and byte ptr [esi + 0xb], 0xdf */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0xDFu, 0xFFu, 0x80u));
    /* 34254C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34254D: mov ecx, edi */
    ecx = edi;
    /* 34254F: call dword ptr [esi + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((esi + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342552: jmp 0x3424c2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3424C2; }
L_342557: ;
    /* 342557: lea eax, [edi + 0x218] */
    eax = (edi + 0x218u);
    /* 34255D: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342560: je 0x34257e */
    if (CC_E(fl)) goto L_34257E;
    /* 342562: mov ecx, dword ptr [edi + 0x220] */
    ecx = U32((edi + 0x220u), 0);
    /* 342568: cmp ecx, dword ptr [edi + 0x224] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x224u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34256E: jge 0x34257e */
    if (CC_GE(fl)) goto L_34257E;
    /* 342570: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 342573: mov ecx, edi */
    ecx = edi;
    /* 342575: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342576: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342577: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 342578: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 342579: jmp 0x349085 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349085)(ecx);
    esp -= 4;
    goto Lret;
L_34257E: ;
    /* 34257E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34257F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342580: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 342581: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 342582: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
