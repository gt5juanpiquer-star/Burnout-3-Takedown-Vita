/* 0x00350B70 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CC00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00350B70(uint32_t eax)
{
    XB_COV(8488);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_350B70: ;
    /* 350B70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350B71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350B72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350B73: mov edi, eax */
    edi = eax;
    /* 350B75: mov ecx, dword ptr [edi + 0x1a04] */
    ecx = U32((edi + 0x1A04u), 0);
    /* 350B7B: mov dword ptr [edi + 0x1a90], ecx */
    U32((edi + 0x1A90u), 0) = (uint32_t)(ecx);
    /* 350B81: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 350B83: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350B88: jne 0x350ba3 */
    if (CC_NE(fl)) goto L_350BA3;
    /* 350B8A: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350B8F: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350B94: jne 0x350ba3 */
    if (CC_NE(fl)) goto L_350BA3;
    /* 350B96: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 350B99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350B9B: je 0x350ba3 */
    if (CC_E(fl)) goto L_350BA3;
    /* 350B9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350B9E: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_350BA3: ;
    /* 350BA3: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 350BA5: mov ecx, dword ptr [edi + 0x1a08] */
    ecx = U32((edi + 0x1A08u), 0);
    /* 350BAB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350BAD: mov dword ptr [edi + 0x1a94], ecx */
    U32((edi + 0x1A94u), 0) = (uint32_t)(ecx);
    /* 350BB3: je 0x350bd9 */
    if (CC_E(fl)) goto L_350BD9;
    /* 350BB5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 350BB7: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350BBC: jne 0x350bd7 */
    if (CC_NE(fl)) goto L_350BD7;
    /* 350BBE: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350BC3: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350BC8: jne 0x350bd7 */
    if (CC_NE(fl)) goto L_350BD7;
    /* 350BCA: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 350BCD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350BCF: je 0x350bd7 */
    if (CC_E(fl)) goto L_350BD7;
    /* 350BD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350BD2: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_350BD7: ;
    /* 350BD7: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_350BD9: ;
    /* 350BD9: lea esi, [edi + 0x1a98] */
    esi = (edi + 0x1A98u);
    /* 350BDF: mov ebx, 4 */
    ebx = 0x4u;
L_350BE4: ;
    /* 350BE4: mov ecx, dword ptr [esi - 0xb10] */
    ecx = U32((esi + 0xFFFFF4F0u), 0);
    /* 350BEA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350BEC: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 350BEE: je 0x350c14 */
    if (CC_E(fl)) goto L_350C14;
    /* 350BF0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 350BF2: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 350BF7: jne 0x350c12 */
    if (CC_NE(fl)) goto L_350C12;
    /* 350BF9: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350BFE: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350C03: jne 0x350c12 */
    if (CC_NE(fl)) goto L_350C12;
    /* 350C05: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 350C08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 350C0A: je 0x350c12 */
    if (CC_E(fl)) goto L_350C12;
    /* 350C0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350C0D: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_350C12: ;
    /* 350C12: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_350C14: ;
    /* 350C14: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350C17: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 350C18: jne 0x350be4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_350BE4; }
    /* 350C1A: lea eax, [edi + 0xee0] */
    eax = (edi + 0xEE0u);
    /* 350C20: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 350C22: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 350C25: add edi, 0x1aa8 */
    edi = lf_add(&fl, edi, 0x1AA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350C2B: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 350C2D: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 350C30: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 350C33: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 350C36: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 350C39: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 350C3C: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 350C3F: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 350C42: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 350C45: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 350C48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350C49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350C4A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350C4B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
