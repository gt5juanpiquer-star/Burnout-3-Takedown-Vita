/* 0x00229610 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002299C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00229610(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6096);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_229610: ;
    /* 229610: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 229613: mov ax, word ptr [esp + 0x28] */
    SET_LO16(eax, P_U16((esp + 0x28u), 0));
    /* 229618: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 22961C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 229620: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229621: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 229625: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229628: mov word ptr [esp + 8], ax */
    P_U16((esp + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 22962D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 229631: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229632: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 229636: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 22963A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 22963E: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 229642: jb 0x229668 */
    if (CC_B(fl)) goto L_229668;
    /* 229644: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229645: mov edi, ebx */
    edi = ebx;
    /* 229647: shr edi, 3 */
    edi = lf_shr(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22964A: lea ebx, [ebx] */
    ebx = (ebx);
L_229650: ;
    /* 229650: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 229652: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 229656: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229657: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229658: call 0x2299c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002299C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22965D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 229660: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229661: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229664: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229665: jne 0x229650 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_229650; }
    /* 229667: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_229668: ;
    /* 229668: movsx edx, bx */
    edx = SX16(LO16(ebx));
    /* 22966B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22966C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 229670: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229671: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229672: call 0x2299c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002299C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 229677: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22967A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22967B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22967C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22967F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
