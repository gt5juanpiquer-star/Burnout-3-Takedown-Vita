/* 0x00250A85 — elevado automáticamente de 332 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00250071(void);
extern void fn_002500CE(void);
extern void fn_00250106(void);
extern void fn_0025021C(void);
extern void fn_0025032C(void);
extern void fn_00250439(void);
extern void fn_00250453(void);
extern void fn_0025091D(void);
extern void fn_00250A71(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00250A85(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_250A85: ;
    /* 250A85: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250A86: mov ebp, esp */
    ebp = esp;
    /* 250A88: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A8B: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250A8F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250A90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250A91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250A92: mov ebx, ecx */
    ebx = ecx;
    /* 250A94: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 250A9A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 250A9D: movzx edi, word ptr [esi] */
    edi = U16((esi), 0);
    /* 250AA0: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 250AA3: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 250AA5: and al, 0xf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFu, 0xFFu, 0x80u));
    /* 250AA7: shr edi, 4 */
    edi = lf_shr(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 250AAA: cmp dword ptr [ebx + 0x58], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x58u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 250AAE: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 250AB1: jne 0x250b06 */
    if (CC_NE(fl)) goto L_250B06;
    /* 250AB3: cmp dword ptr [ebx + 0x98], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x98u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 250ABA: mov ecx, ebx */
    ecx = ebx;
    /* 250ABC: je 0x250ae0 */
    if (CC_E(fl)) goto L_250AE0;
    /* 250ABE: call 0x250071 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00250071)(ecx, edx);
    /* 250AC3: push dword ptr [ebx + 0xc] */
    { uint32_t lf_v = U32((ebx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250AC6: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 250AC9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250ACA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250ACB: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 250ACE: call 0x2500ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002500CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 250AD3: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250AD6: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250AD9: call 0x250106 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250106)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250ADE: jmp 0x250ae5 */
    goto L_250AE5;
L_250AE0: ;
    /* 250AE0: call 0x250071 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00250071)(ecx, edx);
L_250AE5: ;
    /* 250AE5: and dword ptr [ebx + 0x20], 0 */
    U32((ebx + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250AE9: and dword ptr [ebx + 0x24], 0 */
    U32((ebx + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250AED: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 250AF0: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 250AF3: mov dword ptr [ebx + 0x2c], edx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 250AF6: mov byte ptr [ebx + 0x84], al */
    U8((ebx + 0x84u), 0) = (uint8_t)(LO8(eax));
    /* 250AFC: mov dword ptr [ebx + 0x30], edi */
    U32((ebx + 0x30u), 0) = (uint32_t)(edi);
    /* 250AFF: mov dword ptr [ebx + 0x58], 1 */
    U32((ebx + 0x58u), 0) = (uint32_t)(0x1u);
L_250B06: ;
    /* 250B06: cmp al, byte ptr [ebx + 0x84] */
    (void)lf_sub(&fl, LO8(eax), U8((ebx + 0x84u), 0), 0xFFu, 0x80u);
    /* 250B0C: je 0x250b1e */
    if (CC_E(fl)) goto L_250B1E;
    /* 250B0E: mov ecx, ebx */
    ecx = ebx;
    /* 250B10: call 0x250453 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250453)(ecx);
    /* 250B15: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 250B18: mov byte ptr [ebx + 0x84], al */
    U8((ebx + 0x84u), 0) = (uint8_t)(LO8(eax));
L_250B1E: ;
    /* 250B1E: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 250B21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250B22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250B23: mov ecx, ebx */
    ecx = ebx;
    /* 250B25: call 0x25021c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025021C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250B2A: inc dword ptr [ebx + 0x80] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x80u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 250B30: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 250B33: je 0x250b61 */
    if (CC_E(fl)) goto L_250B61;
    /* 250B35: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250B36: je 0x250bbe */
    if (CC_E(fl)) goto L_250BBE;
    /* 250B3C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250B3D: jne 0x250bab */
    if (CC_NE(fl)) goto L_250BAB;
    /* 250B3F: mov eax, dword ptr [ebx + 0xa8] */
    eax = U32((ebx + 0xA8u), 0);
    /* 250B45: cmp eax, dword ptr [ebx + 0xa4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250B4B: jae 0x250bab */
    if (CC_AE(fl)) goto L_250BAB;
    /* 250B4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250B4E: mov ecx, ebx */
    ecx = ebx;
    /* 250B50: call 0x25091d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0025091D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250B55: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 250B58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250B59: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250B5A: mov ecx, ebx */
    ecx = ebx;
    /* 250B5C: call 0x25021c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025021C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_250B61: ;
    /* 250B61: mov ecx, ebx */
    ecx = ebx;
    /* 250B63: call 0x250a71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250A71)(ecx);
    /* 250B68: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250B6A: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 250B6D: je 0x250bab */
    if (CC_E(fl)) goto L_250BAB;
    /* 250B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 250B72: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 250B75: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 250B77: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 250B7A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 250B7D: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 250B80: mov edx, ecx */
    edx = ecx;
    /* 250B82: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 250B85: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 250B87: mov ecx, edx */
    ecx = edx;
    /* 250B89: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 250B8C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 250B8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250B8F: mov ecx, ebx */
    ecx = ebx;
    /* 250B91: call 0x25032c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0025032C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250B96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250B98: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 250B9B: jge 0x250bab */
    if (CC_GE(fl)) goto L_250BAB;
    /* 250B9D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250BA0: call 0x250439 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250439)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250BA5: dec dword ptr [ebx + 0x80] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x80u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_250BAB: ;
    /* 250BAB: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 250BAE: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 250BB4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 250BB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 250BB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250BB9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 250BBA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 250BBB: ret 4 */
    goto Lret;
L_250BBE: ;
    /* 250BBE: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 250BC1: cmp al, byte ptr [ebx + 0x84] */
    (void)lf_sub(&fl, LO8(eax), U8((ebx + 0x84u), 0), 0xFFu, 0x80u);
    /* 250BC7: jne 0x250bab */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_250BAB; }
    /* 250BC9: inc dword ptr [ebx + 0x88] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x88u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x88u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 250BCF: jmp 0x250bab */
    XB_PUNTO();
    goto L_250BAB;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
