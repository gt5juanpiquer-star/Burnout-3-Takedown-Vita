/* 0x00365428 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036514B(void);
extern void fn_00365162(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00365428(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8717);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_365428: ;
    /* 365428: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 36542C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36542D: mov ebx, eax */
    ebx = eax;
    /* 36542F: sub ebx, dword ptr [0x41ad20] */
    ebx = lf_sub(&fl, ebx, U32(0x0041AD20u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 365435: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365436: mov esi, ecx */
    esi = ecx;
    /* 365438: mov byte ptr [eax + 3], 0x80 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x80u);
    /* 36543C: sub ecx, dword ptr [0x41ad20] */
    ecx = lf_sub(&fl, ecx, U32(0x0041AD20u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 365442: sar ebx, 5 */
    ebx = lf_sar(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 365445: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 365448: mov byte ptr [eax + 1], cl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 36544B: mov ecx, esi */
    ecx = esi;
    /* 36544D: call 0x36514b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036514B)(ecx);
    /* 365452: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365454: jne 0x365462 */
    if (CC_NE(fl)) goto L_365462;
    /* 365456: mov byte ptr [esi + 2], bl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 365459: jmp 0x36546b */
    goto L_36546B;
L_36545B: ;
    /* 36545B: mov ecx, eax */
    ecx = eax;
    /* 36545D: call 0x365162 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365162)(ecx);
L_365462: ;
    /* 365462: cmp byte ptr [eax + 3], 0x80 */
    (void)lf_sub(&fl, U8((eax + 0x3u), 0), 0x80u, 0xFFu, 0x80u);
    /* 365466: jne 0x36545b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36545B; }
    /* 365468: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
L_36546B: ;
    /* 36546B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36546C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36546D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
