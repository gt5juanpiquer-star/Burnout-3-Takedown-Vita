/* 0x0024D6AE — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CancelIo [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D41(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024D6AE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6615);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_24D6AE: ;
    /* 24D6AE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6AF: mov ebp, esp */
    ebp = esp;
    /* 24D6B1: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D6B4: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 24D6B7: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24D6BA: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24D6BD: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 24D6C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6C1: push dword ptr [0x36bbfc] */
    { uint32_t lf_v = U32(0x0036BBFCu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6C7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6CA: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24D6D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D6D2: jge 0x24d6e1 */
    if (CC_GE(fl)) goto L_24D6E1;
    /* 24D6D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6D5: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 24D6DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D6DC: jmp 0x24d773 */
    goto L_24D773;
L_24D6E1: ;
    /* 24D6E1: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 24D6E7: mov edx, dword ptr [0x36bcbc] */
    edx = U32(0x0036BCBCu, 0);
    /* 24D6ED: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D6F0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 24D6F2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D6F4: je 0x24d739 */
    if (CC_E(fl)) goto L_24D739;
    /* 24D6F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D6F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24D6F9: ;
    /* 24D6F9: lea esi, [ecx - 0x3c] */
    esi = (ecx + 0xFFFFFFC4u);
    /* 24D6FC: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 24D6FF: cmp edx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24D702: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 24D704: jne 0x24d729 */
    if (CC_NE(fl)) goto L_24D729;
    /* 24D706: test byte ptr [esi + 5], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 24D70A: jne 0x24d729 */
    if (CC_NE(fl)) goto L_24D729;
    /* 24D70C: mov ebx, dword ptr [esi + 0x40] */
    ebx = U32((esi + 0x40u), 0);
    /* 24D70F: lea edx, [esi + 0x3c] */
    edx = (esi + 0x3Cu);
    /* 24D712: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 24D714: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 24D716: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 24D719: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24D71C: lea ebx, [ebp - 8] */
    ebx = (ebp + 0xFFFFFFF8u);
    /* 24D71F: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 24D721: mov dword ptr [esi + 0x40], edi */
    U32((esi + 0x40u), 0) = (uint32_t)(edi);
    /* 24D724: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 24D726: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_24D729: ;
    /* 24D729: mov edx, dword ptr [0x36bcbc] */
    edx = U32(0x0036BCBCu, 0);
    /* 24D72F: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D732: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D734: jne 0x24d6f9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D6F9; }
    /* 24D736: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24D737: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D738: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24D739: ;
    /* 24D739: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 24D73B: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 24D741: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 24D744: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D747: je 0x24d767 */
    if (CC_E(fl)) goto L_24D767;
    /* 24D749: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D74A: push 0x24d687 */
    esp -= 4;
    P_U32(esp, 0) = 0x24D687u;
    /* 24D74F: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 24D752: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D753: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24D759: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24D75B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24D75D: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 24D760: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D761: call dword ptr [0x36bce8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_24D767: ;
    /* 24D767: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 24D76A: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
    /* 24D770: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D772: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24D773: ;
    /* 24D773: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24D774: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
