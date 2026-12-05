/* 0x000F95D0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000F95D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2925);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_F95D0: ;
    /* F95D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F95D1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F95D4: jne 0xf95dd */
    if (CC_NE(fl)) goto L_F95DD;
    /* F95D6: mov eax, dword ptr [0x464a74] */
    eax = U32(0x00464A74u, 0);
    /* F95DB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* F95DC: ret  */
    goto Lret;
L_F95DD: ;
    /* F95DD: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F95E0: ja 0xf961d */
    if (CC_A(fl)) goto L_F961D;
    /* F95E2: jmp dword ptr [ecx*4 + 0xf962c] */
    switch (ecx) {
    case 0: goto L_F95E9;
    case 1: goto L_F95F5;
    case 2: goto L_F9601;
    case 3: goto L_F9611;
    default: goto Lret;
    }
L_F95E9: ;
    /* F95E9: add eax, 0x15 */
    eax = lf_add(&fl, eax, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* F95EC: mov eax, dword ptr [eax*4 + 0x4647d8] */
    eax = U32((eax * 4 + 0x4647D8u), 0);
    /* F95F3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* F95F4: ret  */
    goto Lret;
L_F95F5: ;
    /* F95F5: add eax, 0x25 */
    eax = lf_add(&fl, eax, 0x25u, 0xFFFFFFFFu, 0x80000000u);
    /* F95F8: mov eax, dword ptr [eax*4 + 0x4647d8] */
    eax = U32((eax * 4 + 0x4647D8u), 0);
    /* F95FF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* F9600: ret  */
    goto Lret;
L_F9601: ;
    /* F9601: mov eax, dword ptr [eax*4 + 0x39ee28] */
    eax = U32((eax * 4 + 0x39EE28u), 0);
    /* F9608: mov eax, dword ptr [eax*4 + 0x4647d8] */
    eax = U32((eax * 4 + 0x4647D8u), 0);
    /* F960F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* F9610: ret  */
    goto Lret;
L_F9611: ;
    /* F9611: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F9614: mov eax, dword ptr [eax*4 + 0x4647d8] */
    eax = U32((eax * 4 + 0x4647D8u), 0);
    /* F961B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* F961C: ret  */
    goto Lret;
L_F961D: ;
    /* F961D: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* F9620: mov eax, dword ptr [eax*4 + 0x4647d8] */
    eax = U32((eax * 4 + 0x4647D8u), 0);
    /* F9627: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* F9628: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
