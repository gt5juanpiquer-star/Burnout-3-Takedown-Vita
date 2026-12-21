/* 0x000BDAD0 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_UpdateInterp [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BE2B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000BDAD0(uint32_t edx)
{
    XB_COV(2525);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_BDAD0: ;
    /* BDAD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDAD1: mov ebp, esp */
    ebp = esp;
    /* BDAD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* BDAD6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BDAD9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BDAE1: cmp dword ptr [edx + 0x230], 1 */
    (void)lf_sub(&fl, U32((edx + 0x230u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BDAE8: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* BDAED: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* BDAF3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BDAF9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BDAFF: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* BDB05: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* BDB0B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BDB11: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BDB19: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* BDB1F: je 0xbdbe8 */
    if (CC_E(fl)) goto L_BDBE8;
    /* BDB25: cmp dword ptr [edx + 0x260], -1 */
    (void)lf_sub(&fl, U32((edx + 0x260u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BDB2C: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* BDB30: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* BDB35: jne 0xbdb92 */
    if (CC_NE(fl)) goto L_BDB92;
    /* BDB37: mov eax, dword ptr [edx + 0x238] */
    eax = U32((edx + 0x238u), 0);
    /* BDB3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDB3F: jne 0xbdb57 */
    if (CC_NE(fl)) goto L_BDB57;
    /* BDB41: mov eax, dword ptr [edx + 0x244] */
    eax = U32((edx + 0x244u), 0);
    /* BDB47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDB49: jle 0xbdb57 */
    if (CC_LE(fl)) goto L_BDB57;
    /* BDB4B: mov eax, dword ptr [edx + 0x220] */
    eax = U32((edx + 0x220u), 0);
    /* BDB51: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* BDB55: jmp 0xbdb61 */
    goto L_BDB61;
L_BDB57: ;
    /* BDB57: mov ecx, dword ptr [edx + 0x220] */
    ecx = U32((edx + 0x220u), 0);
    /* BDB5D: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_BDB61: ;
    /* BDB61: mov eax, dword ptr [edx + 0x238] */
    eax = U32((edx + 0x238u), 0);
    /* BDB67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDB69: jne 0xbdb88 */
    if (CC_NE(fl)) goto L_BDB88;
    /* BDB6B: mov eax, dword ptr [edx + 0x248] */
    eax = U32((edx + 0x248u), 0);
    /* BDB71: mov ecx, dword ptr [edx + 0x244] */
    ecx = U32((edx + 0x244u), 0);
    /* BDB77: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BDB78: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDB7A: jge 0xbdb88 */
    if (CC_GE(fl)) goto L_BDB88;
    /* BDB7C: mov ecx, dword ptr [edx + 0x224] */
    ecx = U32((edx + 0x224u), 0);
    /* BDB82: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* BDB86: jmp 0xbdb92 */
    goto L_BDB92;
L_BDB88: ;
    /* BDB88: mov eax, dword ptr [edx + 0x224] */
    eax = U32((edx + 0x224u), 0);
    /* BDB8E: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
L_BDB92: ;
    /* BDB92: cmp dword ptr [edx + 0x25c], 9 */
    (void)lf_sub(&fl, U32((edx + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BDB99: jne 0xbdbe8 */
    if (CC_NE(fl)) goto L_BDBE8;
    /* BDB9B: mov eax, dword ptr [edx + 0x238] */
    eax = U32((edx + 0x238u), 0);
    /* BDBA1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDBA3: jne 0xbdbbb */
    if (CC_NE(fl)) goto L_BDBBB;
    /* BDBA5: mov eax, dword ptr [edx + 0x258] */
    eax = U32((edx + 0x258u), 0);
    /* BDBAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDBAD: jle 0xbdbbb */
    if (CC_LE(fl)) goto L_BDBBB;
    /* BDBAF: mov ecx, dword ptr [edx + 0x228] */
    ecx = U32((edx + 0x228u), 0);
    /* BDBB5: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* BDBB9: jmp 0xbdbc5 */
    goto L_BDBC5;
L_BDBBB: ;
    /* BDBBB: mov eax, dword ptr [edx + 0x228] */
    eax = U32((edx + 0x228u), 0);
    /* BDBC1: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
L_BDBC5: ;
    /* BDBC5: mov eax, edx */
    eax = edx;
    /* BDBC7: call 0xbe2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE2B0)(eax);
    /* BDBCC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BDBCE: je 0xbdbde */
    if (CC_E(fl)) goto L_BDBDE;
    /* BDBD0: mov ecx, dword ptr [edx + 0x22c] */
    ecx = U32((edx + 0x22Cu), 0);
    /* BDBD6: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* BDBDA: mov esp, ebp */
    esp = ebp;
    /* BDBDC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BDBDD: ret  */
    goto Lret;
L_BDBDE: ;
    /* BDBDE: mov edx, dword ptr [edx + 0x22c] */
    edx = U32((edx + 0x22Cu), 0);
    /* BDBE4: movaps xmmword ptr [edx + 0x10], xmm1 */
    lf_store_ps((edx + 0x10u), &xm1);
L_BDBE8: ;
    /* BDBE8: mov esp, ebp */
    esp = ebp;
    /* BDBEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BDBEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
