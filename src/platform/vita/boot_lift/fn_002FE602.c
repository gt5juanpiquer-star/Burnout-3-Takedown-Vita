/* 0x002FE602 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F939C(void);
extern void fn_002FA892(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FE602(uint32_t a_s0)
{
    XB_COV(7382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FE602: ;
    /* 2FE602: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE603: mov ebp, esp */
    ebp = esp;
    /* 2FE605: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE608: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE609: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE60A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE60C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE60D: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FE610: mov ebx, 0x29b */
    ebx = 0x29Bu;
    /* 2FE615: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 2FE618: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 2FE61B: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 2FE61E: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FE623: cmp dword ptr [ebp + 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE626: je 0x2fe6b6 */
    if (CC_E(fl)) goto L_2FE6B6;
    /* 2FE62C: test byte ptr [0xfe801100], 0xe0 */
    (void)lf_logic(&fl, U8(0xFE801100u, 0) & 0xE0u, 0xFFu, 0x80u);
    /* 2FE633: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2FE636: jne 0x2fe6cd */
    if (CC_NE(fl)) goto L_2FE6CD;
    /* 2FE63C: test dword ptr [0xfe802000], 0x18 */
    (void)lf_logic(&fl, U32(0xFE802000u, 0) & 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE646: je 0x2fe6cd */
    if (CC_E(fl)) goto L_2FE6CD;
    /* 2FE64C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE64E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE64F: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
L_2FE652: ;
    /* 2FE652: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FE657: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE65A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE65D: jb 0x2fe652 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FE652; }
    /* 2FE65F: mov dword ptr [0xfe82010c], esi */
    U32(0xFE82010Cu, 0) = (uint32_t)(esi);
    /* 2FE665: mov eax, dword ptr [0x300fd8] */
    eax = U32(0x00300FD8u, 0);
    /* 2FE66A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE66C: je 0x2fe6ad */
    if (CC_E(fl)) goto L_2FE6AD;
    /* 2FE66E: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE671: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2FE674: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2FE677: call 0x2fa892 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA892)(ecx);
    /* 2FE67C: mov dword ptr [0xfe820104], 2 */
    U32(0xFE820104u, 0) = (uint32_t)(0x2u);
    /* 2FE686: jmp 0x2fe696 */
    goto L_2FE696;
L_2FE688: ;
    /* 2FE688: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE689: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FE68F: mov eax, ebx */
    eax = ebx;
    /* 2FE691: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE692: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE694: je 0x2fe6a3 */
    if (CC_E(fl)) goto L_2FE6A3;
L_2FE696: ;
    /* 2FE696: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE699: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE69A: call 0x2f939c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F939C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FE69F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE6A1: je 0x2fe688 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2FE688; }
L_2FE6A3: ;
    /* 2FE6A3: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE6A6: call 0x2fa892 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA892)(ecx);
    /* 2FE6AB: jmp 0x2fe6cd */
    goto L_2FE6CD;
L_2FE6AD: ;
    /* 2FE6AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE6AE: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FE6B4: jmp 0x2fe6cd */
    goto L_2FE6CD;
L_2FE6B6: ;
    /* 2FE6B6: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FE6BB: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE6BE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE6C1: jb 0x2fe6b6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FE6B6; }
    /* 2FE6C3: mov dword ptr [0xfe82010c], 1 */
    U32(0xFE82010Cu, 0) = (uint32_t)(0x1u);
L_2FE6CD: ;
    /* 2FE6CD: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2FE6D0: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FE6D5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FE6D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE6D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE6DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FE6DB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FE6DC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
