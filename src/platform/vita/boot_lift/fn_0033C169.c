/* 0x0033C169 — elevado automáticamente de 12822 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CD49(void);
extern void fn_0033F109(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033C169(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0)
{
    XB_COV(8124);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(8160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 8160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33C169: ;
    /* 33C169: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33C16F: jmp 0x33f294 */
    goto L_33F294;
L_33F294: ;
    /* 33F294: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F295: mov ebp, esp */
    ebp = esp;
    /* 33F297: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F298: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F299: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F29A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F29B: mov esi, ecx */
    esi = ecx;
    /* 33F29D: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33F2A3: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 33F2A6: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 33F2AB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33F2AD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F2AF: cmp dword ptr [ebp + 0x10], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F2B2: mov dword ptr [esi + 0xd18], eax */
    U32((esi + 0xD18u), 0) = (uint32_t)(eax);
    /* 33F2B8: je 0x33f2d6 */
    if (CC_E(fl)) goto L_33F2D6;
    /* 33F2BA: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 33F2BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F2BE: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F2C4: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F2C7: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33F2CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F2CF: jne 0x33f2d6 */
    if (CC_NE(fl)) goto L_33F2D6;
    /* 33F2D1: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 33F2D4: jmp 0x33f2d8 */
    goto L_33F2D8;
L_33F2D6: ;
    /* 33F2D6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_33F2D8: ;
    /* 33F2D8: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F2DA: mov dword ptr [esi + 0xaf8], edi */
    U32((esi + 0xAF8u), 0) = (uint32_t)(edi);
    /* 33F2E0: je 0x33f36f */
    if (CC_E(fl)) goto L_33F36F;
    /* 33F2E6: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F2E9: je 0x33f35b */
    if (CC_E(fl)) goto L_33F35B;
    /* 33F2EB: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F2EE: mov ecx, esi */
    ecx = esi;
    /* 33F2F0: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F2F5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F2F7: mov dword ptr [esi + 0xaf4], eax */
    U32((esi + 0xAF4u), 0) = (uint32_t)(eax);
    /* 33F2FD: je 0x33f348 */
    if (CC_E(fl)) goto L_33F348;
    /* 33F2FF: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F302: je 0x33f348 */
    if (CC_E(fl)) goto L_33F348;
    /* 33F304: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33F307: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F309: je 0x33f32f */
    if (CC_E(fl)) goto L_33F32F;
    /* 33F30B: lea eax, [esi + 0xb00] */
    eax = (esi + 0xB00u);
    /* 33F311: lea edx, [eax + 0x200] */
    edx = (eax + 0x200u);
    /* 33F317: jmp 0x33f32b */
    goto L_33F32B;
L_33F319: ;
    /* 33F319: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 33F31B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 33F31D: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 33F320: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 33F323: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F328: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_33F32B: ;
    /* 33F32B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F32D: jb 0x33f319 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33F319; }
L_33F32F: ;
    /* 33F32F: push dword ptr [esi + 0xaf4] */
    { uint32_t lf_v = U32((esi + 0xAF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F335: mov ecx, esi */
    ecx = esi;
    /* 33F337: mov dword ptr [esi + 0xaf0], 2 */
    U32((esi + 0xAF0u), 0) = (uint32_t)(0x2u);
    /* 33F341: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F346: jmp 0x33f36f */
    goto L_33F36F;
L_33F348: ;
    /* 33F348: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F34A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F34B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F34C: mov dword ptr [esi + 0xaf4], ebx */
    U32((esi + 0xAF4u), 0) = (uint32_t)(ebx);
    /* 33F352: mov dword ptr [esi + 0xaf0], eax */
    U32((esi + 0xAF0u), 0) = (uint32_t)(eax);
    /* 33F358: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F359: jmp 0x33f368 */
    goto L_33F368;
L_33F35B: ;
    /* 33F35B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F35C: mov dword ptr [esi + 0xaf0], 6 */
    U32((esi + 0xAF0u), 0) = (uint32_t)(0x6u);
    /* 33F366: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_33F368: ;
    /* 33F368: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F369: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_33F36F: ;
    /* 33F36F: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 33F372: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33F378: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33F379: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F37A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F37B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33F37C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
