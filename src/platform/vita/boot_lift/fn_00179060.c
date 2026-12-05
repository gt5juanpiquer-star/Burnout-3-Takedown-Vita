/* 0x00179060 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013C40(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00179060(uint32_t eax, uint32_t edx, uint32_t esi)
{
    XB_COV(3567);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_179060: ;
    /* 179060: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 179064: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 179067: jge 0x17906c */
    if (CC_GE(fl)) goto L_17906C;
    /* 179069: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 17906B: ret  */
    goto Lret;
L_17906C: ;
    /* 17906C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17906D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17906F: cmp byte ptr [eax + 0xe], bl */
    (void)lf_sub(&fl, U8((eax + 0xEu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 179072: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179073: movzx eax, dx */
    eax = LO16(edx);
    /* 179076: je 0x17910c */
    if (CC_E(fl)) goto L_17910C;
    /* 17907C: lea edi, [eax - 1] */
    edi = (eax + 0xFFFFFFFFu);
    /* 17907F: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 179081: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 179084: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 179087: lea edi, [eax + 2] */
    edi = (eax + 0x2u);
    /* 17908A: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 17908D: lea edi, [eax + 3] */
    edi = (eax + 0x3u);
    /* 179090: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 179093: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 179096: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 179099: lea edi, [ecx - 4] */
    edi = (ecx + 0xFFFFFFFCu);
    /* 17909C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17909E: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1790A1: jne 0x1790ab */
    if (CC_NE(fl)) goto L_1790AB;
    /* 1790A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1790A4: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 1790A7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1790A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1790AA: ret  */
    goto Lret;
L_1790AB: ;
    /* 1790AB: lea edi, [ecx - 3] */
    edi = (ecx + 0xFFFFFFFDu);
    /* 1790AE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1790B0: jne 0x1790c1 */
    if (CC_NE(fl)) goto L_1790C1;
    /* 1790B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1790B3: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1790B6: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1790BD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1790BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1790C0: ret  */
    goto Lret;
L_1790C1: ;
    /* 1790C1: lea edi, [ecx - 2] */
    edi = (ecx + 0xFFFFFFFEu);
    /* 1790C4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1790C6: jne 0x1790de */
    if (CC_NE(fl)) goto L_1790DE;
    /* 1790C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1790C9: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1790CC: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1790D3: mov dword ptr [esi + 0x14], 2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2u);
    /* 1790DA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1790DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1790DD: ret  */
    goto Lret;
L_1790DE: ;
    /* 1790DE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1790DF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1790E1: jne 0x179100 */
    if (CC_NE(fl)) goto L_179100;
    /* 1790E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1790E4: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1790E7: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1790EE: mov dword ptr [esi + 0x10], 2 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x2u);
    /* 1790F5: mov dword ptr [esi + 0x14], 3 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x3u);
    /* 1790FC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1790FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1790FF: ret  */
    goto Lret;
L_179100: ;
    /* 179100: cmp dx, bx */
    (void)lf_sub(&fl, LO16(edx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 179103: jne 0x17913e */
    if (CC_NE(fl)) goto L_17913E;
    /* 179105: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 179106: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 179108: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17910A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17910B: ret  */
    goto Lret;
L_17910C: ;
    /* 17910C: add ecx, -5 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 17910F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179110: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 179112: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179113: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 179118: movzx eax, ax */
    eax = LO16(eax);
    /* 17911B: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 17911E: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 179121: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 179123: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 179126: lea ecx, [eax + 2] */
    ecx = (eax + 0x2u);
    /* 179129: lea edx, [eax + 3] */
    edx = (eax + 0x3u);
    /* 17912C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17912F: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 179132: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 179135: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 179138: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 17913B: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
L_17913E: ;
    /* 17913E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17913F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 179141: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 179142: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
