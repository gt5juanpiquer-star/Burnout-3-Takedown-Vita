/* 0x00365B90 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036514B(void);
extern void fn_00365162(void);
extern void fn_00365B1A(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00365B90(uint32_t a_s0)
{
    XB_COV(8731);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_365B90: ;
    /* 365B90: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 365B94: cmp byte ptr [ecx], 4 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x4u, 0xFFu, 0x80u);
    /* 365B97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365B98: jne 0x365bcc */
    if (CC_NE(fl)) goto L_365BCC;
    /* 365B9A: call 0x36514b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036514B)(ecx);
    /* 365B9F: mov esi, eax */
    esi = eax;
    /* 365BA1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365BA3: je 0x365bde */
    if (CC_E(fl)) goto L_365BDE;
    /* 365BA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_365BA6: ;
    /* 365BA6: mov ecx, esi */
    ecx = esi;
    /* 365BA8: call 0x365162 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365162)(ecx);
    /* 365BAD: mov edi, eax */
    edi = eax;
    /* 365BAF: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 365BB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365BB4: je 0x365bbc */
    if (CC_E(fl)) goto L_365BBC;
    /* 365BB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365BB7: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(P_U32(esp, 0));
    esp += 4;
    /* 365BBA: jmp 0x365bc3 */
    goto L_365BC3;
L_365BBC: ;
    /* 365BBC: mov ecx, esi */
    ecx = esi;
    /* 365BBE: call 0x365b1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B1A)(ecx);
L_365BC3: ;
    /* 365BC3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 365BC5: mov esi, edi */
    esi = edi;
    /* 365BC7: jne 0x365ba6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_365BA6; }
    /* 365BC9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 365BCA: jmp 0x365bde */
    goto L_365BDE;
L_365BCC: ;
    /* 365BCC: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 365BCF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365BD1: je 0x365bd9 */
    if (CC_E(fl)) goto L_365BD9;
    /* 365BD3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365BD4: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(P_U32(esp, 0));
    esp += 4;
    /* 365BD7: jmp 0x365bde */
    goto L_365BDE;
L_365BD9: ;
    /* 365BD9: call 0x365b1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B1A)(ecx);
L_365BDE: ;
    /* 365BDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365BDF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
