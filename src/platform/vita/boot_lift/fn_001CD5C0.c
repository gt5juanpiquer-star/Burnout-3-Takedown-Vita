/* 0x001CD5C0 — elevado automáticamente de 708 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CAB50(void);
extern void fn_001CC680(void);
extern void fn_001CD9E0(void);
extern void fn_001F8910(void);
extern void fn_001F8EA0(void);
extern void fn_001FC200(void);
extern void fn_0020B800(void);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CD5C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4165);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1CD5C0: ;
    /* 1CD5C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD5C1: mov ebp, esp */
    ebp = esp;
    /* 1CD5C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD5C6: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD5C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD5CA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1CD5CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD5CE: mov esi, eax */
    esi = eax;
    /* 1CD5D0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1CD5D2: mov dword ptr [ebx + 0x288c], eax */
    U32((ebx + 0x288Cu), 0) = (uint32_t)(eax);
    /* 1CD5D8: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1CD5DB: mov dword ptr [ebx + 0x2880], ecx */
    U32((ebx + 0x2880u), 0) = (uint32_t)(ecx);
    /* 1CD5E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD5E2: add ebx, 0x2304 */
    ebx = lf_add(&fl, ebx, 0x2304u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD5E8: mov dword ptr [esp + 0x14], 0x10 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x10u);
L_1CD5F0: ;
    /* 1CD5F0: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CD5F3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1CD5F5: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 1CD5F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD5F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD5FA: mov eax, ebx */
    eax = ebx;
    /* 1CD5FC: call 0x1cab50 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001CAB50)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CD601: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1CD605: add ebx, 0x34 */
    ebx = lf_add(&fl, ebx, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD608: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD609: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1CD60D: jne 0x1cd5f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CD5F0; }
    /* 1CD60F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1CD612: add edi, 0x2810 */
    edi = lf_add(&fl, edi, 0x2810u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD618: mov ebx, 0x18 */
    ebx = 0x18u;
    /* 1CD61D: lea ecx, [ecx] */
    ecx = (ecx);
L_1CD620: ;
    /* 1CD620: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1CD624: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD625: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD627: push 0x36edec */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDECu;
    /* 1CD62C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD62E: call 0x1f8ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1CD633: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD636: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD637: call 0x1f8910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F8910)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CD63C: mov al, byte ptr [esi + 0x28] */
    SET_LO8(eax, U8((esi + 0x28u), 0));
    /* 1CD63F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD642: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CD644: je 0x1cd688 */
    if (CC_E(fl)) goto L_1CD688;
    /* 1CD646: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1CD649: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1CD64C: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1CD64F: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1CD653: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1CD656: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 1CD65A: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1CD65D: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1CD661: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 1CD664: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 1CD668: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 1CD66C: mov dword ptr [esp + 0x38], 7 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x7u);
    /* 1CD674: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 1CD678: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 1CD67C: mov dword ptr [esp + 0x6c], 0xb */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(0xBu);
    /* 1CD684: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
L_1CD688: ;
    /* 1CD688: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1CD68C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1CD68E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD690: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD692: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1CD694: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1CD698: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD699: or edx, 0x1000000 */
    edx = lf_logic(&fl, edx | 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD69F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD6A0: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1CD6A4: call 0x20b800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0020B800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1CD6A9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1CD6AB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD6AE: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD6B1: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD6B2: jne 0x1cd620 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CD620; }
    /* 1CD6B8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1CD6BB: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1CD6BD: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1CD6BF: add eax, 0x2810 */
    eax = lf_add(&fl, eax, 0x2810u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD6C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD6C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD6C6: call 0x1fc200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001FC200)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1CD6CB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1CD6CD: mov cl, byte ptr [esi + 0x28] */
    SET_LO8(ecx, U8((esi + 0x28u), 0));
    /* 1CD6D0: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1CD6D4: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1CD6D7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD6DA: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD6DD: mov byte ptr [esp + 0x34], cl */
    P_U8((esp + 0x34u), 0) = (uint8_t)(LO8(ecx));
    /* 1CD6E1: ja 0x1cd70c */
    if (CC_A(fl)) goto L_1CD70C;
    /* 1CD6E3: movzx edx, byte ptr [eax + 0x1cd89c] */
    edx = U8((eax + 0x1CD89Cu), 0);
    /* 1CD6EA: jmp dword ptr [edx*4 + 0x1cd884] */
    switch (edx) {
    case 0: goto L_1CD6F1;
    case 1: goto L_1CD6F4;
    case 2: goto L_1CD6F9;
    case 3: goto L_1CD6FC;
    case 4: goto L_1CD707;
    case 5: goto L_1CD70C;
    default: goto Lret;
    }
L_1CD6F1: ;
    /* 1CD6F1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD6F2: jmp 0x1cd710 */
    goto L_1CD710;
L_1CD6F4: ;
    /* 1CD6F4: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD6F7: jmp 0x1cd710 */
    goto L_1CD710;
L_1CD6F9: ;
    /* 1CD6F9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD6FA: jmp 0x1cd710 */
    goto L_1CD710;
L_1CD6FC: ;
    /* 1CD6FC: mov ecx, 7 */
    ecx = 0x7u;
    /* 1CD701: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1CD705: jmp 0x1cd719 */
    goto L_1CD719;
L_1CD707: ;
    /* 1CD707: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD70A: jmp 0x1cd710 */
    goto L_1CD710;
L_1CD70C: ;
    /* 1CD70C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1CD710: ;
    /* 1CD710: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1CD714: mov ecx, 7 */
    ecx = 0x7u;
L_1CD719: ;
    /* 1CD719: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1CD71C: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD71F: ja 0x1cd745 */
    if (CC_A(fl)) goto L_1CD745;
    /* 1CD721: movzx edx, byte ptr [eax + 0x1cd8d4] */
    edx = U8((eax + 0x1CD8D4u), 0);
    /* 1CD728: jmp dword ptr [edx*4 + 0x1cd8bc] */
    switch (edx) {
    case 0: goto L_1CD72F;
    case 1: goto L_1CD732;
    case 2: goto L_1CD737;
    case 3: goto L_1CD73A;
    case 4: goto L_1CD740;
    case 5: goto L_1CD745;
    default: goto Lret;
    }
L_1CD72F: ;
    /* 1CD72F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD730: jmp 0x1cd749 */
    goto L_1CD749;
L_1CD732: ;
    /* 1CD732: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD735: jmp 0x1cd749 */
    goto L_1CD749;
L_1CD737: ;
    /* 1CD737: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD738: jmp 0x1cd749 */
    goto L_1CD749;
L_1CD73A: ;
    /* 1CD73A: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1CD73E: jmp 0x1cd74d */
    goto L_1CD74D;
L_1CD740: ;
    /* 1CD740: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD743: jmp 0x1cd749 */
    goto L_1CD749;
L_1CD745: ;
    /* 1CD745: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1CD749: ;
    /* 1CD749: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_1CD74D: ;
    /* 1CD74D: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CD750: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD753: ja 0x1cd779 */
    if (CC_A(fl)) goto L_1CD779;
    /* 1CD755: movzx edx, byte ptr [eax + 0x1cd90c] */
    edx = U8((eax + 0x1CD90Cu), 0);
    /* 1CD75C: jmp dword ptr [edx*4 + 0x1cd8f4] */
    switch (edx) {
    case 0: goto L_1CD763;
    case 1: goto L_1CD766;
    case 2: goto L_1CD76B;
    case 3: goto L_1CD76E;
    case 4: goto L_1CD774;
    case 5: goto L_1CD779;
    default: goto Lret;
    }
L_1CD763: ;
    /* 1CD763: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD764: jmp 0x1cd77d */
    goto L_1CD77D;
L_1CD766: ;
    /* 1CD766: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD769: jmp 0x1cd77d */
    goto L_1CD77D;
L_1CD76B: ;
    /* 1CD76B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD76C: jmp 0x1cd77d */
    goto L_1CD77D;
L_1CD76E: ;
    /* 1CD76E: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1CD772: jmp 0x1cd781 */
    goto L_1CD781;
L_1CD774: ;
    /* 1CD774: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD777: jmp 0x1cd77d */
    goto L_1CD77D;
L_1CD779: ;
    /* 1CD779: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1CD77D: ;
    /* 1CD77D: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
L_1CD781: ;
    /* 1CD781: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1CD784: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD787: ja 0x1cd7ad */
    if (CC_A(fl)) goto L_1CD7AD;
    /* 1CD789: movzx edx, byte ptr [eax + 0x1cd944] */
    edx = U8((eax + 0x1CD944u), 0);
    /* 1CD790: jmp dword ptr [edx*4 + 0x1cd92c] */
    switch (edx) {
    case 0: goto L_1CD797;
    case 1: goto L_1CD79A;
    case 2: goto L_1CD79F;
    case 3: goto L_1CD7A2;
    case 4: goto L_1CD7A8;
    case 5: goto L_1CD7AD;
    default: goto Lret;
    }
L_1CD797: ;
    /* 1CD797: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD798: jmp 0x1cd7b1 */
    goto L_1CD7B1;
L_1CD79A: ;
    /* 1CD79A: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD79D: jmp 0x1cd7b1 */
    goto L_1CD7B1;
L_1CD79F: ;
    /* 1CD79F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD7A0: jmp 0x1cd7b1 */
    goto L_1CD7B1;
L_1CD7A2: ;
    /* 1CD7A2: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1CD7A6: jmp 0x1cd7b5 */
    goto L_1CD7B5;
L_1CD7A8: ;
    /* 1CD7A8: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD7AB: jmp 0x1cd7b1 */
    goto L_1CD7B1;
L_1CD7AD: ;
    /* 1CD7AD: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1CD7B1: ;
    /* 1CD7B1: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
L_1CD7B5: ;
    /* 1CD7B5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1CD7B8: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD7BB: ja 0x1cd7e1 */
    if (CC_A(fl)) goto L_1CD7E1;
    /* 1CD7BD: movzx edx, byte ptr [eax + 0x1cd97c] */
    edx = U8((eax + 0x1CD97Cu), 0);
    /* 1CD7C4: jmp dword ptr [edx*4 + 0x1cd964] */
    switch (edx) {
    case 0: goto L_1CD7CB;
    case 1: goto L_1CD7CE;
    case 2: goto L_1CD7D3;
    case 3: goto L_1CD7D6;
    case 4: goto L_1CD7DC;
    case 5: goto L_1CD7E1;
    default: goto Lret;
    }
L_1CD7CB: ;
    /* 1CD7CB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD7CC: jmp 0x1cd7e5 */
    goto L_1CD7E5;
L_1CD7CE: ;
    /* 1CD7CE: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD7D1: jmp 0x1cd7e5 */
    goto L_1CD7E5;
L_1CD7D3: ;
    /* 1CD7D3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD7D4: jmp 0x1cd7e5 */
    goto L_1CD7E5;
L_1CD7D6: ;
    /* 1CD7D6: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1CD7DA: jmp 0x1cd7e9 */
    goto L_1CD7E9;
L_1CD7DC: ;
    /* 1CD7DC: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD7DF: jmp 0x1cd7e5 */
    goto L_1CD7E5;
L_1CD7E1: ;
    /* 1CD7E1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1CD7E5: ;
    /* 1CD7E5: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_1CD7E9: ;
    /* 1CD7E9: mov esi, dword ptr [esi + 0x1c] */
    esi = U32((esi + 0x1Cu), 0);
    /* 1CD7EC: cmp esi, 0x1e */
    (void)lf_sub(&fl, esi, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD7EF: ja 0x1cd819 */
    if (CC_A(fl)) goto L_1CD819;
    /* 1CD7F1: movzx eax, byte ptr [esi + 0x1cd9b4] */
    eax = U8((esi + 0x1CD9B4u), 0);
    /* 1CD7F8: jmp dword ptr [eax*4 + 0x1cd99c] */
    switch (eax) {
    case 0: goto L_1CD7FF;
    case 1: goto L_1CD804;
    case 2: goto L_1CD809;
    case 3: goto L_1CD80E;
    case 4: goto L_1CD814;
    case 5: goto L_1CD819;
    default: goto Lret;
    }
L_1CD7FF: ;
    /* 1CD7FF: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 1CD802: jmp 0x1cd81d */
    goto L_1CD81D;
L_1CD804: ;
    /* 1CD804: lea eax, [esi + 3] */
    eax = (esi + 0x3u);
    /* 1CD807: jmp 0x1cd81d */
    goto L_1CD81D;
L_1CD809: ;
    /* 1CD809: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 1CD80C: jmp 0x1cd81d */
    goto L_1CD81D;
L_1CD80E: ;
    /* 1CD80E: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1CD812: jmp 0x1cd821 */
    goto L_1CD821;
L_1CD814: ;
    /* 1CD814: lea eax, [esi - 3] */
    eax = (esi + 0xFFFFFFFDu);
    /* 1CD817: jmp 0x1cd81d */
    goto L_1CD81D;
L_1CD819: ;
    /* 1CD819: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1CD81D: ;
    /* 1CD81D: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
L_1CD821: ;
    /* 1CD821: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1CD824: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD827: mov ebx, 0x8c */
    ebx = 0x8Cu;
    /* 1CD82C: lea esp, [esp] */
    esp = (esp);
L_1CD830: ;
    /* 1CD830: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 1CD834: mov eax, esi */
    eax = esi;
    /* 1CD836: call 0x1cc680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC680)(eax, edi);
    /* 1CD83B: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD83E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CD83F: jne 0x1cd830 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CD830; }
    /* 1CD841: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CD849: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD84B: jmp 0x1cd850 */
    goto L_1CD850;
L_1CD850: ;
    /* 1CD850: movss dword ptr [eax + 0x4a1fa8], xmm0 */
    U32((eax + 0x4A1FA8u), 0) = xm0.u[0];
    /* 1CD858: movss dword ptr [eax + 0x4a1fac], xmm0 */
    U32((eax + 0x4A1FACu), 0) = xm0.u[0];
    /* 1CD860: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD863: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD868: jb 0x1cd850 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CD850; }
    /* 1CD86A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1CD86D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD86F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD871: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CD876: call 0x1cd9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_001CD9E0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CD87B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD87C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CD87D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CD87E: mov esp, ebp */
    esp = ebp;
    /* 1CD880: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CD881: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
