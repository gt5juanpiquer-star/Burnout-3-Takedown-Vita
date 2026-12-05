/* 0x001364A0 — elevado automáticamente de 172 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0013E830(void);
extern void fn_001CA1A0(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001364A0(uint32_t ecx)
{
    XB_COV(3163);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1364A0: ;
    /* 1364A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364A2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364A4: mov ebp, ecx */
    ebp = ecx;
    /* 1364A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364A7: lea edi, [ebp + 0x164] */
    edi = (ebp + 0x164u);
    /* 1364AD: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
L_1364B5: ;
    /* 1364B5: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1364B7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1364B9: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1364BB: mov dword ptr [edi + 0x10], ebx */
    U32((edi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1364BE: je 0x1364ec */
    if (CC_E(fl)) goto L_1364EC;
    /* 1364C0: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1364C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364C5: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1364CA: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1364CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364CE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1364CF: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1364D4: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 1364D7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1364DA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1364DD: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 1364DF: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 1364E2: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 1364E7: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 1364EA: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_1364EC: ;
    /* 1364EC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1364F0: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1364F3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1364F4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1364F8: jne 0x1364b5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1364B5; }
    /* 1364FA: mov eax, dword ptr [ebp + 0x14c] */
    eax = U32((ebp + 0x14Cu), 0);
    /* 136500: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 136502: je 0x136510 */
    if (CC_E(fl)) goto L_136510;
    /* 136504: mov ebx, 0x40bbc4 */
    ebx = 0x40BBC4u;
    /* 136509: call 0x1ca1a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CA1A0)(eax, ebx);
    /* 13650E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_136510: ;
    /* 136510: mov dword ptr [ebp + 0x14c], ebx */
    U32((ebp + 0x14Cu), 0) = (uint32_t)(ebx);
    /* 136516: mov dword ptr [ebp + 0x150], ebx */
    U32((ebp + 0x150u), 0) = (uint32_t)(ebx);
    /* 13651C: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 13651F: mov ecx, ebp */
    ecx = ebp;
    /* 136521: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x10u), 0))(ecx);
    /* 136524: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 136527: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136528: call 0x13e830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0013E830)(P_U32(esp, 0));
    esp += 4;
    /* 13652D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 136530: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 136532: je 0x136546 */
    if (CC_E(fl)) goto L_136546;
    /* 136534: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 136536: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x8u), 0))(ecx);
    /* 136539: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 13653C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13653E: je 0x136543 */
    if (CC_E(fl)) goto L_136543;
    /* 136540: mov byte ptr [eax + 0x5d], bl */
    U8((eax + 0x5Du), 0) = (uint8_t)(LO8(ebx));
L_136543: ;
    /* 136543: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_136546: ;
    /* 136546: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 136547: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 136548: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 136549: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13654A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 13654B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
