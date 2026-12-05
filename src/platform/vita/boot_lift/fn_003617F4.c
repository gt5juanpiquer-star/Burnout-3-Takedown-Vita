/* 0x003617F4 — elevado automáticamente de 1888 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036105E(void);
extern void fn_0036107B(void);
extern void fn_003610DC(void);
extern void fn_00361105(void);
extern void fn_0036119E(void);
extern void fn_0036129E(void);
extern void fn_0036139C(void);
extern void fn_0036267A(void);
extern void fn_00362770(void);
extern void fn_0036290C(void);
extern void fn_00362A06(void);
extern void fn_00362B92(void);
extern void fn_00362C7C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003617F4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8674);
    { extern void boot_log(const char *, ...); static unsigned nq; if (U32(0x567534u, 0) == 0x5678C8u && nq++ < 60) boot_log("SWZ fn_003617F4 #%u args: %X %X %X %X %X %X", nq, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); } /* SWZ */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 544 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_3617F4: ;
    /* 3617F4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3617F5: lea ebp, [esp - 0x58] */
    ebp = (esp + 0xFFFFFFA8u);
    /* 3617F9: sub esp, 0x9c */
    esp = lf_sub(&fl, esp, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3617FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361800: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361801: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361802: mov edi, dword ptr [ebp + 0x70] */
    edi = U32((ebp + 0x70u), 0);
    /* 361805: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361808: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 36180A: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 36180B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 36180D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 36180E: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 361810: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 361811: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 361813: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 361816: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 361819: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 36181C: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 36181F: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 361822: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 361823: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 361826: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 361829: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 36182C: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 36182F: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 361832: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 361835: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 361838: jbe 0x361f2d */
    if (CC_BE(fl)) goto L_361F2D;
    /* 36183E: cmp dword ptr [ebp + 0x74], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x74u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 361842: jbe 0x361f2d */
    if (CC_BE(fl)) goto L_361F2D;
    /* 361848: mov ebx, dword ptr [ebp + 0x68] */
    ebx = U32((ebp + 0x68u), 0);
    /* 36184B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36184D: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 361850: jne 0x3618bf */
    if (CC_NE(fl)) goto L_3618BF;
    /* 361852: cmp dword ptr [ebp + 0x78], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 361856: jne 0x3618bf */
    if (CC_NE(fl)) goto L_3618BF;
    /* 361858: cmp dword ptr [ebp + 0x64], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 36185C: jne 0x3618bf */
    if (CC_NE(fl)) goto L_3618BF;
    /* 36185E: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361861: jne 0x361880 */
    if (CC_NE(fl)) goto L_361880;
    /* 361863: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361865: jb 0x3618bf */
    if (CC_B(fl)) goto L_3618BF;
    /* 361867: cmp dword ptr [ebp + 0x74], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x74u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36186A: jb 0x3618bf */
    if (CC_B(fl)) goto L_3618BF;
    /* 36186C: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36186F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361870: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361873: push dword ptr [ebp + 0x60] */
    { uint32_t lf_v = U32((ebp + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361876: call 0x36139c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0036139C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 16;
    /* 36187B: jmp 0x361f4a */
    goto L_361F4A;
L_361880: ;
    /* 361880: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361883: jne 0x3618a2 */
    if (CC_NE(fl)) goto L_3618A2;
    /* 361885: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361887: jb 0x3618bf */
    if (CC_B(fl)) goto L_3618BF;
    /* 361889: cmp dword ptr [ebp + 0x74], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x74u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36188C: jb 0x3618bf */
    if (CC_B(fl)) goto L_3618BF;
    /* 36188E: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361891: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361892: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361895: push dword ptr [ebp + 0x60] */
    { uint32_t lf_v = U32((ebp + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361898: call 0x36129e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0036129E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 36189D: jmp 0x361f4a */
    goto L_361F4A;
L_3618A2: ;
    /* 3618A2: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3618A4: jb 0x3618bf */
    if (CC_B(fl)) goto L_3618BF;
    /* 3618A6: cmp dword ptr [ebp + 0x74], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x74u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3618A9: jb 0x3618bf */
    if (CC_B(fl)) goto L_3618BF;
    /* 3618AB: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3618AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3618AF: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3618B2: push dword ptr [ebp + 0x60] */
    { uint32_t lf_v = U32((ebp + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3618B5: call 0x36119e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0036119E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 3618BA: jmp 0x361f4a */
    goto L_361F4A;
L_3618BF: ;
    /* 3618BF: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 3618C2: call 0x36105e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036105E)(eax);
    /* 3618C7: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 3618CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3618CC: mov edx, dword ptr [ebp + 0x74] */
    edx = U32((ebp + 0x74u), 0);
    /* 3618CF: mov dword ptr [ebp + 0x28], esi */
    U32((ebp + 0x28u), 0) = (uint32_t)(esi);
    /* 3618D2: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 3618D5: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 3618D8: jne 0x3618e2 */
    if (CC_NE(fl)) goto L_3618E2;
    /* 3618DA: and dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3618DD: and dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3618E0: jmp 0x3618ed */
    goto L_3618ED;
L_3618E2: ;
    /* 3618E2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3618E4: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3618E7: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 3618EA: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_3618ED: ;
    /* 3618ED: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3618EF: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 3618F2: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 3618F5: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 3618F8: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 3618FB: jne 0x36190b */
    if (CC_NE(fl)) goto L_36190B;
    /* 3618FD: and dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 361900: and dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 361903: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 361906: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 361909: jmp 0x361926 */
    goto L_361926;
L_36190B: ;
    /* 36190B: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 36190E: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 361911: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 361913: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 361916: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 361918: mov ebx, dword ptr [ebx + 8] */
    ebx = U32((ebx + 0x8u), 0);
    /* 36191B: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36191D: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 361920: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 361923: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_361926: ;
    /* 361926: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 361929: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36192B: jne 0x361932 */
    if (CC_NE(fl)) goto L_361932;
    /* 36192D: mov eax, edi */
    eax = edi;
    /* 36192F: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_361932: ;
    /* 361932: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 361934: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361935: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 361938: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361939: lea eax, [ebp + 0x2c] */
    eax = (ebp + 0x2Cu);
    /* 36193C: call 0x36107b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0036107B)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 361941: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 361944: mov dword ptr [ebp + 0x50], eax */
    U32((ebp + 0x50u), 0) = (uint32_t)(eax);
    /* 361947: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 36194A: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 36194D: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 361950: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361952: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361954: je 0x361f4a */
    if (CC_E(fl)) goto L_361F4A;
    /* 36195A: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36195D: je 0x361f4a */
    if (CC_E(fl)) goto L_361F4A;
    /* 361963: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 361965: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361968: test byte ptr [ebp + 0x14], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 36196C: mov edi, esi */
    edi = esi;
    /* 36196E: mov edx, dword ptr [ebp + edi - 0x38] */
    edx = U32((ebp + edi + 0xFFFFFFC8u), 0);
    /* 361972: mov ebx, dword ptr [ebp + edi - 0x44] */
    ebx = U32((ebp + edi + 0xFFFFFFBCu), 0);
    /* 361976: mov dword ptr [ebp + 0x74], edx */
    U32((ebp + 0x74u), 0) = (uint32_t)(edx);
    /* 361979: je 0x3619bf */
    if (CC_E(fl)) goto L_3619BF;
    /* 36197B: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 36197F: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 361982: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 361985: mov dword ptr [ebp + 0x20], 1 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x1u);
    /* 36198C: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 36198F: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 361992: jne 0x36199b */
    if (CC_NE(fl)) goto L_36199B;
    /* 361994: call 0x36267a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036267A)(esi);
    /* 361999: jmp 0x3619ad */
    goto L_3619AD;
L_36199B: ;
    /* 36199B: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 36199F: jne 0x3619a8 */
    if (CC_NE(fl)) goto L_3619A8;
    /* 3619A1: call 0x36290c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036290C)(esi);
    /* 3619A6: jmp 0x3619ad */
    goto L_3619AD;
L_3619A8: ;
    /* 3619A8: call 0x362b92 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362B92)(esi);
L_3619AD: ;
    /* 3619AD: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3619B0: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3619B3: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3619B6: je 0x361f4a */
    if (CC_E(fl)) goto L_361F4A;
    /* 3619BC: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
L_3619BF: ;
    /* 3619BF: test byte ptr [ebp - 4], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 3619C3: je 0x361a08 */
    if (CC_E(fl)) goto L_361A08;
    /* 3619C5: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3619C8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3619CB: and dword ptr [ebp + 0x1c], 0 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3619CF: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3619D3: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 3619D6: mov dword ptr [ebp + 0x20], 1 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x1u);
    /* 3619DD: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 3619E0: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 3619E3: jne 0x3619ec */
    if (CC_NE(fl)) goto L_3619EC;
    /* 3619E5: call 0x36267a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036267A)(esi);
    /* 3619EA: jmp 0x3619fe */
    goto L_3619FE;
L_3619EC: ;
    /* 3619EC: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3619F0: jne 0x3619f9 */
    if (CC_NE(fl)) goto L_3619F9;
    /* 3619F2: call 0x36290c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0036290C)(esi);
    /* 3619F7: jmp 0x3619fe */
    goto L_3619FE;
L_3619F9: ;
    /* 3619F9: call 0x362b92 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362B92)(esi);
L_3619FE: ;
    /* 3619FE: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 361A02: je 0x361f4a */
    if (CC_E(fl)) goto L_361F4A;
L_361A08: ;
    /* 361A08: mov ecx, dword ptr [ebp + 0x74] */
    ecx = U32((ebp + 0x74u), 0);
    /* 361A0B: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 361A0E: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 361A11: mov eax, ecx */
    eax = ecx;
    /* 361A13: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A15: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361A18: not eax */
    eax = ~eax;
    /* 361A1A: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 361A1C: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 361A1E: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 361A20: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A22: jae 0x361ef5 */
    if (CC_AE(fl)) goto L_361EF5;
    /* 361A28: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 361A2B: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 361A2E: mov eax, ebx */
    eax = ebx;
    /* 361A30: not eax */
    eax = ~eax;
    /* 361A32: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A34: lea edx, [ebx + ecx] */
    edx = (ebx + ecx);
    /* 361A37: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 361A39: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 361A3B: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 361A3D: jae 0x361ef5 */
    if (CC_AE(fl)) goto L_361EF5;
    /* 361A43: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 361A46: cmp eax, dword ptr [ebp + edi - 0x20] */
    (void)lf_sub(&fl, eax, U32((ebp + edi + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361A4A: jb 0x361ef5 */
    if (CC_B(fl)) goto L_361EF5;
    /* 361A50: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 361A53: cmp eax, dword ptr [ebp + edi - 0x2c] */
    (void)lf_sub(&fl, eax, U32((ebp + edi + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361A57: jb 0x361ef5 */
    if (CC_B(fl)) goto L_361EF5;
    /* 361A5D: test ecx, ebx */
    (void)lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A5F: je 0x361aa3 */
    if (CC_E(fl)) goto L_361AA3;
    /* 361A61: and dword ptr [ebp + 0x18], 0 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361A65: and dword ptr [ebp + 0x1c], 0 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361A69: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361A6C: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A6E: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A70: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361A74: mov edi, ecx */
    edi = ecx;
    /* 361A76: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 361A79: mov dword ptr [ebp + 0x24], edi */
    U32((ebp + 0x24u), 0) = (uint32_t)(edi);
    /* 361A7C: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 361A7F: jne 0x361a88 */
    if (CC_NE(fl)) goto L_361A88;
    /* 361A81: call 0x362c7c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362C7C)(esi);
    /* 361A86: jmp 0x361a9a */
    goto L_361A9A;
L_361A88: ;
    /* 361A88: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361A8C: jne 0x361a95 */
    if (CC_NE(fl)) goto L_361A95;
    /* 361A8E: call 0x362770 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362770)(esi);
    /* 361A93: jmp 0x361a9a */
    goto L_361A9A;
L_361A95: ;
    /* 361A95: call 0x362a06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362A06)(esi);
L_361A9A: ;
    /* 361A9A: add dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 361A9D: add dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 361AA0: sub dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(lf_sub(&fl, U32((ebp), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_361AA3: ;
    /* 361AA3: mov eax, ebx */
    eax = ebx;
    /* 361AA5: and eax, dword ptr [ebp] */
    eax = lf_logic(&fl, eax & U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361AA8: je 0x361ae2 */
    if (CC_E(fl)) goto L_361AE2;
    /* 361AAA: sub dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(lf_sub(&fl, U32((ebp), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 361AAD: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 361AB0: and dword ptr [ebp + 0x18], 0 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361AB4: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361AB8: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 361ABB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361ABE: mov dword ptr [ebp + 0x20], ecx */
    U32((ebp + 0x20u), 0) = (uint32_t)(ecx);
    /* 361AC1: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 361AC4: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 361AC7: jne 0x361ad0 */
    if (CC_NE(fl)) goto L_361AD0;
    /* 361AC9: call 0x362c7c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362C7C)(esi);
    /* 361ACE: jmp 0x361ae2 */
    goto L_361AE2;
L_361AD0: ;
    /* 361AD0: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361AD4: jne 0x361add */
    if (CC_NE(fl)) goto L_361ADD;
    /* 361AD6: call 0x362770 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362770)(esi);
    /* 361ADB: jmp 0x361ae2 */
    goto L_361AE2;
L_361ADD: ;
    /* 361ADD: call 0x362a06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362A06)(esi);
L_361AE2: ;
    /* 361AE2: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 361AE5: test dword ptr [ebp + 0x74], edi */
    (void)lf_logic(&fl, U32((ebp + 0x74u), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 361AE8: je 0x361b2b */
    if (CC_E(fl)) goto L_361B2B;
    /* 361AEA: and dword ptr [ebp + 0x18], 0 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361AEE: and dword ptr [ebp + 0x1c], 0 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361AF2: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 361AF5: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 361AF7: and edi, dword ptr [ebp + 0x74] */
    edi = lf_logic(&fl, edi & U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361AFA: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361AFE: mov dword ptr [ebp + 0x20], edi */
    U32((ebp + 0x20u), 0) = (uint32_t)(edi);
    /* 361B01: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 361B04: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 361B07: jne 0x361b10 */
    if (CC_NE(fl)) goto L_361B10;
    /* 361B09: call 0x362c7c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362C7C)(esi);
    /* 361B0E: jmp 0x361b22 */
    goto L_361B22;
L_361B10: ;
    /* 361B10: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361B14: jne 0x361b1d */
    if (CC_NE(fl)) goto L_361B1D;
    /* 361B16: call 0x362770 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362770)(esi);
    /* 361B1B: jmp 0x361b22 */
    goto L_361B22;
L_361B1D: ;
    /* 361B1D: call 0x362a06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362A06)(esi);
L_361B22: ;
    /* 361B22: add dword ptr [ebp + 0x14], edi */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 361B25: add dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 361B28: sub dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_361B2B: ;
    /* 361B2B: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 361B2E: and eax, dword ptr [ebp - 4] */
    eax = lf_logic(&fl, eax & U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361B31: je 0x361b6b */
    if (CC_E(fl)) goto L_361B6B;
    /* 361B33: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 361B36: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361B39: and dword ptr [ebp + 0x1c], 0 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361B3D: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361B41: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 361B44: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 361B47: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 361B4A: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 361B4D: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 361B50: jne 0x361b59 */
    if (CC_NE(fl)) goto L_361B59;
    /* 361B52: call 0x362c7c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362C7C)(esi);
    /* 361B57: jmp 0x361b6b */
    goto L_361B6B;
L_361B59: ;
    /* 361B59: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361B5D: jne 0x361b66 */
    if (CC_NE(fl)) goto L_361B66;
    /* 361B5F: call 0x362770 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362770)(esi);
    /* 361B64: jmp 0x361b6b */
    goto L_361B6B;
L_361B66: ;
    /* 361B66: call 0x362a06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362A06)(esi);
L_361B6B: ;
    /* 361B6B: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 361B6E: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361B71: and eax, 0xffffffc0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 361B74: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361B78: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 361B7B: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 361B7E: lea ecx, [ebp + 0x2c] */
    ecx = (ebp + 0x2Cu);
    /* 361B81: jne 0x361cb1 */
    if (CC_NE(fl)) goto L_361CB1;
    /* 361B87: and eax, 0xffffffe0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 361B8A: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 361B8D: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003610DC)(ecx, P_U32(esp, 0)); esp += 4;
    /* 361B92: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361B95: lea ecx, [ebp + 0x2c] */
    ecx = (ebp + 0x2Cu);
    /* 361B98: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 361B9B: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00361105)(ecx, P_U32(esp, 0)); esp += 4;
    /* 361BA0: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 361BA3: shr dword ptr [ebp - 4], 3 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 361BA7: mov dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(eax);
    /* 361BAA: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 361BAD: imul eax, dword ptr [ebp - 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFF8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 361BB1: add eax, dword ptr [ebp - 0x14] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361BB4: shr dword ptr [ebp], 2 */
    U32((ebp), 0) = (uint32_t)(lf_shr(&fl, U32((ebp), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 361BB8: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 361BBB: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 361BBE: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361BC1: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 361BC4: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 361BC7: mov edi, dword ptr [ebp + 4] */
    edi = U32((ebp + 0x4u), 0);
    /* 361BCA: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 361BCD: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361BD0: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 361BD3: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 361BD6: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 361BD9: jmp 0x361be4 */
    goto L_361BE4;
L_361BE4: ;
    /* 361BE4: mov eax, ebx */
    eax = ebx;
    /* 361BE6: movups xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 361BE9: movups xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 361BED: movups xmm2, xmmword ptr [esi + edx] */
    lf_load_ps(&xm2, (esi + edx));
    /* 361BF1: movups xmm6, xmmword ptr [esi + edx + 0x10] */
    lf_load_ps(&xm6, (esi + edx + 0x10u));
    /* 361BF6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 361BF9: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 361BFC: lea esi, [esi + edx*2] */
    esi = (esi + edx * 2);
    /* 361BFF: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361C01: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 361C04: movhlps xmm2, xmm1 */
    xm2.u[0] = xm1.u[2]; xm2.u[1] = xm1.u[3];
    /* 361C07: movlhps xmm4, xmm6 */
    xm4.u[2] = xm6.u[0]; xm4.u[3] = xm6.u[1];
    /* 361C0A: movhlps xmm6, xmm5 */
    xm6.u[0] = xm5.u[2]; xm6.u[1] = xm5.u[3];
    /* 361C0D: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 361C10: movups xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 361C14: movups xmm3, xmmword ptr [esi + edx] */
    lf_load_ps(&xm3, (esi + edx));
    /* 361C18: movups xmm7, xmmword ptr [esi + edx + 0x10] */
    lf_load_ps(&xm7, (esi + edx + 0x10u));
    /* 361C1D: movntps xmmword ptr [edi + eax*4], xmm0 */
    lf_store_ps((edi + eax * 4), &xm0);
    /* 361C21: movntps xmmword ptr [edi + eax*4 + 0x10], xmm2 */
    lf_store_ps((edi + eax * 4 + 0x10u), &xm2);
    /* 361C26: movntps xmmword ptr [edi + eax*4 + 0x40], xmm4 */
    lf_store_ps((edi + eax * 4 + 0x40u), &xm4);
    /* 361C2B: movntps xmmword ptr [edi + eax*4 + 0x50], xmm6 */
    lf_store_ps((edi + eax * 4 + 0x50u), &xm6);
    /* 361C30: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 361C33: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 361C36: movlhps xmm1, xmm3 */
    xm1.u[2] = xm3.u[0]; xm1.u[3] = xm3.u[1];
    /* 361C39: movhlps xmm3, xmm0 */
    xm3.u[0] = xm0.u[2]; xm3.u[1] = xm0.u[3];
    /* 361C3C: movlhps xmm5, xmm7 */
    xm5.u[2] = xm7.u[0]; xm5.u[3] = xm7.u[1];
    /* 361C3F: movhlps xmm7, xmm4 */
    xm7.u[0] = xm4.u[2]; xm7.u[1] = xm4.u[3];
    /* 361C42: movntps xmmword ptr [edi + eax*4 + 0x20], xmm1 */
    lf_store_ps((edi + eax * 4 + 0x20u), &xm1);
    /* 361C47: movntps xmmword ptr [edi + eax*4 + 0x30], xmm3 */
    lf_store_ps((edi + eax * 4 + 0x30u), &xm3);
    /* 361C4C: movntps xmmword ptr [edi + eax*4 + 0x60], xmm5 */
    lf_store_ps((edi + eax * 4 + 0x60u), &xm5);
    /* 361C51: movntps xmmword ptr [edi + eax*4 + 0x70], xmm7 */
    lf_store_ps((edi + eax * 4 + 0x70u), &xm7);
    /* 361C56: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361C58: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361C5A: nop  */
    /* 361C5B: nop  */
    /* 361C5C: nop  */
    /* 361C5D: nop  */
    /* 361C5E: nop  */
    /* 361C5F: nop  */
    /* 361C60: nop  */
    /* 361C61: nop  */
    /* 361C62: nop  */
    /* 361C63: nop  */
    /* 361C64: nop  */
    /* 361C65: nop  */
    /* 361C66: nop  */
    /* 361C67: nop  */
    /* 361C68: nop  */
    /* 361C69: nop  */
    /* 361C6A: nop  */
    /* 361C6B: nop  */
    /* 361C6C: nop  */
    /* 361C6D: nop  */
    /* 361C6E: nop  */
    /* 361C6F: nop  */
    /* 361C70: nop  */
    /* 361C71: nop  */
    /* 361C72: nop  */
    /* 361C73: nop  */
    /* 361C74: nop  */
    /* 361C75: nop  */
    /* 361C76: sub ebx, dword ptr [ebp + 0x6c] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361C79: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 361C7C: and ebx, dword ptr [ebp + 0x38] */
    ebx = lf_logic(&fl, ebx & U32((ebp + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361C7F: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 361C82: jne 0x361be4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_361BE4; }
    /* 361C88: mov esi, dword ptr [ebp + 0x60] */
    esi = U32((ebp + 0x60u), 0);
    /* 361C8B: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 361C8E: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 361C91: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 361C94: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 361C97: sub ecx, dword ptr [ebp + 0x74] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361C9A: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 361C9D: and ecx, dword ptr [ebp + 0x3c] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361CA0: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 361CA3: dec dword ptr [ebp] */
    { uint32_t lf_c = fl.cf;
      U32((ebp), 0) = (uint32_t)(lf_dec(&fl, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 361CA6: jne 0x361be4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_361BE4; }
    /* 361CAC: jmp 0x361f4a */
    goto L_361F4A;
L_361CB1: ;
    /* 361CB1: and eax, 0xffffff80 */
    eax = lf_logic(&fl, eax & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 361CB4: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 361CB7: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003610DC)(ecx, P_U32(esp, 0)); esp += 4;
    /* 361CBC: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 361CBF: lea ecx, [ebp + 0x2c] */
    ecx = (ebp + 0x2Cu);
    /* 361CC2: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 361CC5: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00361105)(ecx, P_U32(esp, 0)); esp += 4;
    /* 361CCA: shr dword ptr [ebp - 4], 3 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 361CCE: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361CD2: mov dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(eax);
    /* 361CD5: jne 0x361de6 */
    if (CC_NE(fl)) goto L_361DE6;
    /* 361CDB: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 361CDE: imul eax, dword ptr [ebp - 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFF8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 361CE2: add eax, dword ptr [ebp - 0x14] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361CE5: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 361CE8: shr dword ptr [ebp], 3 */
    U32((ebp), 0) = (uint32_t)(lf_shr(&fl, U32((ebp), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 361CEC: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 361CEF: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 361CF2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361CF5: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 361CF8: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 361CFB: mov edi, dword ptr [ebp + 4] */
    edi = U32((ebp + 0x4u), 0);
    /* 361CFE: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 361D01: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 361D03: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 361D06: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 361D09: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 361D0C: jmp 0x361d14 */
    goto L_361D14;
L_361D14: ;
    /* 361D14: movups xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 361D17: movups xmm1, xmmword ptr [esi + edx] */
    lf_load_ps(&xm1, (esi + edx));
    /* 361D1B: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D1D: mov eax, ebx */
    eax = ebx;
    /* 361D1F: movups xmm4, xmmword ptr [esi + edx] */
    lf_load_ps(&xm4, (esi + edx));
    /* 361D23: movups xmm5, xmmword ptr [esi + edx*2] */
    lf_load_ps(&xm5, (esi + edx * 2));
    /* 361D27: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D29: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 361D2C: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 361D2F: unpckhps xmm6, xmm5 */
    lf_unpckhps(&xm6, &xm5);
    /* 361D32: lea esi, [esi + edx*4] */
    esi = (esi + edx * 4);
    /* 361D35: unpckhps xmm2, xmm1 */
    lf_unpckhps(&xm2, &xm1);
    /* 361D38: unpcklps xmm4, xmm5 */
    lf_unpcklps(&xm4, &xm5);
    /* 361D3B: movups xmm3, xmmword ptr [esi] */
    lf_load_ps(&xm3, (esi));
    /* 361D3E: movups xmm5, xmmword ptr [esi + edx] */
    lf_load_ps(&xm5, (esi + edx));
    /* 361D42: movups xmm7, xmmword ptr [esi + edx*2] */
    lf_load_ps(&xm7, (esi + edx * 2));
    /* 361D46: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D48: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 361D4B: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 361D4E: movntps xmmword ptr [edi + eax*2], xmm0 */
    lf_store_ps((edi + eax * 2), &xm0);
    /* 361D52: movntps xmmword ptr [edi + eax*2 + 0x10], xmm4 */
    lf_store_ps((edi + eax * 2 + 0x10u), &xm4);
    /* 361D57: movntps xmmword ptr [edi + eax*2 + 0x20], xmm2 */
    lf_store_ps((edi + eax * 2 + 0x20u), &xm2);
    /* 361D5C: movntps xmmword ptr [edi + eax*2 + 0x30], xmm6 */
    lf_store_ps((edi + eax * 2 + 0x30u), &xm6);
    /* 361D61: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 361D64: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 361D67: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 361D6A: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 361D6D: unpckhps xmm1, xmm3 */
    lf_unpckhps(&xm1, &xm3);
    /* 361D70: unpckhps xmm5, xmm7 */
    lf_unpckhps(&xm5, &xm7);
    /* 361D73: movntps xmmword ptr [edi + eax*2 + 0x40], xmm0 */
    lf_store_ps((edi + eax * 2 + 0x40u), &xm0);
    /* 361D78: movntps xmmword ptr [edi + eax*2 + 0x50], xmm4 */
    lf_store_ps((edi + eax * 2 + 0x50u), &xm4);
    /* 361D7D: movntps xmmword ptr [edi + eax*2 + 0x60], xmm1 */
    lf_store_ps((edi + eax * 2 + 0x60u), &xm1);
    /* 361D82: movntps xmmword ptr [edi + eax*2 + 0x70], xmm5 */
    lf_store_ps((edi + eax * 2 + 0x70u), &xm5);
    /* 361D87: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D89: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D8B: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D8D: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361D8F: sub ebx, dword ptr [ebp + 0x6c] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361D92: nop  */
    /* 361D93: nop  */
    /* 361D94: nop  */
    /* 361D95: nop  */
    /* 361D96: nop  */
    /* 361D97: nop  */
    /* 361D98: nop  */
    /* 361D99: nop  */
    /* 361D9A: nop  */
    /* 361D9B: nop  */
    /* 361D9C: nop  */
    /* 361D9D: nop  */
    /* 361D9E: nop  */
    /* 361D9F: nop  */
    /* 361DA0: nop  */
    /* 361DA1: nop  */
    /* 361DA2: nop  */
    /* 361DA3: nop  */
    /* 361DA4: nop  */
    /* 361DA5: nop  */
    /* 361DA6: nop  */
    /* 361DA7: nop  */
    /* 361DA8: nop  */
    /* 361DA9: nop  */
    /* 361DAA: nop  */
    /* 361DAB: nop  */
    /* 361DAC: nop  */
    /* 361DAD: nop  */
    /* 361DAE: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 361DB1: and ebx, dword ptr [ebp + 0x38] */
    ebx = lf_logic(&fl, ebx & U32((ebp + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361DB4: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 361DB7: jne 0x361d14 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_361D14; }
    /* 361DBD: mov esi, dword ptr [ebp + 0x60] */
    esi = U32((ebp + 0x60u), 0);
    /* 361DC0: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 361DC3: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 361DC6: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 361DC9: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 361DCC: sub ecx, dword ptr [ebp + 0x74] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361DCF: lea esi, [esi + eax*8] */
    esi = (esi + eax * 8);
    /* 361DD2: and ecx, dword ptr [ebp + 0x3c] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361DD5: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 361DD8: dec dword ptr [ebp] */
    { uint32_t lf_c = fl.cf;
      U32((ebp), 0) = (uint32_t)(lf_dec(&fl, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 361DDB: jne 0x361d14 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_361D14; }
    /* 361DE1: jmp 0x361f4a */
    goto L_361F4A;
L_361DE6: ;
    /* 361DE6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 361DE9: imul eax, dword ptr [ebp + 0x28] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x28u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 361DED: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 361DF0: imul ecx, dword ptr [ebp - 8] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0xFFFFFFF8u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 361DF4: add eax, dword ptr [ebp - 0x14] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361DF7: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361DF9: shr dword ptr [ebp], 3 */
    U32((ebp), 0) = (uint32_t)(lf_shr(&fl, U32((ebp), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 361DFD: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 361E00: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361E03: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 361E06: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 361E09: mov edi, dword ptr [ebp + 4] */
    edi = U32((ebp + 0x4u), 0);
    /* 361E0C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 361E0F: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 361E12: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 361E15: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 361E18: jmp 0x361e24 */
    goto L_361E24;
L_361E24: ;
    /* 361E24: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 361E27: movq mm1, qword ptr [esi + edx] */
    mmx[1] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 361E2B: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E2D: mov eax, ebx */
    eax = ebx;
    /* 361E2F: movq mm4, qword ptr [esi + edx] */
    mmx[4] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 361E33: movq mm5, qword ptr [esi + edx*2] */
    mmx[5] = ((uint64_t)U32((esi + edx * 2), 0) | ((uint64_t)U32((esi + edx * 2), 4) << 32));
    /* 361E37: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E39: movq mm2, mm0 */
    mmx[2] = mmx[0];
    /* 361E3C: movq mm6, mm4 */
    mmx[6] = mmx[4];
    /* 361E3F: punpckhwd mm6, mm5 */
    mmx[6] = lf_mm_punpckhwd(mmx[6], mmx[5]);
    /* 361E42: lea esi, [esi + edx*4] */
    esi = (esi + edx * 4);
    /* 361E45: punpckhwd mm2, mm1 */
    mmx[2] = lf_mm_punpckhwd(mmx[2], mmx[1]);
    /* 361E48: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 361E4B: movq mm3, qword ptr [esi] */
    mmx[3] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 361E4E: movq mm5, qword ptr [esi + edx] */
    mmx[5] = ((uint64_t)U32((esi + edx), 0) | ((uint64_t)U32((esi + edx), 4) << 32));
    /* 361E52: movq mm7, qword ptr [esi + edx*2] */
    mmx[7] = ((uint64_t)U32((esi + edx * 2), 0) | ((uint64_t)U32((esi + edx * 2), 4) << 32));
    /* 361E56: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E58: punpcklwd mm0, mm1 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[1]);
    /* 361E5B: movq mm1, qword ptr [esi] */
    mmx[1] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 361E5E: movq qword ptr [edi + eax], mm0 */
    U32((edi + eax), 0) = (uint32_t)mmx[0]; U32((edi + eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 361E62: movq qword ptr [edi + eax + 8], mm4 */
    U32((edi + eax + 0x8u), 0) = (uint32_t)mmx[4]; U32((edi + eax + 0x8u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 361E67: movq qword ptr [edi + eax + 0x10], mm2 */
    U32((edi + eax + 0x10u), 0) = (uint32_t)mmx[2]; U32((edi + eax + 0x10u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 361E6C: movq qword ptr [edi + eax + 0x18], mm6 */
    U32((edi + eax + 0x18u), 0) = (uint32_t)mmx[6]; U32((edi + eax + 0x18u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 361E71: movq mm0, mm1 */
    mmx[0] = mmx[1];
    /* 361E74: movq mm4, mm5 */
    mmx[4] = mmx[5];
    /* 361E77: punpcklwd mm0, mm3 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[3]);
    /* 361E7A: punpcklwd mm4, mm7 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[7]);
    /* 361E7D: punpckhwd mm1, mm3 */
    mmx[1] = lf_mm_punpckhwd(mmx[1], mmx[3]);
    /* 361E80: punpckhwd mm5, mm7 */
    mmx[5] = lf_mm_punpckhwd(mmx[5], mmx[7]);
    /* 361E83: movq qword ptr [edi + eax + 0x20], mm0 */
    U32((edi + eax + 0x20u), 0) = (uint32_t)mmx[0]; U32((edi + eax + 0x20u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 361E88: movq qword ptr [edi + eax + 0x28], mm4 */
    U32((edi + eax + 0x28u), 0) = (uint32_t)mmx[4]; U32((edi + eax + 0x28u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 361E8D: movq qword ptr [edi + eax + 0x30], mm1 */
    U32((edi + eax + 0x30u), 0) = (uint32_t)mmx[1]; U32((edi + eax + 0x30u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 361E92: movq qword ptr [edi + eax + 0x38], mm5 */
    U32((edi + eax + 0x38u), 0) = (uint32_t)mmx[5]; U32((edi + eax + 0x38u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 361E97: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E99: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E9B: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E9D: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361E9F: sub ebx, dword ptr [ebp + 0x6c] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361EA2: nop  */
    /* 361EA3: nop  */
    /* 361EA4: nop  */
    /* 361EA5: nop  */
    /* 361EA6: nop  */
    /* 361EA7: nop  */
    /* 361EA8: nop  */
    /* 361EA9: nop  */
    /* 361EAA: nop  */
    /* 361EAB: nop  */
    /* 361EAC: nop  */
    /* 361EAD: nop  */
    /* 361EAE: nop  */
    /* 361EAF: nop  */
    /* 361EB0: nop  */
    /* 361EB1: nop  */
    /* 361EB2: nop  */
    /* 361EB3: nop  */
    /* 361EB4: nop  */
    /* 361EB5: nop  */
    /* 361EB6: nop  */
    /* 361EB7: nop  */
    /* 361EB8: nop  */
    /* 361EB9: nop  */
    /* 361EBA: nop  */
    /* 361EBB: nop  */
    /* 361EBC: nop  */
    /* 361EBD: nop  */
    /* 361EBE: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 361EC1: and ebx, dword ptr [ebp + 0x38] */
    ebx = lf_logic(&fl, ebx & U32((ebp + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361EC4: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 361EC7: jne 0x361e24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_361E24; }
    /* 361ECD: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 361ED0: mov ebx, dword ptr [ebp + 0x64] */
    ebx = U32((ebp + 0x64u), 0);
    /* 361ED3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 361ED6: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 361ED9: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 361EDC: sub ecx, dword ptr [ebp + 0x74] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361EDF: lea esi, [esi + eax*8] */
    esi = (esi + eax * 8);
    /* 361EE2: and ecx, dword ptr [ebp + 0x3c] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 361EE5: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 361EE8: dec dword ptr [ebp] */
    { uint32_t lf_c = fl.cf;
      U32((ebp), 0) = (uint32_t)(lf_dec(&fl, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 361EEB: jne 0x361e24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_361E24; }
    /* 361EF1: emms  */
    /* 361EF3: jmp 0x361f4a */
    goto L_361F4A;
L_361EF5: ;
    /* 361EF5: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 361EF8: and dword ptr [ebp + 0x18], 0 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361EFC: and dword ptr [ebp + 0x1c], 0 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 361F00: cmp dword ptr [ebp + 0x28], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 361F04: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 361F07: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 361F0A: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 361F0D: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 361F10: jne 0x361f19 */
    if (CC_NE(fl)) goto L_361F19;
    /* 361F12: call 0x362c7c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362C7C)(esi);
    /* 361F17: jmp 0x361f4a */
    goto L_361F4A;
L_361F19: ;
    /* 361F19: cmp dword ptr [ebp + 0x28], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x28u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361F1D: jne 0x361f26 */
    if (CC_NE(fl)) goto L_361F26;
    /* 361F1F: call 0x362770 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362770)(esi);
    /* 361F24: jmp 0x361f4a */
    goto L_361F4A;
L_361F26: ;
    /* 361F26: call 0x362a06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00362A06)(esi);
    /* 361F2B: jmp 0x361f4a */
    goto L_361F4A;
L_361F2D: ;
    /* 361F2D: mov esi, dword ptr [ebp + 0x60] */
    esi = U32((ebp + 0x60u), 0);
    /* 361F30: mov ecx, edi */
    ecx = edi;
    /* 361F32: imul ecx, dword ptr [ebp + 0x74] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x74u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 361F36: imul ecx, dword ptr [ebp + 0x7c] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x7Cu), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 361F3A: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
    /* 361F3D: mov edx, ecx */
    edx = ecx;
    /* 361F3F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 361F42: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 361F44: mov ecx, edx */
    ecx = edx;
    /* 361F46: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 361F48: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_361F4A: ;
    /* 361F4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 361F4B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 361F4C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 361F4D: add ebp, 0x58 */
    ebp = lf_add(&fl, ebp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 361F50: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 361F51: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
