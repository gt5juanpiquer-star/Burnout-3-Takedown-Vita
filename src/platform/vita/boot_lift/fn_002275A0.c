/* 0x002275A0 — elevado automáticamente de 936 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227390(void);
extern void fn_00227510(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002275A0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6053);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2176), esp;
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
    esp = lf_base + 2176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2275A0: ;
    /* 2275A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2275A1: mov ebp, esp */
    ebp = esp;
    /* 2275A3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2275A6: sub esp, 0x604 */
    esp = lf_sub(&fl, esp, 0x604u, 0xFFFFFFFFu, 0x80000000u);
    /* 2275AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2275AD: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2275B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2275B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2275B2: mov edi, ecx */
    edi = ecx;
    /* 2275B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2275B5: mov eax, ebx */
    eax = ebx;
    /* 2275B7: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2275BA: lea edx, [esp + 0x214] */
    edx = (esp + 0x214u);
    /* 2275C1: call 0x227510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227510)(eax, ecx, edx, P_U32(esp, 0));
    /* 2275C6: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2275C9: mov esi, eax */
    esi = eax;
    /* 2275CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2275CC: mov eax, ebx */
    eax = ebx;
    /* 2275CE: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2275D1: lea edx, [esp + 0x418] */
    edx = (esp + 0x418u);
    /* 2275D8: call 0x227510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227510)(eax, ecx, edx, P_U32(esp, 0));
    /* 2275DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2275E0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2275E2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2275E4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2275E6: jle 0x2278b5 */
    if (CC_LE(fl)) goto L_2278B5;
    /* 2275EC: lea esp, [esp] */
    esp = (esp);
L_2275F0: ;
    /* 2275F0: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2275F3: movzx ecx, byte ptr [eax + edx] */
    ecx = U8((eax + edx), 0);
    /* 2275F7: shl ebx, 8 */
    ebx = lf_shl(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2275FA: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2275FC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2275FD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2275FF: jl 0x2275f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2275F0; }
    /* 227601: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 227604: jne 0x22764a */
    if (CC_NE(fl)) goto L_22764A;
    /* 227606: lea edx, [esp + 0x210] */
    edx = (esp + 0x210u);
    /* 22760D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22760E: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 227615: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227616: mov ecx, eax */
    ecx = eax;
    /* 227618: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227619: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 22761D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22761E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22761F: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227624: lea eax, [esp + 0x224] */
    eax = (esp + 0x224u);
    /* 22762B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22762C: lea ecx, [esp + 0x428] */
    ecx = (esp + 0x428u);
    /* 227633: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227634: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 227638: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227639: mov eax, edx */
    eax = edx;
    /* 22763B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22763C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22763D: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227642: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 227645: jmp 0x22791b */
    goto L_22791B;
L_22764A: ;
    /* 22764A: cmp ebx, 0x11 */
    (void)lf_sub(&fl, ebx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 22764D: jne 0x2276e5 */
    if (CC_NE(fl)) goto L_2276E5;
    /* 227653: lea ecx, [esp + 0x210] */
    ecx = (esp + 0x210u);
    /* 22765A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22765B: lea edx, [esp + 0x414] */
    edx = (esp + 0x414u);
    /* 227662: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227663: mov eax, edx */
    eax = edx;
    /* 227665: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227666: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 22766A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22766B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22766C: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227671: lea edx, [esp + 0x224] */
    edx = (esp + 0x224u);
    /* 227678: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227679: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 22767D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22767E: mov ecx, eax */
    ecx = eax;
    /* 227680: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227681: mov edx, eax */
    edx = eax;
    /* 227683: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227684: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227685: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22768A: lea eax, [esp + 0x238] */
    eax = (esp + 0x238u);
    /* 227691: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227692: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 227696: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227697: mov edx, ecx */
    edx = ecx;
    /* 227699: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22769A: mov eax, ecx */
    eax = ecx;
    /* 22769C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22769D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22769E: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2276A3: lea ecx, [esp + 0x24c] */
    ecx = (esp + 0x24Cu);
    /* 2276AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276AB: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 2276AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276B0: mov eax, edx */
    eax = edx;
    /* 2276B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276B3: mov ecx, edx */
    ecx = edx;
    /* 2276B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276B7: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2276BC: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2276BF: lea edx, [esp + 0x210] */
    edx = (esp + 0x210u);
    /* 2276C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276C7: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 2276CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276CF: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 2276D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276D4: mov edx, ecx */
    edx = ecx;
    /* 2276D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276D8: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2276DD: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2276E0: jmp 0x22791b */
    goto L_22791B;
L_2276E5: ;
    /* 2276E5: cmp ebx, 0x10001 */
    (void)lf_sub(&fl, ebx, 0x10001u, 0xFFFFFFFFu, 0x80000000u);
    /* 2276EB: jne 0x2278b5 */
    if (CC_NE(fl)) goto L_2278B5;
    /* 2276F1: lea eax, [esp + 0x210] */
    eax = (esp + 0x210u);
    /* 2276F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2276F9: lea ecx, [esp + 0x414] */
    ecx = (esp + 0x414u);
    /* 227700: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227701: mov edx, ecx */
    edx = ecx;
    /* 227703: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227704: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 227708: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227709: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22770A: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22770F: lea ecx, [esp + 0x224] */
    ecx = (esp + 0x224u);
    /* 227716: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227717: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 22771B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22771C: mov eax, edx */
    eax = edx;
    /* 22771E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22771F: mov ecx, edx */
    ecx = edx;
    /* 227721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227722: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227723: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227728: lea edx, [esp + 0x238] */
    edx = (esp + 0x238u);
    /* 22772F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227730: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 227734: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227735: mov ecx, eax */
    ecx = eax;
    /* 227737: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227738: mov edx, eax */
    edx = eax;
    /* 22773A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22773B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22773C: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227741: lea eax, [esp + 0x24c] */
    eax = (esp + 0x24Cu);
    /* 227748: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227749: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 22774D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22774E: mov edx, ecx */
    edx = ecx;
    /* 227750: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227751: mov eax, ecx */
    eax = ecx;
    /* 227753: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227754: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227755: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22775A: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 22775D: lea ecx, [esp + 0x210] */
    ecx = (esp + 0x210u);
    /* 227764: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227765: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 227769: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22776A: mov eax, edx */
    eax = edx;
    /* 22776C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22776D: mov ecx, edx */
    ecx = edx;
    /* 22776F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227770: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227771: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227776: lea edx, [esp + 0x224] */
    edx = (esp + 0x224u);
    /* 22777D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22777E: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 227782: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227783: mov ecx, eax */
    ecx = eax;
    /* 227785: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227786: mov edx, eax */
    edx = eax;
    /* 227788: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227789: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22778A: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22778F: lea eax, [esp + 0x238] */
    eax = (esp + 0x238u);
    /* 227796: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227797: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 22779B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22779C: mov edx, ecx */
    edx = ecx;
    /* 22779E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22779F: mov eax, ecx */
    eax = ecx;
    /* 2277A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277A3: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2277A8: lea ecx, [esp + 0x24c] */
    ecx = (esp + 0x24Cu);
    /* 2277AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277B0: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 2277B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277B5: mov eax, edx */
    eax = edx;
    /* 2277B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277B8: mov ecx, edx */
    ecx = edx;
    /* 2277BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277BC: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2277C1: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2277C4: lea edx, [esp + 0x210] */
    edx = (esp + 0x210u);
    /* 2277CB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277CC: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2277D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277D1: mov ecx, eax */
    ecx = eax;
    /* 2277D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277D4: mov edx, eax */
    edx = eax;
    /* 2277D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277D8: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2277DD: lea eax, [esp + 0x224] */
    eax = (esp + 0x224u);
    /* 2277E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277E5: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 2277E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277EA: mov edx, ecx */
    edx = ecx;
    /* 2277EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277ED: mov eax, ecx */
    eax = ecx;
    /* 2277EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277F1: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2277F6: lea ecx, [esp + 0x238] */
    ecx = (esp + 0x238u);
    /* 2277FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2277FE: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 227802: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227803: mov eax, edx */
    eax = edx;
    /* 227805: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227806: mov ecx, edx */
    ecx = edx;
    /* 227808: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227809: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22780A: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22780F: lea edx, [esp + 0x24c] */
    edx = (esp + 0x24Cu);
    /* 227816: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227817: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 22781B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22781C: mov ecx, eax */
    ecx = eax;
    /* 22781E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22781F: mov edx, eax */
    edx = eax;
    /* 227821: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227822: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227823: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227828: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 22782B: lea eax, [esp + 0x210] */
    eax = (esp + 0x210u);
    /* 227832: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227833: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 227837: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227838: mov edx, ecx */
    edx = ecx;
    /* 22783A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22783B: mov eax, ecx */
    eax = ecx;
    /* 22783D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22783E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22783F: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227844: lea ecx, [esp + 0x224] */
    ecx = (esp + 0x224u);
    /* 22784B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22784C: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 227850: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227851: mov eax, edx */
    eax = edx;
    /* 227853: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227854: mov ecx, edx */
    ecx = edx;
    /* 227856: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227857: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227858: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22785D: lea edx, [esp + 0x238] */
    edx = (esp + 0x238u);
    /* 227864: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227865: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 227869: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22786A: mov ecx, eax */
    ecx = eax;
    /* 22786C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22786D: mov edx, eax */
    edx = eax;
    /* 22786F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227870: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227871: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227876: lea eax, [esp + 0x24c] */
    eax = (esp + 0x24Cu);
    /* 22787D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22787E: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 227882: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227883: mov edx, ecx */
    edx = ecx;
    /* 227885: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227886: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227887: mov eax, ecx */
    eax = ecx;
    /* 227889: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22788A: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22788F: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 227892: lea ecx, [esp + 0x210] */
    ecx = (esp + 0x210u);
    /* 227899: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22789A: lea edx, [esp + 0x414] */
    edx = (esp + 0x414u);
    /* 2278A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278A2: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 2278A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278A7: mov ecx, eax */
    ecx = eax;
    /* 2278A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278AB: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2278B0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2278B3: jmp 0x22791b */
    goto L_22791B;
L_2278B5: ;
    /* 2278B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2278B7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2278B9: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 2278BE: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 2278C2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2278C4: mov word ptr [esp + esi*2 + 0xe], 1 */
    U16((esp + esi * 2 + 0xEu), 0) = (uint16_t)(0x1u);
    /* 2278CB: je 0x22791b */
    if (CC_E(fl)) goto L_22791B;
    /* 2278CD: lea ecx, [ecx] */
    ecx = (ecx);
L_2278D0: ;
    /* 2278D0: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 2278D3: je 0x2278f6 */
    if (CC_E(fl)) goto L_2278F6;
    /* 2278D5: lea edx, [esp + 0x210] */
    edx = (esp + 0x210u);
    /* 2278DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278DD: lea eax, [esp + 0x414] */
    eax = (esp + 0x414u);
    /* 2278E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278E5: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 2278E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278EA: mov edx, ecx */
    edx = ecx;
    /* 2278EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278EE: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2278F3: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_2278F6: ;
    /* 2278F6: lea eax, [esp + 0x210] */
    eax = (esp + 0x210u);
    /* 2278FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2278FE: lea ecx, [esp + 0x414] */
    ecx = (esp + 0x414u);
    /* 227905: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227906: mov edx, ecx */
    edx = ecx;
    /* 227908: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227909: mov eax, ecx */
    eax = ecx;
    /* 22790B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22790C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22790D: call 0x227390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 227912: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 227914: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 227917: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 227919: jne 0x2278d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2278D0; }
L_22791B: ;
    /* 22791B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 22791E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 227921: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 227922: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 227924: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 227926: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227928: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22792A: lea esi, [esp + esi*2 + 0x10] */
    esi = (esp + esi * 2 + 0x10u);
    /* 22792E: jle 0x227941 */
    if (CC_LE(fl)) goto L_227941;
L_227930: ;
    /* 227930: mov dl, byte ptr [esi + 1] */
    SET_LO8(edx, U8((esi + 0x1u), 0));
    /* 227933: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 227935: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 227937: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227938: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 22793A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22793B: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22793E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22793F: jne 0x227930 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_227930; }
L_227941: ;
    /* 227941: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227942: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227943: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227944: mov esp, ebp */
    esp = ebp;
    /* 227946: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227947: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
