/* 0x00222230 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00222230(uint32_t a_s0)
{
    XB_COV(5956);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_222230: ;
    /* 222230: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222231: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 222235: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 222238: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22223A: je 0x222258 */
    if (CC_E(fl)) goto L_222258;
    /* 22223C: lea esp, [esp] */
    esp = (esp);
L_222240: ;
    /* 222240: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 222243: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 222245: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222246: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 222249: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 22224E: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 222251: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 222254: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222256: jne 0x222240 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_222240; }
L_222258: ;
    /* 222258: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 22225B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22225C: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 222261: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222262: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 222267: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22226A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22226B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
