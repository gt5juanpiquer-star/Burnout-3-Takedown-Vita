/* 0x00096890 — elevado automáticamente de 464 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00096630(void);
extern void fn_000CB0A0(void);
extern void fn_000FC9D0(void);
extern void fn_00141350(void);
extern void fn_001B7DE0(void);
extern void fn_001B9830(void);
extern void fn_00215D60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00096890(uint32_t ebx)
{
    XB_COV(2226);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_96890: ;
    /* 96890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96891: mov ebp, esp */
    ebp = esp;
    /* 96893: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 96896: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 96899: mov al, byte ptr [ebx + 5] */
    SET_LO8(eax, U8((ebx + 0x5u), 0));
    /* 9689C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9689E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9689F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 968A0: jne 0x969ae */
    if (CC_NE(fl)) goto L_969AE;
    /* 968A6: mov esi, dword ptr [0x4a2144] */
    esi = U32(0x004A2144u, 0);
    /* 968AC: cmp si, 0xffff */
    (void)lf_sub(&fl, LO16(esi), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 968B1: jne 0x968b5 */
    if (CC_NE(fl)) goto L_968B5;
    /* 968B3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_968B5: ;
    /* 968B5: call 0x215d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00215D60)();
    /* 968BA: movzx eax, si */
    eax = LO16(esi);
    /* 968BD: mov dword ptr [0x57bfe8], eax */
    U32(0x0057BFE8u, 0) = (uint32_t)(eax);
    /* 968C2: mov eax, dword ptr [0x57bfec] */
    eax = U32(0x0057BFECu, 0);
    /* 968C7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 968C8: je 0x96a5a */
    if (CC_E(fl)) goto L_96A5A;
    /* 968CE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 968CF: je 0x96973 */
    if (CC_E(fl)) goto L_96973;
    /* 968D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 968D6: jne 0x96a5a */
    if (CC_NE(fl)) goto L_96A5A;
    /* 968DC: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 968E1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 968E3: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 968EB: mov byte ptr [0x5a3af9], 0 */
    U8(0x005A3AF9u, 0) = (uint8_t)(0x0u);
    /* 968F2: mov dword ptr [0x557e28], 0x14 */
    U32(0x00557E28u, 0) = (uint32_t)(0x14u);
    /* 968FC: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 96903: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9690B: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 96915: jne 0x96a5a */
    if (CC_NE(fl)) goto L_96A5A;
    /* 9691B: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 96920: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 96922: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 96929: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9692B: je 0x96950 */
    if (CC_E(fl)) goto L_96950;
    /* 9692D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9692F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 96934: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 96939: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9693E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 96943: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 96945: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9694A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9694B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9694C: mov esp, ebp */
    esp = ebp;
    /* 9694E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9694F: ret  */
    goto Lret;
L_96950: ;
    /* 96950: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 96952: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 96957: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9695C: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 96961: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 96966: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 96968: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9696D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9696E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9696F: mov esp, ebp */
    esp = ebp;
    /* 96971: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 96972: ret  */
    goto Lret;
L_96973: ;
    /* 96973: mov ecx, dword ptr [0x45bd7c] */
    ecx = U32(0x0045BD7Cu, 0);
    /* 96979: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9697A: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 9697F: push 0xfdb20 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB20u;
    /* 96984: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 96989: push 0xfdb10 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB10u;
    /* 9698E: push 0x4d2 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D2u;
    /* 96993: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 96998: mov byte ptr [0x5a3af9], 0 */
    U8(0x005A3AF9u, 0) = (uint8_t)(0x0u);
    /* 9699F: call 0x1b9830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B9830)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 969A4: mov byte ptr [ebx + 5], 2 */
    U8((ebx + 0x5u), 0) = (uint8_t)(0x2u);
    /* 969A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 969A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 969AA: mov esp, ebp */
    esp = ebp;
    /* 969AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 969AD: ret  */
    goto Lret;
L_969AE: ;
    /* 969AE: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 969B0: jne 0x969f6 */
    if (CC_NE(fl)) goto L_969F6;
    /* 969B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 969B4: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 969B9: call 0xfc9d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FC9D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 969BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 969C0: je 0x96a5a */
    if (CC_E(fl)) goto L_96A5A;
    /* 969C6: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 969CE: mov byte ptr [ebx + 5], 1 */
    U8((ebx + 0x5u), 0) = (uint8_t)(0x1u);
    /* 969D2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 969D8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 969DB: mov ecx, dword ptr [eax + 0x1a0] */
    ecx = U32((eax + 0x1A0u), 0);
    /* 969E1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 969E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 969E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 969E6: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 969EB: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 969F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 969F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 969F2: mov esp, ebp */
    esp = ebp;
    /* 969F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 969F5: ret  */
    goto Lret;
L_969F6: ;
    /* 969F6: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 969F8: jne 0x96a5a */
    if (CC_NE(fl)) goto L_96A5A;
    /* 969FA: mov edx, dword ptr [0x4ae5c0] */
    edx = U32(0x004AE5C0u, 0);
    /* 96A00: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96A01: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 96A03: mov ecx, 0x102f50 */
    ecx = 0x102F50u;
    /* 96A08: mov edi, 0x57bfd8 */
    edi = 0x57BFD8u;
    /* 96A0D: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 96A12: call 0x1b7de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001B7DE0)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 96A17: mov esi, dword ptr [0x4a2144] */
    esi = U32(0x004A2144u, 0);
    /* 96A1D: cmp si, 0xffff */
    (void)lf_sub(&fl, LO16(esi), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 96A22: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 96A26: jne 0x96a2a */
    if (CC_NE(fl)) goto L_96A2A;
    /* 96A28: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_96A2A: ;
    /* 96A2A: call 0x215d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00215D60)();
    /* 96A2F: mov ecx, dword ptr [0x57bfec] */
    ecx = U32(0x0057BFECu, 0);
    /* 96A35: movzx eax, si */
    eax = LO16(esi);
    /* 96A38: mov dword ptr [0x57bfe8], eax */
    U32(0x0057BFE8u, 0) = (uint32_t)(eax);
    /* 96A3D: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 96A41: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 96A43: je 0x96a5a */
    if (CC_E(fl)) goto L_96A5A;
    /* 96A45: mov byte ptr [ebx + 5], 3 */
    U8((ebx + 0x5u), 0) = (uint8_t)(0x3u);
    /* 96A49: mov byte ptr [0x5a3af9], 0 */
    U8(0x005A3AF9u, 0) = (uint8_t)(0x0u);
    /* 96A50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96A51: mov byte ptr [ebx + 4], 1 */
    U8((ebx + 0x4u), 0) = (uint8_t)(0x1u);
    /* 96A55: call 0x96630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00096630)(P_U32(esp, 0));
    esp += 4;
L_96A5A: ;
    /* 96A5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 96A5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 96A5C: mov esp, ebp */
    esp = ebp;
    /* 96A5E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 96A5F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
