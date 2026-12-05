/* 0x0024B853 — elevado automáticamente de 280 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_0024454D(void);
extern void fn_00248A5E(void);
extern void fn_0024B744(void);
extern void fn_0024B96B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0024B853(uint32_t a_s0)
{
    XB_COV(6559);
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24B853: ;
    /* 24B853: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 24B855: push 0x374fe8 */
    esp -= 4;
    P_U32(esp, 0) = 0x374FE8u;
    /* 24B85A: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 24B85F: or dword ptr [ebp - 0x20], 0xffffffff */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE0u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24B863: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 24B865: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24B86A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B86B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B86D: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 24B870: mov dword ptr [0x41d964], ebx */
    U32(0x0041D964u, 0) = (uint32_t)(ebx);
    /* 24B876: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 24B879: cmp edi, -4 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B87C: jne 0x24b88e */
    if (CC_NE(fl)) goto L_24B88E;
    /* 24B87E: mov dword ptr [0x41d964], 1 */
    U32(0x0041D964u, 0) = (uint32_t)(0x1u);
    /* 24B888: mov edi, dword ptr [0x41d878] */
    edi = U32(0x0041D878u, 0);
L_24B88E: ;
    /* 24B88E: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 24B891: cmp edi, dword ptr [0x76ba84] */
    (void)lf_sub(&fl, edi, U32(0x0076BA84u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B897: je 0x24b956 */
    if (CC_E(fl)) goto L_24B956;
    /* 24B89D: mov esi, dword ptr [0x76b960] */
    esi = U32(0x0076B960u, 0);
    /* 24B8A3: mov dword ptr [ebp - 0x24], esi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
    /* 24B8A6: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B8A8: je 0x24b8ae */
    if (CC_E(fl)) goto L_24B8AE;
    /* 24B8AA: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B8AC: je 0x24b8be */
    if (CC_E(fl)) goto L_24B8BE;
L_24B8AE: ;
    /* 24B8AE: push 0x220 */
    esp -= 4;
    P_U32(esp, 0) = 0x220u;
    /* 24B8B3: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 24B8B8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B8B9: mov esi, eax */
    esi = eax;
    /* 24B8BB: mov dword ptr [ebp - 0x24], esi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
L_24B8BE: ;
    /* 24B8BE: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B8C0: je 0x24b93f */
    if (CC_E(fl)) goto L_24B93F;
    /* 24B8C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B8C3: call 0x24b744 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B744)(P_U32(esp, 0));
    /* 24B8C8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B8C9: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 24B8CC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B8CE: jne 0x24b93f */
    if (CC_NE(fl)) goto L_24B93F;
    /* 24B8D0: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 24B8D2: mov eax, dword ptr [0x76ba84] */
    eax = U32(0x0076BA84u, 0);
    /* 24B8D7: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 24B8DA: mov eax, dword ptr [0x76b964] */
    eax = U32(0x0076B964u, 0);
    /* 24B8DF: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 24B8E2: mov eax, dword ptr [0x76b95c] */
    eax = U32(0x0076B95Cu, 0);
    /* 24B8E7: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 24B8EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24B8EC: ;
    /* 24B8EC: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24B8EF: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B8F2: jge 0x24b904 */
    if (CC_GE(fl)) goto L_24B904;
    /* 24B8F4: mov cx, word ptr [eax*2 + 0x76baa0] */
    SET_LO16(ecx, U16((eax * 2 + 0x76BAA0u), 0));
    /* 24B8FC: mov word ptr [esi + eax*2 + 0x10], cx */
    U16((esi + eax * 2 + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* 24B901: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B902: jmp 0x24b8ec */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B8EC; }
L_24B904: ;
    /* 24B904: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24B906: ;
    /* 24B906: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24B909: cmp eax, 0x101 */
    (void)lf_sub(&fl, eax, 0x101u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B90E: jge 0x24b91d */
    if (CC_GE(fl)) goto L_24B91D;
    /* 24B910: mov cl, byte ptr [eax + 0x76b980] */
    SET_LO8(ecx, U8((eax + 0x76B980u), 0));
    /* 24B916: mov byte ptr [eax + esi + 0x1c], cl */
    U8((eax + esi + 0x1Cu), 0) = (uint8_t)(LO8(ecx));
    /* 24B91A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B91B: jmp 0x24b906 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B906; }
L_24B91D: ;
    /* 24B91D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24B91F: ;
    /* 24B91F: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24B922: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B927: jge 0x24b939 */
    if (CC_GE(fl)) goto L_24B939;
    /* 24B929: mov cl, byte ptr [eax + 0x76bac0] */
    SET_LO8(ecx, U8((eax + 0x76BAC0u), 0));
    /* 24B92F: mov byte ptr [eax + esi + 0x11d], cl */
    U8((eax + esi + 0x11Du), 0) = (uint8_t)(LO8(ecx));
    /* 24B936: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B937: jmp 0x24b91f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24B91F; }
L_24B939: ;
    /* 24B939: mov dword ptr [0x76b960], esi */
    U32(0x0076B960u, 0) = (uint32_t)(esi);
L_24B93F: ;
    /* 24B93F: cmp dword ptr [ebp - 0x20], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B943: jne 0x24b959 */
    if (CC_NE(fl)) goto L_24B959;
    /* 24B945: cmp esi, dword ptr [0x76b960] */
    (void)lf_sub(&fl, esi, U32(0x0076B960u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B94B: je 0x24b959 */
    if (CC_E(fl)) goto L_24B959;
    /* 24B94D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B94E: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 24B953: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24B954: jmp 0x24b959 */
    goto L_24B959;
L_24B956: ;
    /* 24B956: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
L_24B959: ;
    /* 24B959: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24B95D: call 0x24b96b */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0024B96B)();
    /* 24B962: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 24B965: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 24B96A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
