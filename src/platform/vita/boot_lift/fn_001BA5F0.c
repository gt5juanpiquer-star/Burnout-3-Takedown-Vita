/* 0x001BA5F0 — elevado automáticamente de 217 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BCDE0(void);
extern void fn_00213860(void);
extern void fn_002143F0(void);
extern void fn_00243BC6(void);
extern void fn_00243C30(void);
extern void fn_002443B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BA5F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3909);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1BA5F0: ;
    /* 1BA5F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA5F1: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1BA5F5: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 1BA5F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA5FA: jne 0x1ba606 */
    if (CC_NE(fl)) goto L_1BA606;
    /* 1BA5FC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1BA600: mov byte ptr [eax + 0x15], 1 */
    U8((eax + 0x15u), 0) = (uint8_t)(0x1u);
    /* 1BA604: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA605: ret  */
    goto Lret;
L_1BA606: ;
    /* 1BA606: cmp ecx, 0x6475706c */
    (void)lf_sub(&fl, ecx, 0x6475706Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA60C: jne 0x1ba6b3 */
    if (CC_NE(fl)) goto L_1BA6B3;
    /* 1BA612: mov ecx, dword ptr [0x49f908] */
    ecx = U32(0x0049F908u, 0);
    /* 1BA618: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 1BA61B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA61C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA61D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA61E: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 1BA623: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BA628: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA629: push 0x3b1954 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1954u;
    /* 1BA62E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA62F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA634: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA637: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA638: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BA63D: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1BA642: push 0x3b19dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19DCu;
    /* 1BA647: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA648: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA64D: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 1BA651: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA654: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA656: lea edi, [ebp + 0x274] */
    edi = (ebp + 0x274u);
    /* 1BA65C: lea esp, [esp] */
    esp = (esp);
L_1BA660: ;
    /* 1BA660: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA662: je 0x1ba672 */
    if (CC_E(fl)) goto L_1BA672;
    /* 1BA664: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1BA666: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA667: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA668: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BA66D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA670: jmp 0x1ba683 */
    goto L_1BA683;
L_1BA672: ;
    /* 1BA672: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA673: push 0x3b1948 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1948u;
    /* 1BA678: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1BA67A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA67B: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1BA680: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1BA683: ;
    /* 1BA683: push 0x3b19dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19DCu;
    /* 1BA688: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BA68A: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA68F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA692: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BA693: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA696: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA699: jl 0x1ba660 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BA660; }
    /* 1BA69B: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 1BA69E: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* 1BA6A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA6A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BA6A5: mov byte ptr [ebp + 0x16], 1 */
    U8((ebp + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BA6A9: mov byte ptr [ebp + 0x14], 0 */
    U8((ebp + 0x14u), 0) = (uint8_t)(0x0u);
    /* 1BA6AD: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 1BA6B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BA6B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA6B2: ret  */
    goto Lret;
L_1BA6B3: ;
    /* 1BA6B3: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* 1BA6B8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1BA6BC: mov byte ptr [ecx + 0x16], 1 */
    U8((ecx + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BA6C0: mov byte ptr [ecx + 0x14], 0 */
    U8((ecx + 0x14u), 0) = (uint8_t)(0x0u);
    /* 1BA6C4: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 1BA6C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA6C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
