/* 0x00175590 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001754D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00175590(uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3534);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_175590: ;
    /* 175590: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 175593: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 175595: mov byte ptr [esp + 3], al */
    P_U8((esp + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 175599: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17559B: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 17559E: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1755A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755A3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1755A7: lea edx, [esp + 7] */
    edx = (esp + 0x7u);
    /* 1755AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755AF: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1755B3: call 0x1754d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001754D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;   /* ret 20 del llamado: stdcall limpia sus argumentos */
    /* 1755B8: mov al, byte ptr [esp + 3] */
    SET_LO8(eax, P_U8((esp + 0x3u), 0));
    /* 1755BC: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1755BE: jne 0x1755c8 */
    if (CC_NE(fl)) goto L_1755C8;
    /* 1755C0: mov eax, esi */
    eax = esi;
    /* 1755C2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1755C5: ret 4 */
    goto Lret;
L_1755C8: ;
    /* 1755C8: mov dx, word ptr [esp + 4] */
    SET_LO16(edx, P_U16((esp + 0x4u), 0));
    /* 1755CD: movzx eax, al */
    eax = LO8(eax);
    /* 1755D0: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 1755D3: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 1755DA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1755DD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
