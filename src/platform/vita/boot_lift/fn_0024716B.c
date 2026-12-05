/* 0x0024716B — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00247221(void);
extern void fn_00248A5E(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024716B(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6445);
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24716B: ;
    /* 24716B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24716D: push 0x374500 */
    esp -= 4;
    P_U32(esp, 0) = 0x374500u;
    /* 247172: call 0x244b34 */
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
    /* 247177: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 247179: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 24717E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24717F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 247181: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 247184: mov dword ptr [0x41d698], 1 */
    U32(0x0041D698u, 0) = (uint32_t)(0x1u);
    /* 24718E: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 247191: mov byte ptr [0x41d694], al */
    U8(0x0041D694u, 0) = (uint8_t)(LO8(eax));
    /* 247196: cmp dword ptr [ebp + 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 247199: jne 0x2471e3 */
    if (CC_NE(fl)) goto L_2471E3;
    /* 24719B: cmp dword ptr [0x76bcec], esi */
    (void)lf_sub(&fl, U32(0x0076BCECu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2471A1: je 0x2471c2 */
    if (CC_E(fl)) goto L_2471C2;
L_2471A3: ;
    /* 2471A3: mov eax, dword ptr [0x76bce8] */
    eax = U32(0x0076BCE8u, 0);
    /* 2471A8: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2471AB: mov dword ptr [0x76bce8], eax */
    U32(0x0076BCE8u, 0) = (uint32_t)(eax);
    /* 2471B0: cmp eax, dword ptr [0x76bcec] */
    (void)lf_sub(&fl, eax, U32(0x0076BCECu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2471B6: jb 0x2471c2 */
    if (CC_B(fl)) goto L_2471C2;
    /* 2471B8: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2471BA: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2471BC: je 0x2471a3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2471A3; }
    /* 2471BE: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
    /* 2471C0: jmp 0x2471a3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2471A3; }
L_2471C2: ;
    /* 2471C2: mov dword ptr [ebp - 0x1c], 0x3c0184 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x3C0184u);
L_2471C9: ;
    /* 2471C9: cmp dword ptr [ebp - 0x1c], 0x3c018c */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x3C018Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2471D0: jae 0x2471e3 */
    if (CC_AE(fl)) goto L_2471E3;
    /* 2471D2: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2471D5: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2471D7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2471D9: je 0x2471dd */
    if (CC_E(fl)) goto L_2471DD;
    /* 2471DB: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_2471DD: ;
    /* 2471DD: add dword ptr [ebp - 0x1c], 4 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2471E1: jmp 0x2471c9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2471C9; }
L_2471E3: ;
    /* 2471E3: mov dword ptr [ebp - 0x20], 0x3c0190 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x3C0190u);
L_2471EA: ;
    /* 2471EA: cmp dword ptr [ebp - 0x20], 0x3c0198 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x3C0198u, 0xFFFFFFFFu, 0x80000000u);
    /* 2471F1: jae 0x247204 */
    if (CC_AE(fl)) goto L_247204;
    /* 2471F3: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2471F6: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2471F8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2471FA: je 0x2471fe */
    if (CC_E(fl)) goto L_2471FE;
    /* 2471FC: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_2471FE: ;
    /* 2471FE: add dword ptr [ebp - 0x20], 4 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 247202: jmp 0x2471ea */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2471EA; }
L_247204: ;
    /* 247204: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 247208: call 0x247221 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247221)(esi, ebp);
    /* 24720D: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 247210: jne 0x247219 */
    if (CC_NE(fl)) goto L_247219;
    /* 247212: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247213: call dword ptr [0x36bd84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD84u, 0))(P_U32(esp, 0));
    esp += 4;
L_247219: ;
    /* 247219: call 0x244b6f */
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
    /* 24721E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
