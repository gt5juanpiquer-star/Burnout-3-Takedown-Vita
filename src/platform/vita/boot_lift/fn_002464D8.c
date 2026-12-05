/* 0x002464D8 — elevado automáticamente de 384 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _localtime [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00246658(void);
extern void fn_0024B46B(void);
extern void fn_0024B4B7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002464D8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6436);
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
    esp = lf_base + 176 - 40;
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
L_2464D8: ;
    /* 2464D8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2464D9: mov ebp, esp */
    ebp = esp;
    /* 2464DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2464DC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2464DF: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2464E2: jge 0x2464eb */
    if (CC_GE(fl)) goto L_2464EB;
    /* 2464E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2464E6: jmp 0x24661d */
    goto L_24661D;
L_2464EB: ;
    /* 2464EB: call 0x24b46b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024B46B)();
    /* 2464F0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2464F2: cmp eax, 0x3f480 */
    (void)lf_sub(&fl, eax, 0x3F480u, 0xFFFFFFFFu, 0x80000000u);
    /* 2464F7: jle 0x246551 */
    if (CC_LE(fl)) goto L_246551;
    /* 2464F9: cmp eax, 0x7ffc0b7f */
    (void)lf_sub(&fl, eax, 0x7FFC0B7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2464FE: jge 0x246551 */
    if (CC_GE(fl)) goto L_246551;
    /* 246500: sub eax, dword ptr [0x3c6c90] */
    eax = lf_sub(&fl, eax, U32(0x003C6C90u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246506: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 246509: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 24650C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24650D: call 0x246658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00246658)(P_U32(esp, 0));
    /* 246512: cmp dword ptr [0x3c6c94], 0 */
    (void)lf_sub(&fl, U32(0x003C6C94u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246519: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24651A: mov esi, eax */
    esi = eax;
    /* 24651C: je 0x24661b */
    if (CC_E(fl)) goto L_24661B;
    /* 246522: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246523: call 0x24b4b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B4B7)(P_U32(esp, 0));
    /* 246528: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24652A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24652B: je 0x24661b */
    if (CC_E(fl)) goto L_24661B;
    /* 246531: mov eax, dword ptr [0x3c6c98] */
    eax = U32(0x003C6C98u, 0);
    /* 246536: sub dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 246539: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 24653C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24653D: call 0x246658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00246658)(P_U32(esp, 0));
    /* 246542: mov esi, eax */
    esi = eax;
    /* 246544: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246545: mov dword ptr [esi + 0x20], 1 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x1u);
    /* 24654C: jmp 0x24661b */
    goto L_24661B;
L_246551: ;
    /* 246551: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246552: call 0x246658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00246658)(P_U32(esp, 0));
    /* 246557: cmp dword ptr [0x3c6c94], 0 */
    (void)lf_sub(&fl, U32(0x003C6C94u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24655E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24655F: mov esi, eax */
    esi = eax;
    /* 246561: je 0x24658b */
    if (CC_E(fl)) goto L_24658B;
    /* 246563: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246564: call 0x24b4b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B4B7)(P_U32(esp, 0));
    /* 246569: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24656B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24656C: je 0x24658b */
    if (CC_E(fl)) goto L_24658B;
    /* 24656E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 246570: sub eax, dword ptr [0x3c6c98] */
    eax = lf_sub(&fl, eax, U32(0x003C6C98u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246576: sub eax, dword ptr [0x3c6c90] */
    eax = lf_sub(&fl, eax, U32(0x003C6C90u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24657C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 24657F: mov dword ptr [esi + 0x20], 1 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x1u);
    /* 246586: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 246589: jmp 0x246596 */
    goto L_246596;
L_24658B: ;
    /* 24658B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24658D: sub eax, dword ptr [0x3c6c90] */
    eax = lf_sub(&fl, eax, U32(0x003C6C90u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246593: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_246596: ;
    /* 246596: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246597: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 246599: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24659A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24659B: mov ebx, ecx */
    ebx = ecx;
    /* 24659D: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24659F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2465A1: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 2465A3: jge 0x2465ac */
    if (CC_GE(fl)) goto L_2465AC;
    /* 2465A5: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2465A7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 2465A9: sub dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_2465AC: ;
    /* 2465AC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2465AF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2465B0: mov ebx, ecx */
    ebx = ecx;
    /* 2465B2: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2465B4: add eax, dword ptr [esi + 4] */
    eax = lf_add(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2465B7: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2465BA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2465BB: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2465BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2465BE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2465C0: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 2465C3: jge 0x2465ce */
    if (CC_GE(fl)) goto L_2465CE;
    /* 2465C5: add edx, 0x3c */
    edx = lf_add(&fl, edx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2465C8: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 2465CB: sub dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_2465CE: ;
    /* 2465CE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2465D1: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2465D2: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2465D4: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 2465D6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2465D7: add eax, dword ptr [esi + 8] */
    eax = lf_add(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2465DA: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2465DD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2465DE: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2465E0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2465E2: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 2465E5: jge 0x2465ef */
    if (CC_GE(fl)) goto L_2465EF;
    /* 2465E7: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2465E9: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 2465EC: sub dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_2465EF: ;
    /* 2465EF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2465F2: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 2465F4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2465F5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2465F6: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2465F8: mov ecx, eax */
    ecx = eax;
    /* 2465FA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2465FC: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2465FF: jle 0x246620 */
    if (CC_LE(fl)) goto L_246620;
    /* 246601: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 246604: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 246606: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246607: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 246609: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24660A: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24660C: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 24660F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 246612: add dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_246615: ;
    /* 246615: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 246618: add dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_24661B: ;
    /* 24661B: mov eax, esi */
    eax = esi;
L_24661D: ;
    /* 24661D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24661E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24661F: ret  */
    goto Lret;
L_246620: ;
    /* 246620: jge 0x24661b */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_24661B; }
    /* 246622: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 246625: lea eax, [eax + ecx + 7] */
    eax = (eax + ecx + 0x7u);
    /* 246629: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24662A: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 24662C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24662D: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24662F: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 246632: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 246635: add dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 246638: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24663B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24663D: jg 0x246615 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_246615; }
    /* 24663F: add eax, 0x1f */
    eax = lf_add(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 246642: dec dword ptr [esi + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 246645: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 246648: mov dword ptr [esi + 0x1c], 0x16c */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x16Cu);
    /* 24664F: mov dword ptr [esi + 0x10], 0xb */
    U32((esi + 0x10u), 0) = (uint32_t)(0xBu);
    /* 246656: jmp 0x24661b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24661B; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
