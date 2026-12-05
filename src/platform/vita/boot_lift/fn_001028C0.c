/* 0x001028C0 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104770(void);
extern void fn_001047B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001028C0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2986);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1028C0: ;
    /* 1028C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1028C1: mov edi, eax */
    edi = eax;
    /* 1028C3: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1028C6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1028C7: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 1028CC: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1028CE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1028D0: je 0x1028d3 */
    if (CC_E(fl)) goto L_1028D3;
    /* 1028D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1028D3: ;
    /* 1028D3: mov ecx, dword ptr [esi + 0x1760] */
    ecx = U32((esi + 0x1760u), 0);
    /* 1028D9: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1028DC: ja 0x1029db */
    if (CC_A(fl)) goto L_1029DB;
    /* 1028E2: jmp dword ptr [ecx*4 + 0x1029e4] */
    switch (ecx) {
    case 0: goto L_1028E9;
    case 1: goto L_102923;
    case 2: goto L_102941;
    case 3: goto L_10299F;
    case 4: goto L_1029C4;
    default: goto Lret;
    }
L_1028E9: ;
    /* 1028E9: lea eax, [esi + 0xd60] */
    eax = (esi + 0xD60u);
    /* 1028EF: mov edx, 0x64b638 */
    edx = 0x64B638u;
    /* 1028F4: mov byte ptr [esi + 0x4f5], 0 */
    U8((esi + 0x4F5u), 0) = (uint8_t)(0x0u);
    /* 1028FB: mov word ptr [esi + 0x4f6], 0xffff */
    U16((esi + 0x4F6u), 0) = (uint16_t)(0xFFFFu);
    /* 102904: mov dword ptr [esi + 0x1764], 0 */
    U32((esi + 0x1764u), 0) = (uint32_t)(0x0u);
    /* 10290E: call 0x104770 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00104770)(eax, edx);      /* EAXT: fn_00104770 no escribe EAX en x86 (17-nov) */
    /* 102913: mov dword ptr [esi + 0x1760], 1 */
    U32((esi + 0x1760u), 0) = (uint32_t)(0x1u);
    /* 10291D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10291F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102920: ret 4 */
    goto Lret;
L_102923: ;
    /* 102923: mov al, byte ptr [esi + 0x4f5] */
    SET_LO8(eax, U8((esi + 0x4F5u), 0));
    /* 102929: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10292B: je 0x1029db */
    if (CC_E(fl)) goto L_1029DB;
    /* 102931: mov dword ptr [esi + 0x1760], 2 */
    U32((esi + 0x1760u), 0) = (uint32_t)(0x2u);
    /* 10293B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10293D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10293E: ret 4 */
    goto Lret;
L_102941: ;
    /* 102941: mov ecx, dword ptr [0x4a2144] */
    ecx = U32(0x004A2144u, 0);
    /* 102947: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 10294C: jne 0x102950 */
    if (CC_NE(fl)) goto L_102950;
    /* 10294E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_102950: ;
    /* 102950: mov word ptr [esi + 0x1768], cx */
    U16((esi + 0x1768u), 0) = (uint16_t)(LO16(ecx));
    /* 102957: mov ecx, dword ptr [esi + 0x1764] */
    ecx = U32((esi + 0x1764u), 0);
    /* 10295D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10295E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 102960: jne 0x10296f */
    if (CC_NE(fl)) goto L_10296F;
    /* 102962: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 102965: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 102966: mov edi, 0x3e8 */
    edi = 0x3E8u;
    /* 10296B: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 10296D: jmp 0x102974 */
    goto L_102974;
L_10296F: ;
    /* 10296F: mov edx, 0x3e8 */
    edx = 0x3E8u;
L_102974: ;
    /* 102974: mov eax, ecx */
    eax = ecx;
    /* 102976: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 10297A: imul eax, eax, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 102980: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102981: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 102983: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102984: lea eax, [esi + 0xe40] */
    eax = (esi + 0xE40u);
    /* 10298A: call 0x1047b0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_001047B0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_001047B0 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* 10298F: mov dword ptr [esi + 0x1760], 3 */
    U32((esi + 0x1760u), 0) = (uint32_t)(0x3u);
    /* 102999: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10299B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10299C: ret 4 */
    goto Lret;
L_10299F: ;
    /* 10299F: mov dx, word ptr [esi + 0x4f6] */
    SET_LO16(edx, U16((esi + 0x4F6u), 0));
    /* 1029A6: cmp dx, word ptr [esi + 0x1768] */
    (void)lf_sub(&fl, LO16(edx), U16((esi + 0x1768u), 0), 0xFFFFu, 0x8000u);
    /* 1029AD: jne 0x1029db */
    if (CC_NE(fl)) goto L_1029DB;
    /* 1029AF: mov ecx, dword ptr [esi + 0x1764] */
    ecx = U32((esi + 0x1764u), 0);
    /* 1029B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1029B6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1029B8: jne 0x1029ca */
    if (CC_NE(fl)) goto L_1029CA;
    /* 1029BA: mov dword ptr [esi + 0x1760], 4 */
    U32((esi + 0x1760u), 0) = (uint32_t)(0x4u);
L_1029C4: ;
    /* 1029C4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1029C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1029C7: ret 4 */
    goto Lret;
L_1029CA: ;
    /* 1029CA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1029CB: mov dword ptr [esi + 0x1764], ecx */
    U32((esi + 0x1764u), 0) = (uint32_t)(ecx);
    /* 1029D1: mov dword ptr [esi + 0x1760], 2 */
    U32((esi + 0x1760u), 0) = (uint32_t)(0x2u);
L_1029DB: ;
    /* 1029DB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1029DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1029DE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
