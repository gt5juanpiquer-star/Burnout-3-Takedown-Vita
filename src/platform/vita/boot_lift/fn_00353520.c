/* 0x00353520 — elevado automáticamente de 474 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CAF0(void);
extern void fn_0034D7B0(void);
extern void fn_0034F950(void);
extern void fn_00351C80(void);
extern void fn_00355700(void);
extern void fn_00355790(void);
extern void fn_003559B0(void);
extern void fn_00355C40(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00353520(void)
{
    XB_COV(8540);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_353520: ;
    /* 353520: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353521: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 353526: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353527: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 35352B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35352D: lea ecx, [ecx] */
    ecx = (ecx);
L_353530: ;
    /* 353530: push 0x35c1f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C1F0u;
    /* 353535: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353536: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35353B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35353C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 35353F: jb 0x353530 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_353530; }
    /* 353541: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353542: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353543: mov ebp, 0x35ca28 */
    ebp = 0x35CA28u;
    /* 353548: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353549: mov esi, 0xffffff74 */
    esi = 0xFFFFFF74u;
    /* 35354E: sub ebp, 0xb0 */
    ebp = lf_sub(&fl, ebp, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 353554: mov ebx, 0xe4 */
    ebx = 0xE4u;
    /* 353559: lea esp, [esp] */
    esp = (esp);
L_353560: ;
    /* 353560: cmp ebx, 0x268 */
    (void)lf_sub(&fl, ebx, 0x268u, 0xFFFFFFFFu, 0x80000000u);
    /* 353566: je 0x3535bd */
    if (CC_E(fl)) goto L_3535BD;
    /* 353568: cmp ebx, 0x1f8 */
    (void)lf_sub(&fl, ebx, 0x1F8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35356E: je 0x3535bd */
    if (CC_E(fl)) goto L_3535BD;
    /* 353570: cmp ebx, 0x1fc */
    (void)lf_sub(&fl, ebx, 0x1FCu, 0xFFFFFFFFu, 0x80000000u);
    /* 353576: je 0x3535bd */
    if (CC_E(fl)) goto L_3535BD;
    /* 353578: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35357A: mov edi, dword ptr [esi + 0x35c8e4] */
    edi = U32((esi + 0x35C8E4u), 0);
    /* 353580: jge 0x353597 */
    if (CC_GE(fl)) goto L_353597;
    /* 353582: mov ecx, dword ptr [esi + 0x3a86c0] */
    ecx = U32((esi + 0x3A86C0u), 0);
    /* 353588: mov edx, edi */
    edx = edi;
    /* 35358A: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 35358F: mov dword ptr [esi + 0x360068], edi */
    U32((esi + 0x360068u), 0) = (uint32_t)(edi);
    /* 353595: jmp 0x3535bd */
    goto L_3535BD;
L_353597: ;
    /* 353597: cmp esi, 0xb0 */
    (void)lf_sub(&fl, esi, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35359D: jge 0x3535b9 */
    if (CC_GE(fl)) goto L_3535B9;
    /* 35359F: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 3535A4: mov ecx, dword ptr [esi + 0x3a84a0] */
    ecx = U32((esi + 0x3A84A0u), 0);
    /* 3535AA: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3535AC: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 3535B1: mov dword ptr [esi + 0x360068], edi */
    U32((esi + 0x360068u), 0) = (uint32_t)(edi);
    /* 3535B7: jmp 0x3535bd */
    goto L_3535BD;
L_3535B9: ;
    /* 3535B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3535BA: call dword ptr [esi + ebp] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + ebp), 0))(P_U32(esp, 0));
    esp += 4;
L_3535BD: ;
    /* 3535BD: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3535C0: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3535C3: cmp ebx, 0x298 */
    (void)lf_sub(&fl, ebx, 0x298u, 0xFFFFFFFFu, 0x80000000u);
    /* 3535C9: jb 0x353560 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_353560; }
    /* 3535CB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3535CF: mov ecx, dword ptr [eax + 0x1a20] */
    ecx = U32((eax + 0x1A20u), 0);
    /* 3535D5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3535D7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3535D9: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 3535DC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3535DD: call dword ptr [0x35ca44] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0035CA44u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3535E3: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3535E5: mov dword ptr [esp + 0x10], 0x41b0c */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x41B0Cu);
    /* 3535ED: mov ebx, 0xf88 */
    ebx = 0xF88u;
L_3535F2: ;
    /* 3535F2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3535F4: ;
    /* 3535F4: movzx ecx, byte ptr [esi + 0x35c838] */
    ecx = U8((esi + 0x35C838u), 0);
    /* 3535FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3535FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3535FD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3535FE: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 353603: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 353604: cmp esi, 0x20 */
    (void)lf_sub(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 353607: jb 0x3535f4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3535F4; }
    /* 353609: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35360A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35360B: call 0x355790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355790)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 353610: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 353616: mov edi, dword ptr [ebx + esi] */
    edi = U32((ebx + esi), 0);
    /* 353619: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35361B: je 0x35363b */
    if (CC_E(fl)) goto L_35363B;
    /* 35361D: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 35361F: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 353622: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353628: mov eax, ecx */
    eax = ecx;
    /* 35362A: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35362F: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 353632: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 353634: jne 0x35363b */
    if (CC_NE(fl)) goto L_35363B;
    /* 353636: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_35363B: ;
    /* 35363B: mov dword ptr [ebx + esi], 0 */
    U32((ebx + esi), 0) = (uint32_t)(0x0u);
    /* 353642: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 353644: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 353647: jb 0x353657 */
    if (CC_B(fl)) goto L_353657;
    /* 353649: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 35364E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35364F: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 353651: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353652: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_353657: ;
    /* 353657: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 35365B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 35365D: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 353664: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353667: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 353669: mov dword ptr [ebx + esi - 0xf7c], 0x80000000 */
    U32((ebx + esi + 0xFFFFF084u), 0) = (uint32_t)(0x80000000u);
    /* 353674: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 353679: or eax, 0x4800 */
    eax = lf_logic(&fl, eax | 0x4800u, 0xFFFFFFFFu, 0x80000000u);
    /* 35367E: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353681: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 353684: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 353685: cmp ebx, 0xf98 */
    (void)lf_sub(&fl, ebx, 0xF98u, 0xFFFFFFFFu, 0x80000000u);
    /* 35368B: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 353690: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 353694: jb 0x3535f2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3535F2; }
    /* 35369A: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3536A0: mov edx, eax */
    edx = eax;
    /* 3536A2: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3536A8: mov eax, 0x3f080000 */
    eax = 0x3F080000u;
    /* 3536AD: mov dword ptr [0x35d868], 4 */
    U32(0x0035D868u, 0) = (uint32_t)(0x4u);
    /* 3536B7: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 3536BD: mov dword ptr [0x35d878], 2 */
    U32(0x0035D878u, 0) = (uint32_t)(0x2u);
    /* 3536C7: mov dword ptr [esi + 0xef8], eax */
    U32((esi + 0xEF8u), 0) = (uint32_t)(eax);
    /* 3536CD: mov dword ptr [esi + 0xefc], eax */
    U32((esi + 0xEFCu), 0) = (uint32_t)(eax);
    /* 3536D3: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
    /* 3536D8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3536DA: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3536DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3536DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3536DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3536E0: jb 0x3536f0 */
    if (CC_B(fl)) goto L_3536F0;
    /* 3536E2: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3536E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3536E8: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3536EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3536EB: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3536F0: ;
    /* 3536F0: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 3536F5: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3536F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3536F8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3536F9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
