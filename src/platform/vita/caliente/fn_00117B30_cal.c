/* 0x00117B30 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

void fn_00117B30_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
L_117B30: ;
    /* 117B30: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 117B31: mov esi, eax */
    esi = eax;
    /* 117B33: call 0x122900 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00122900)(esi);
    /* 117B38: mov ecx, dword ptr [0x3ec190] */
    ecx = U32(0x003EC190u, 0);
    /* 117B3E: mov al, 4 */
    SET_LO8(eax, 0x4u);
    /* 117B40: mov byte ptr [esi + 0x1169], al */
    U8((esi + 0x1169u), 0) = (uint8_t)(LO8(eax));
    /* 117B46: mov byte ptr [esi + 0x116a], al */
    U8((esi + 0x116Au), 0) = (uint8_t)(LO8(eax));
    /* 117B4C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117B4E: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 117B51: mov dword ptr [esi + 0x13f8], eax */
    U32((esi + 0x13F8u), 0) = (uint32_t)(eax);
    /* 117B57: mov byte ptr [esi + 0x215], 2 */
    U8((esi + 0x215u), 0) = (uint8_t)(0x2u);
    /* 117B5E: jne 0x117b65 */
    if (CC_NE(fl)) goto L_117B65;
    /* 117B60: mov dword ptr [0x3ec190], eax */
    U32(0x003EC190u, 0) = (uint32_t)(eax);
L_117B65: ;
    /* 117B65: cmp byte ptr [0x4a214c], al */
    (void)lf_sub(&fl, U8(0x004A214Cu, 0), LO8(eax), 0xFFu, 0x80u);
    /* 117B6B: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 117B6D: jne 0x117b75 */
    if (CC_NE(fl)) goto L_117B75;
    /* 117B6F: mov byte ptr [0x4a214c], cl */
    U8(0x004A214Cu, 0) = (uint8_t)(LO8(ecx));
L_117B75: ;
    /* 117B75: mov byte ptr [esi + 0x215], cl */
    U8((esi + 0x215u), 0) = (uint8_t)(LO8(ecx));
    /* 117B7B: mov dword ptr [esi + 0x3a50], eax */
    U32((esi + 0x3A50u), 0) = (uint32_t)(eax);
    /* 117B81: mov dword ptr [esi + 0x3a54], eax */
    U32((esi + 0x3A54u), 0) = (uint32_t)(eax);
    /* 117B87: mov dword ptr [esi + 0x3a58], eax */
    U32((esi + 0x3A58u), 0) = (uint32_t)(eax);
    /* 117B8D: mov byte ptr [esi + 0x3a69], al */
    U8((esi + 0x3A69u), 0) = (uint8_t)(LO8(eax));
    /* 117B93: mov byte ptr [esi + 0x4ac3], cl */
    U8((esi + 0x4AC3u), 0) = (uint8_t)(LO8(ecx));
    /* 117B99: mov byte ptr [esi + 0x4ac2], al */
    U8((esi + 0x4AC2u), 0) = (uint8_t)(LO8(eax));
    /* 117B9F: mov byte ptr [esi + 0x4ac4], al */
    U8((esi + 0x4AC4u), 0) = (uint8_t)(LO8(eax));
    /* 117BA5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 117BA6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00117B30_nat(uint32_t o);
void fn_00117B30(uint32_t o) { if (xk_elev_cal(0x00117B30U)) { fn_00117B30_elev((uint32_t)o); return; } fn_00117B30_nat(o); }
