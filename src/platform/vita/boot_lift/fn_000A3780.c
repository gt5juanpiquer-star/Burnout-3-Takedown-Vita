/* 0x000A3780 — elevado automáticamente de 1587 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_000A2960(void);
extern void fn_000A2A80(void);
extern void fn_000A2C10(void);
extern void fn_000A2D40(void);
extern void fn_000A2F40(void);
extern void fn_000A3740(void);
extern void fn_000A4030(void);
extern void fn_000EDAC0(void);
extern void fn_001B3000(void);
extern void fn_001BB8F0(void);
extern void fn_001BCAD0(void);
extern void fn_001C6C80(void);
extern void fn_00211710(void);
extern void fn_00211930(void);
extern void fn_00216810(void);
extern void fn_00242AF0(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A3780(uint32_t eax)
{
    XB_COV(2317);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_A3780: ;
    /* A3780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3781: mov ebp, esp */
    ebp = esp;
    /* A3783: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A3786: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* A3789: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A378A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A378B: mov esi, eax */
    esi = eax;
    /* A378D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A378E: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* A3792: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3793: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A3798: mov byte ptr [esp + 0x1f], 0 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x0u);
    /* A379D: mov byte ptr [esp + 0x1e], 0 */
    P_U8((esp + 0x1Eu), 0) = (uint8_t)(0x0u);
    /* A37A2: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A37A7: mov ecx, esi */
    ecx = esi;
    /* A37A9: call 0xa3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3740)(ecx);
    /* A37AE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A37B0: mov dword ptr [esi + 0x1388], ebx */
    U32((esi + 0x1388u), 0) = (uint32_t)(ebx);
    /* A37B6: mov byte ptr [esi + 0x13a5], 1 */
    U8((esi + 0x13A5u), 0) = (uint8_t)(0x1u);
    /* A37BD: mov byte ptr [esi + 0x13a6], 1 */
    U8((esi + 0x13A6u), 0) = (uint8_t)(0x1u);
    /* A37C4: mov byte ptr [esi + 0x13aa], bl */
    U8((esi + 0x13AAu), 0) = (uint8_t)(LO8(ebx));
    /* A37CA: mov byte ptr [esi + 0x13ab], bl */
    U8((esi + 0x13ABu), 0) = (uint8_t)(LO8(ebx));
    /* A37D0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_A37D2: ;
    /* A37D2: mov eax, edi */
    eax = edi;
    /* A37D4: call 0xa2f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A2F40)(eax, esi);
    /* A37D9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A37DA: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A37DD: jl 0xa37d2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A37D2; }
    /* A37DF: cmp dword ptr [0x572d58], ebx */
    (void)lf_sub(&fl, U32(0x00572D58u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A37E5: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* A37E9: jle 0xa3af8 */
    if (CC_LE(fl)) goto L_A3AF8;
    /* A37EF: nop  */
L_A37F0: ;
    /* A37F0: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* A37F4: mov eax, dword ptr [edi*4 + 0x572d38] */
    eax = U32((edi * 4 + 0x572D38u), 0);
    /* A37FB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A37FD: mov byte ptr [esp + 0x1c], 0 */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* A3802: je 0xa382c */
    if (CC_E(fl)) goto L_A382C;
    /* A3804: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* A3808: lea ebx, [eax + 0x4b8] */
    ebx = (eax + 0x4B8u);
    /* A380E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A380F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3810: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* A3815: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* A3819: call 0x1bb8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BB8F0)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A381E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3820: jne 0xa3856 */
    if (CC_NE(fl)) goto L_A3856;
    /* A3822: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* A382A: jmp 0xa3856 */
    goto L_A3856;
L_A382C: ;
    /* A382C: mov edx, dword ptr [0x57c0b0] */
    edx = U32(0x0057C0B0u, 0);
    /* A3832: push 0x73656c66 */
    esp -= 4;
    P_U32(esp, 0) = 0x73656C66u;
    /* A3837: mov ebx, 0x57c748 */
    ebx = 0x57C748u;
    /* A383C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A383D: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* A3841: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* A3846: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* A3849: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A384C: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* A3850: mov dword ptr [esi + 0x138c], edi */
    U32((esi + 0x138Cu), 0) = (uint32_t)(edi);
L_A3856: ;
    /* A3856: mov al, byte ptr [ebx + 0x31] */
    SET_LO8(eax, U8((ebx + 0x31u), 0));
    /* A3859: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A385B: je 0xa3876 */
    if (CC_E(fl)) goto L_A3876;
    /* A385D: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* A3860: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* A3863: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3865: mov cl, byte ptr [ebx + 0x32] */
    SET_LO8(ecx, U8((ebx + 0x32u), 0));
    /* A3868: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3869: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A386A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A386B: mov eax, esi */
    eax = esi;
    /* A386D: call 0xa4030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000A4030)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A3872: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3874: jne 0xa3882 */
    if (CC_NE(fl)) goto L_A3882;
L_A3876: ;
    /* A3876: mov byte ptr [esi + 0x13a5], 0 */
    U8((esi + 0x13A5u), 0) = (uint8_t)(0x0u);
    /* A387D: mov byte ptr [esp + 0x1c], 1 */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(0x1u);
L_A3882: ;
    /* A3882: lea eax, [esi + 0x50] */
    eax = (esi + 0x50u);
    /* A3885: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3886: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3887: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* A388C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A388F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3891: jne 0xa3898 */
    if (CC_NE(fl)) goto L_A3898;
    /* A3893: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_A3898: ;
    /* A3898: cmp dword ptr [esp + 0x58], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x58u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A389D: jne 0xa38ff */
    if (CC_NE(fl)) goto L_A38FF;
    /* A389F: mov al, byte ptr [ebx + 0x32] */
    SET_LO8(eax, U8((ebx + 0x32u), 0));
    /* A38A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A38A4: je 0xa38b7 */
    if (CC_E(fl)) goto L_A38B7;
    /* A38A6: mov byte ptr [esi + 0x13aa], 1 */
    U8((esi + 0x13AAu), 0) = (uint8_t)(0x1u);
    /* A38AD: mov dword ptr [esp + 0x28], 6 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x6u);
    /* A38B5: jmp 0xa38c6 */
    goto L_A38C6;
L_A38B7: ;
    /* A38B7: mov byte ptr [esi + 0x13ab], 1 */
    U8((esi + 0x13ABu), 0) = (uint8_t)(0x1u);
    /* A38BE: mov dword ptr [esp + 0x28], 7 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x7u);
L_A38C6: ;
    /* A38C6: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* A38CA: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* A38CE: mov bl, byte ptr [edx + 0x32] */
    SET_LO8(ebx, U8((edx + 0x32u), 0));
    /* A38D1: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A38D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A38D8: mov edi, esi */
    edi = esi;
    /* A38DA: call 0xa2960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000A2960)(eax, edx, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* A38DF: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* A38E3: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* A38E7: mov bl, byte ptr [eax + 0x32] */
    SET_LO8(ebx, U8((eax + 0x32u), 0));
    /* A38EA: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* A38EE: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A38F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A38F5: call 0xa2a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000A2A80)(eax, ecx, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* A38FA: jmp 0xa39b6 */
    goto L_A39B6;
L_A38FF: ;
    /* A38FF: mov edi, dword ptr [esi + 0x1388] */
    edi = U32((esi + 0x1388u), 0);
    /* A3905: mov eax, dword ptr [esi + 0x1390] */
    eax = U32((esi + 0x1390u), 0);
    /* A390B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A390D: jl 0xa3985 */
    if (CC_L(fl)) goto L_A3985;
    /* A390F: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3911: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3914: jge 0xa3985 */
    if (CC_GE(fl)) goto L_A3985;
    /* A3916: mov eax, dword ptr [esi + edi*4 + 0x1344] */
    eax = U32((esi + edi * 4 + 0x1344u), 0);
    /* A391D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A391F: mov edx, ebx */
    edx = ebx;
    /* A3921: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A3926: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* A392A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A392D: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A392F: jne 0xa3951 */
    if (CC_NE(fl)) goto L_A3951;
    /* A3931: cmp byte ptr [esi + 0x13ac], 1 */
    (void)lf_sub(&fl, U8((esi + 0x13ACu), 0), 0x1u, 0xFFu, 0x80u);
    /* A3938: jne 0xa3951 */
    if (CC_NE(fl)) goto L_A3951;
    /* A393A: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* A3941: lea edx, [edi + edi*4] */
    edx = (edi + edi * 4);
    /* A3944: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A3947: movaps xmmword ptr [edx + esi + 0x390], xmm0 */
    lf_store_ps((edx + esi + 0x390u), &xm0);
    /* A394F: jmp 0xa3985 */
    goto L_A3985;
L_A3951: ;
    /* A3951: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* A3955: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3957: je 0xa3970 */
    if (CC_E(fl)) goto L_A3970;
    /* A3959: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* A3960: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* A3963: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A3966: movaps xmmword ptr [eax + esi + 0x390], xmm0 */
    lf_store_ps((eax + esi + 0x390u), &xm0);
    /* A396E: jmp 0xa3985 */
    goto L_A3985;
L_A3970: ;
    /* A3970: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A3977: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* A397A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A397D: movaps xmmword ptr [ecx + esi + 0x390], xmm0 */
    lf_store_ps((ecx + esi + 0x390u), &xm0);
L_A3985: ;
    /* A3985: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* A3989: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* A398D: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A3993: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3994: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* A3996: mov edi, esi */
    edi = esi;
    /* A3998: call 0xa2a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000A2A80)(eax, ecx, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* A399D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* A39A1: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* A39A4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A39A6: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* A39AA: mov byte ptr [esi + 0x13ab], al */
    U8((esi + 0x13ABu), 0) = (uint8_t)(LO8(eax));
    /* A39B0: mov byte ptr [esi + 0x13aa], al */
    U8((esi + 0x13AAu), 0) = (uint8_t)(LO8(eax));
L_A39B6: ;
    /* A39B6: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* A39BA: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* A39BE: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* A39C1: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* A39C4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A39C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A39C6: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A39CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A39CD: mov edx, esi */
    edx = esi;
    /* A39CF: call 0xa2d40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000A2D40)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A39D4: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A39DA: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A39E0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A39E2: jl 0xa3a40 */
    if (CC_L(fl)) goto L_A3A40;
    /* A39E4: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A39E6: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A39E9: jge 0xa3a40 */
    if (CC_GE(fl)) goto L_A3A40;
    /* A39EB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A39EE: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A39F1: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* A39F4: lea ecx, [esi + edx*8] */
    ecx = (esi + edx * 8);
    /* A39F7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A39F9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A39FC: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* A3A02: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* A3A08: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* A3A0E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A3A16: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A3A18: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* A3A1E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* A3A23: mov dword ptr [ecx + 0x1a0], edx */
    U32((ecx + 0x1A0u), 0) = (uint32_t)(edx);
    /* A3A29: mov dword ptr [ecx + 0x1a4], edx */
    U32((ecx + 0x1A4u), 0) = (uint32_t)(edx);
    /* A3A2F: mov dword ptr [eax + 0xf68], 0xffffffff */
    U32((eax + 0xF68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A3A39: movaps xmmword ptr [eax + 0xf20], xmm0 */
    lf_store_ps((eax + 0xF20u), &xm0);
L_A3A40: ;
    /* A3A40: mov bl, byte ptr [edi + 0x30] */
    SET_LO8(ebx, U8((edi + 0x30u), 0));
    /* A3A43: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A3A49: mov ecx, esi */
    ecx = esi;
    /* A3A4B: call 0xa2c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A2C10)(eax, ecx, ebx);
    /* A3A50: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A3A55: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3A57: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* A3A59: je 0xa3a89 */
    if (CC_E(fl)) goto L_A3A89;
    /* A3A5B: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* A3A61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3A62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3A63: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A3A68: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A3A6B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3A6D: jne 0xa3a75 */
    if (CC_NE(fl)) goto L_A3A75;
    /* A3A6F: mov byte ptr [esp + 0x1a], bl */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(LO8(ebx));
    /* A3A73: jmp 0xa3a89 */
    goto L_A3A89;
L_A3A75: ;
    /* A3A75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3A76: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* A3A7B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A3A7E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A3A7F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3A81: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A3A83: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A3A85: mov byte ptr [esp + 0x1a], al */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(LO8(eax));
L_A3A89: ;
    /* A3A89: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A3A8F: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A3A95: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3A97: jl 0xa3ad2 */
    if (CC_L(fl)) goto L_A3AD2;
    /* A3A99: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3A9B: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3A9E: jge 0xa3ad2 */
    if (CC_GE(fl)) goto L_A3AD2;
    /* A3AA0: cmp byte ptr [esp + 0x1a], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x1Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* A3AA4: je 0xa3ac1 */
    if (CC_E(fl)) goto L_A3AC1;
    /* A3AA6: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A3AA9: lea eax, [eax + eax*8 + 0x2d] */
    eax = (eax + eax * 8 + 0x2Du);
    /* A3AAD: mov dword ptr [esi + edx*8 + 0x164], 0x1c46e0 */
    U32((esi + edx * 8 + 0x164u), 0) = (uint32_t)(0x1C46E0u);
    /* A3AB8: mov dword ptr [esi + eax*8], 0x1c4dc0 */
    U32((esi + eax * 8), 0) = (uint32_t)(0x1C4DC0u);
    /* A3ABF: jmp 0xa3ad2 */
    goto L_A3AD2;
L_A3AC1: ;
    /* A3AC1: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A3AC4: lea edx, [eax + eax*8 + 0x2d] */
    edx = (eax + eax * 8 + 0x2Du);
    /* A3AC8: mov dword ptr [esi + ecx*8 + 0x164], ebx */
    U32((esi + ecx * 8 + 0x164u), 0) = (uint32_t)(ebx);
    /* A3ACF: mov dword ptr [esi + edx*8], ebx */
    U32((esi + edx * 8), 0) = (uint32_t)(ebx);
L_A3AD2: ;
    /* A3AD2: mov edi, dword ptr [esi + 0x1388] */
    edi = U32((esi + 0x1388u), 0);
    /* A3AD8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* A3ADC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A3ADD: mov dword ptr [esi + 0x1388], edi */
    U32((esi + 0x1388u), 0) = (uint32_t)(edi);
    /* A3AE3: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* A3AE9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A3AEA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3AEC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3AEE: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* A3AF2: jl 0xa37f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A37F0; }
L_A3AF8: ;
    /* A3AF8: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A3AFE: sub eax, dword ptr [esi + 0x1390] */
    eax = lf_sub(&fl, eax, U32((esi + 0x1390u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* A3B04: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* A3B06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3B07: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* A3B0C: mov edi, eax */
    edi = eax;
    /* A3B0E: mov al, byte ptr [esi + 0x13ab] */
    SET_LO8(eax, U8((esi + 0x13ABu), 0));
    /* A3B14: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A3B17: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3B19: je 0xa3b25 */
    if (CC_E(fl)) goto L_A3B25;
    /* A3B1B: mov al, byte ptr [esi + 0x13aa] */
    SET_LO8(eax, U8((esi + 0x13AAu), 0));
    /* A3B21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3B23: jne 0xa3b2c */
    if (CC_NE(fl)) goto L_A3B2C;
L_A3B25: ;
    /* A3B25: mov byte ptr [esi + 0x13a5], 0 */
    U8((esi + 0x13A5u), 0) = (uint8_t)(0x0u);
L_A3B2C: ;
    /* A3B2C: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* A3B30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3B32: jne 0xa3b38 */
    if (CC_NE(fl)) goto L_A3B38;
    /* A3B34: mov byte ptr [esi + 0x50], 0 */
    U8((esi + 0x50u), 0) = (uint8_t)(0x0u);
L_A3B38: ;
    /* A3B38: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* A3B3E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3B40: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3B42: jle 0xa3b62 */
    if (CC_LE(fl)) goto L_A3B62;
    /* A3B44: jmp 0xa3b50 */
    goto L_A3B50;
L_A3B50: ;
    /* A3B50: cmp dword ptr [eax*4 + 0x572d38], ebx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x572D38u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3B57: je 0xa3bdd */
    if (CC_E(fl)) goto L_A3BDD;
    /* A3B5D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A3B5E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3B60: jl 0xa3b50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A3B50; }
L_A3B62: ;
    /* A3B62: mov eax, dword ptr [esi + 0x138c] */
    eax = U32((esi + 0x138Cu), 0);
    /* A3B68: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A3B6E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3B70: jl 0xa3b9e */
    if (CC_L(fl)) goto L_A3B9E;
    /* A3B72: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3B74: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3B77: jge 0xa3b9e */
    if (CC_GE(fl)) goto L_A3B9E;
    /* A3B79: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* A3B7C: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A3B7F: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3B82: lea ecx, [esi + ecx*8] */
    ecx = (esi + ecx * 8);
    /* A3B85: lea eax, [edx + esi + 0xa10] */
    eax = (edx + esi + 0xA10u);
    /* A3B8C: mov dword ptr [ecx + 0x190], eax */
    U32((ecx + 0x190u), 0) = (uint32_t)(eax);
L_A3B92: ;
    /* A3B92: mov dword ptr [ecx + 0x188], ebx */
    U32((ecx + 0x188u), 0) = (uint32_t)(ebx);
    /* A3B98: mov dword ptr [ecx + 0x18c], ebx */
    U32((ecx + 0x18Cu), 0) = (uint32_t)(ebx);
L_A3B9E: ;
    /* A3B9E: cmp byte ptr [esi + 0x13ac], 1 */
    (void)lf_sub(&fl, U8((esi + 0x13ACu), 0), 0x1u, 0xFFu, 0x80u);
    /* A3BA5: jne 0xa3bba */
    if (CC_NE(fl)) goto L_A3BBA;
    /* A3BA7: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* A3BAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3BAE: je 0xa3bba */
    if (CC_E(fl)) goto L_A3BBA;
    /* A3BB0: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* A3BB5: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
L_A3BBA: ;
    /* A3BBA: mov eax, dword ptr [esi + 0x1388] */
    eax = U32((esi + 0x1388u), 0);
    /* A3BC0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3BC2: jne 0xa3cb4 */
    if (CC_NE(fl)) goto L_A3CB4;
    /* A3BC8: mov word ptr [esi + 0x1280], bx */
    U16((esi + 0x1280u), 0) = (uint16_t)(LO16(ebx));
    /* A3BCF: mov word ptr [esi + 0x1282], 1 */
    U16((esi + 0x1282u), 0) = (uint16_t)(0x1u);
    /* A3BD8: jmp 0xa3cd3 */
    goto L_A3CD3;
L_A3BDD: ;
    /* A3BDD: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A3BE0: jle 0xa3b62 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_A3B62; }
    /* A3BE2: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* A3BE7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3BE9: je 0xa3c2c */
    if (CC_E(fl)) goto L_A3C2C;
    /* A3BEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3BEC: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* A3BF1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A3BF4: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* A3BF6: je 0xa3c19 */
    if (CC_E(fl)) goto L_A3C19;
    /* A3BF8: mov eax, dword ptr [0x57bfd0] */
    eax = U32(0x0057BFD0u, 0);
    /* A3BFD: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C00: jne 0xa3c09 */
    if (CC_NE(fl)) goto L_A3C09;
    /* A3C02: mov eax, 5 */
    eax = 0x5u;
    /* A3C07: jmp 0xa3c2e */
    goto L_A3C2E;
L_A3C09: ;
    /* A3C09: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3C0B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C0E: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A3C11: lea ecx, [ecx + ecx + 2] */
    ecx = (ecx + ecx + 0x2u);
    /* A3C15: mov eax, ecx */
    eax = ecx;
    /* A3C17: jmp 0xa3c2e */
    goto L_A3C2E;
L_A3C19: ;
    /* A3C19: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* A3C1B: jne 0xa3c2c */
    if (CC_NE(fl)) goto L_A3C2C;
    /* A3C1D: mov eax, dword ptr [0x57bfd0] */
    eax = U32(0x0057BFD0u, 0);
    /* A3C22: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A3C23: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3C25: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3C27: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C2A: jmp 0xa3c2e */
    goto L_A3C2E;
L_A3C2C: ;
    /* A3C2C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_A3C2E: ;
    /* A3C2E: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C31: je 0xa3c9e */
    if (CC_E(fl)) goto L_A3C9E;
    /* A3C33: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C36: je 0xa3c88 */
    if (CC_E(fl)) goto L_A3C88;
    /* A3C38: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A3C39: mov eax, dword ptr [esi + 0x138c] */
    eax = U32((esi + 0x138Cu), 0);
    /* A3C3F: je 0xa3c78 */
    if (CC_E(fl)) goto L_A3C78;
    /* A3C41: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A3C47: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3C49: jl 0xa3b9e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A3B9E; }
    /* A3C4F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3C51: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C54: jge 0xa3b9e */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_A3B9E; }
    /* A3C5A: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A3C5D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A3C60: lea ecx, [esi + edx*8] */
    ecx = (esi + edx * 8);
    /* A3C63: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3C66: lea edx, [eax + esi + 0xa10] */
    edx = (eax + esi + 0xA10u);
    /* A3C6D: mov dword ptr [ecx + 0x190], edx */
    U32((ecx + 0x190u), 0) = (uint32_t)(edx);
    /* A3C73: jmp 0xa3b92 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A3B92; }
L_A3C78: ;
    /* A3C78: mov bl, 2 */
    SET_LO8(ebx, 0x2u);
    /* A3C7A: mov ecx, esi */
    ecx = esi;
    /* A3C7C: call 0xa2c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A2C10)(eax, ecx, ebx);
    /* A3C81: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3C83: jmp 0xa3b9e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A3B9E; }
L_A3C88: ;
    /* A3C88: mov eax, dword ptr [esi + 0x138c] */
    eax = U32((esi + 0x138Cu), 0);
    /* A3C8E: mov bl, 4 */
    SET_LO8(ebx, 0x4u);
    /* A3C90: mov ecx, esi */
    ecx = esi;
    /* A3C92: call 0xa2c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A2C10)(eax, ecx, ebx);
    /* A3C97: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3C99: jmp 0xa3b9e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A3B9E; }
L_A3C9E: ;
    /* A3C9E: mov eax, dword ptr [esi + 0x138c] */
    eax = U32((esi + 0x138Cu), 0);
    /* A3CA4: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* A3CA6: mov ecx, esi */
    ecx = esi;
    /* A3CA8: call 0xa2c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A2C10)(eax, ecx, ebx);
    /* A3CAD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3CAF: jmp 0xa3b9e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A3B9E; }
L_A3CB4: ;
    /* A3CB4: mov cx, word ptr [esi + 0x1280] */
    SET_LO16(ecx, U16((esi + 0x1280u), 0));
    /* A3CBB: movzx edx, cx */
    edx = LO16(ecx);
    /* A3CBE: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A3CC0: mov word ptr [esi + 0x1282], ax */
    U16((esi + 0x1282u), 0) = (uint16_t)(LO16(eax));
    /* A3CC7: jl 0xa3ccc */
    if (CC_L(fl)) goto L_A3CCC;
    /* A3CC9: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
L_A3CCC: ;
    /* A3CCC: mov word ptr [esi + 0x1280], cx */
    U16((esi + 0x1280u), 0) = (uint16_t)(LO16(ecx));
L_A3CD3: ;
    /* A3CD3: cmp dword ptr [esi + 0x1388], ebx */
    (void)lf_sub(&fl, U32((esi + 0x1388u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3CD9: mov al, byte ptr [esi + 0x13ac] */
    SET_LO8(eax, U8((esi + 0x13ACu), 0));
    /* A3CDF: jne 0xa3d2a */
    if (CC_NE(fl)) goto L_A3D2A;
    /* A3CE1: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* A3CE3: jne 0xa3db6 */
    if (CC_NE(fl)) goto L_A3DB6;
    /* A3CE9: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* A3CEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3CF0: je 0xa3d19 */
    if (CC_E(fl)) goto L_A3D19;
    /* A3CF2: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* A3CF7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A3CF9: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* A3D00: je 0xa3d19 */
    if (CC_E(fl)) goto L_A3D19;
    /* A3D02: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* A3D09: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A3D0E: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A3D13: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_A3D19: ;
    /* A3D19: mov word ptr [esi + 4], bx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* A3D1D: mov word ptr [esi + 6], 1 */
    U16((esi + 0x6u), 0) = (uint16_t)(0x1u);
    /* A3D23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3D24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3D25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A3D26: mov esp, ebp */
    esp = ebp;
    /* A3D28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A3D29: ret  */
    goto Lret;
L_A3D2A: ;
    /* A3D2A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* A3D2C: jne 0xa3db6 */
    if (CC_NE(fl)) goto L_A3DB6;
    /* A3D32: mov cx, word ptr [esi + 4] */
    SET_LO16(ecx, U16((esi + 0x4u), 0));
    /* A3D36: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* A3D39: movzx edx, cx */
    edx = LO16(ecx);
    /* A3D3C: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A3D3E: mov word ptr [eax + 2], di */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* A3D42: jl 0xa3d47 */
    if (CC_L(fl)) goto L_A3D47;
    /* A3D44: lea ecx, [edi - 1] */
    ecx = (edi + 0xFFFFFFFFu);
L_A3D47: ;
    /* A3D47: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* A3D4A: mov edx, dword ptr [0x554ccc] */
    edx = U32(0x00554CCCu, 0);
    /* A3D50: mov byte ptr [0x554d0a], 1 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x1u);
    /* A3D57: mov byte ptr [0x554d0b], 0 */
    U8(0x00554D0Bu, 0) = (uint8_t)(0x0u);
    /* A3D5E: mov dword ptr [0x554d0c], eax */
    U32(0x00554D0Cu, 0) = (uint32_t)(eax);
    /* A3D63: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* A3D6D: mov dword ptr [0x554d1c], 1 */
    U32(0x00554D1Cu, 0) = (uint32_t)(0x1u);
    /* A3D77: mov dword ptr [0x554d10], edx */
    U32(0x00554D10u, 0) = (uint32_t)(edx);
    /* A3D7D: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* A3D80: mov edx, dword ptr [esi + 0x1390] */
    edx = U32((esi + 0x1390u), 0);
    /* A3D86: mov ecx, dword ptr [esi + 0x1388] */
    ecx = U32((esi + 0x1388u), 0);
    /* A3D8C: movzx edi, ax */
    edi = LO16(eax);
    /* A3D8F: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A3D91: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3D93: mov word ptr [esi + 0x1282], cx */
    U16((esi + 0x1282u), 0) = (uint16_t)(LO16(ecx));
    /* A3D9A: jl 0xa3dad */
    if (CC_L(fl)) goto L_A3DAD;
    /* A3D9C: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* A3D9F: mov word ptr [esi + 0x1280], ax */
    U16((esi + 0x1280u), 0) = (uint16_t)(LO16(eax));
    /* A3DA6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3DA7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3DA8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A3DA9: mov esp, ebp */
    esp = ebp;
    /* A3DAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A3DAC: ret  */
    goto Lret;
L_A3DAD: ;
    /* A3DAD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A3DAF: mov word ptr [esi + 0x1280], ax */
    U16((esi + 0x1280u), 0) = (uint16_t)(LO16(eax));
L_A3DB6: ;
    /* A3DB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3DB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3DB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A3DB9: mov esp, ebp */
    esp = ebp;
    /* A3DBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A3DBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
