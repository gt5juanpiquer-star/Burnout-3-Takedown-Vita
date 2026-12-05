/* 0x002018B0 — elevado automáticamente de 1617 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001F6410(void);
extern void fn_001F8910(void);
extern void fn_001F8DD0(void);
extern void fn_001F8EA0(void);
extern void fn_001FA170(void);
extern void fn_001FA5A0(void);
extern void fn_001FDA80(void);
extern void fn_001FE530(void);
extern void fn_001FF140(void);
extern void fn_00200E20(void);
extern void fn_00200FF0(void);
extern void fn_00201490(void);
extern void fn_00201560(void);
extern void fn_00201850(void);
extern void fn_00202730(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002018B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5312);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2018B0: ;
    /* 2018B0: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 2018B6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2018B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2018B8: mov edi, dword ptr [esp + 0x94] */
    edi = P_U32((esp + 0x94u), 0);
    /* 2018BF: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 2018C2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2018C4: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2018C6: mov dword ptr [edi + 0x40], ebp */
    U32((edi + 0x40u), 0) = (uint32_t)(ebp);
    /* 2018C9: mov dword ptr [edi + 0x44], 0x20 */
    U32((edi + 0x44u), 0) = (uint32_t)(0x20u);
    /* 2018D0: jne 0x2018dd */
    if (CC_NE(fl)) goto L_2018DD;
    /* 2018D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2018D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2018D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2018D6: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 2018DC: ret  */
    goto Lret;
L_2018DD: ;
    /* 2018DD: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 2018E0: mov eax, dword ptr [esp + 0x98] */
    eax = P_U32((esp + 0x98u), 0);
    /* 2018E7: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 2018EB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2018EE: mov ecx, edx */
    ecx = edx;
    /* 2018F0: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 2018F4: cmp dword ptr [eax + 4], 1 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2018F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2018F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2018FA: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2018FE: jbe 0x201967 */
    if (CC_BE(fl)) goto L_201967;
    /* 201900: push 0x36ed68 */
    esp -= 4;
    P_U32(esp, 0) = 0x36ED68u;
    /* 201905: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 20190A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20190B: push 0x36ec48 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC48u;
    /* 201910: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201911: mov esi, eax */
    esi = eax;
    /* 201913: call 0x1f8ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 201918: push 0x3080f */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Fu;
    /* 20191D: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 20191F: mov ebx, eax */
    ebx = eax;
    /* 201921: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 201926: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 201929: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20192B: je 0x201efc */
    if (CC_E(fl)) goto L_201EFC;
    /* 201931: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 201935: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 201938: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 20193A: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 20193E: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* 201941: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 201945: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 201948: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20194C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 20194F: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 201952: mov dword ptr [eax + 0x48], 0xffffffff */
    U32((eax + 0x48u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 201959: mov dword ptr [eax + 0x44], ebp */
    U32((eax + 0x44u), 0) = (uint32_t)(ebp);
    /* 20195C: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 20195E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 201962: jmp 0x201a06 */
    goto L_201A06;
L_201967: ;
    /* 201967: push 0x36ec58 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC58u;
    /* 20196C: mov dword ptr [esp + 0x8c], ebp */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ebp);
    /* 201973: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 201978: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 20197C: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 20197F: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 201983: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 201985: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 201989: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20198C: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 201990: mov dword ptr [esp + 0x8c], 0xffffffff */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 20199B: mov dword ptr [esp + 0x50], ebp */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ebp);
    /* 20199F: mov dword ptr [esp + 0x54], ebp */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebp);
    /* 2019A3: mov dword ptr [esp + 0x58], ebp */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ebp);
    /* 2019A7: mov byte ptr [esp + 0x5c], 0 */
    P_U8((esp + 0x5Cu), 0) = (uint8_t)(0x0u);
    /* 2019AC: mov byte ptr [esp + 0x5d], 0 */
    P_U8((esp + 0x5Du), 0) = (uint8_t)(0x0u);
    /* 2019B1: mov byte ptr [esp + 0x68], 0 */
    P_U8((esp + 0x68u), 0) = (uint8_t)(0x0u);
    /* 2019B6: mov byte ptr [esp + 0x69], 0 */
    P_U8((esp + 0x69u), 0) = (uint8_t)(0x0u);
    /* 2019BB: mov dword ptr [esp + 0x60], ebp */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ebp);
    /* 2019BF: mov dword ptr [esp + 0x64], ebp */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebp);
    /* 2019C3: mov dword ptr [esp + 0x6c], ebp */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ebp);
    /* 2019C7: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 2019CB: mov dword ptr [esp + 0x74], ebp */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ebp);
    /* 2019CF: mov byte ptr [esp + 0x78], 0 */
    P_U8((esp + 0x78u), 0) = (uint8_t)(0x0u);
    /* 2019D4: mov byte ptr [esp + 0x79], 0 */
    P_U8((esp + 0x79u), 0) = (uint8_t)(0x0u);
    /* 2019D9: mov byte ptr [esp + 0x84], 0 */
    P_U8((esp + 0x84u), 0) = (uint8_t)(0x0u);
    /* 2019E1: mov byte ptr [esp + 0x85], 0 */
    P_U8((esp + 0x85u), 0) = (uint8_t)(0x0u);
    /* 2019E9: mov dword ptr [esp + 0x7c], ebp */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ebp);
    /* 2019ED: mov dword ptr [esp + 0x80], ebp */
    P_U32((esp + 0x80u), 0) = (uint32_t)(ebp);
    /* 2019F4: mov dword ptr [esp + 0x94], ebp */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ebp);
    /* 2019FB: mov dword ptr [esp + 0x90], ebp */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ebp);
    /* 201A02: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
L_201A06: ;
    /* 201A06: push 0x36ecf8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36ECF8u;
    /* 201A0B: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 201A10: mov ebx, eax */
    ebx = eax;
    /* 201A12: push 0x36ecc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36ECC8u;
    /* 201A17: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 201A1B: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 201A20: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 201A24: mov ecx, edx */
    ecx = edx;
    /* 201A26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A27: mov esi, eax */
    esi = eax;
    /* 201A29: mov eax, edx */
    eax = edx;
    /* 201A2B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A2C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A2D: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 201A31: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 201A35: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 201A39: mov dword ptr [esp + 0x48], ebp */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebp);
    /* 201A3D: call 0x1f8dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 201A42: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 201A45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201A47: je 0x201efc */
    if (CC_E(fl)) goto L_201EFC;
    /* 201A4D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 201A51: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 201A55: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A56: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 201A5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A5C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A5E: call 0x201490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00201490)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 201A63: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 201A66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201A68: jne 0x201a84 */
    if (CC_NE(fl)) goto L_201A84;
    /* 201A6A: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 201A6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A6F: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 201A74: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201A77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201A78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201A79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201A7A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201A7C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201A7D: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 201A83: ret  */
    goto Lret;
L_201A84: ;
    /* 201A84: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 201A88: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 201A8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A8D: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 201A91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A94: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201A96: call 0x201560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00201560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 201A9B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 201A9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201AA0: jne 0x201ac5 */
    if (CC_NE(fl)) goto L_201AC5;
    /* 201AA2: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 201AA6: call 0x200ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00200FF0)(esi);
    /* 201AAB: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 201AAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201AB0: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 201AB5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201AB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201AB9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201ABA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201ABB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201ABD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201ABE: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 201AC4: ret  */
    goto Lret;
L_201AC5: ;
    /* 201AC5: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 201AC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201ACA: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 201ACF: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 201AD2: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 201AD5: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 201AD9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 201ADD: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 201AE1: or ebp, 0xffffffff */
    ebp = lf_logic(&fl, ebp | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 201AE4: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 201AE8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201AEB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 201AED: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201AEF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201AF1: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 201AF5: je 0x201b97 */
    if (CC_E(fl)) goto L_201B97;
    /* 201AFB: jmp 0x201b00 */
    goto L_201B00;
L_201B00: ;
    /* 201B00: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 201B04: cmp dword ptr [eax - 0x44], edx */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFBCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201B07: jne 0x201b78 */
    if (CC_NE(fl)) goto L_201B78;
    /* 201B09: mov ecx, dword ptr [eax - 0x48] */
    ecx = U32((eax + 0xFFFFFFB8u), 0);
    /* 201B0C: mov ecx, dword ptr [ecx + 0x54] */
    ecx = U32((ecx + 0x54u), 0);
    /* 201B0F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 201B12: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201B14: jne 0x201b22 */
    if (CC_NE(fl)) goto L_201B22;
    /* 201B16: mov ecx, dword ptr [esp + 0xa0] */
    ecx = P_U32((esp + 0xA0u), 0);
    /* 201B1D: or dword ptr [ecx], 1 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 201B20: jmp 0x201b46 */
    goto L_201B46;
L_201B22: ;
    /* 201B22: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* 201B25: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 201B29: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 201B2C: mov ecx, dword ptr [ebp + ecx*8 + 0x14] */
    ecx = U32((ebp + ecx * 8 + 0x14u), 0);
    /* 201B30: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 201B32: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201B34: jbe 0x201b38 */
    if (CC_BE(fl)) goto L_201B38;
    /* 201B36: mov ebx, ecx */
    ebx = ecx;
L_201B38: ;
    /* 201B38: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 201B3C: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 201B3E: jae 0x201b46 */
    if (CC_AE(fl)) goto L_201B46;
    /* 201B40: mov ebp, edx */
    ebp = edx;
    /* 201B42: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
L_201B46: ;
    /* 201B46: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* 201B49: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* 201B4C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 201B50: mov edx, dword ptr [ecx + edx*8 + 0x14] */
    edx = U32((ecx + edx * 8 + 0x14u), 0);
    /* 201B54: cmp dword ptr [edx], esi */
    (void)lf_sub(&fl, U32((edx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 201B56: jbe 0x201b78 */
    if (CC_BE(fl)) goto L_201B78;
    /* 201B58: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 201B5A: je 0x201b66 */
    if (CC_E(fl)) goto L_201B66;
    /* 201B5C: mov ecx, dword ptr [esp + 0xa0] */
    ecx = P_U32((esp + 0xA0u), 0);
    /* 201B63: or dword ptr [ecx], 3 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) | 0x3u, 0xFFFFFFFFu, 0x80000000u));
L_201B66: ;
    /* 201B66: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* 201B69: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 201B6C: mov edx, dword ptr [edx + 0x18] */
    edx = U32((edx + 0x18u), 0);
    /* 201B6F: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 201B72: mov ecx, dword ptr [edx + ecx*8 + 0x14] */
    ecx = U32((edx + ecx * 8 + 0x14u), 0);
    /* 201B76: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
L_201B78: ;
    /* 201B78: mov edx, dword ptr [eax - 0x48] */
    edx = U32((eax + 0xFFFFFFB8u), 0);
    /* 201B7B: movzx ecx, word ptr [edx + 0x44] */
    ecx = U16((edx + 0x44u), 0);
    /* 201B7F: cmp ecx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 201B83: jbe 0x201b89 */
    if (CC_BE(fl)) goto L_201B89;
    /* 201B85: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_201B89: ;
    /* 201B89: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 201B8B: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 201B8F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201B91: jne 0x201b00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201B00; }
L_201B97: ;
    /* 201B97: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 201B9B: push 0x1080f */
    esp -= 4;
    P_U32(esp, 0) = 0x1080Fu;
    /* 201BA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201BA1: mov dword ptr [edi + 0x44], ebp */
    U32((edi + 0x44u), 0) = (uint32_t)(ebp);
    /* 201BA4: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 201BA7: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 201BAC: mov ebp, eax */
    ebp = eax;
    /* 201BAE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201BB1: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 201BB3: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 201BB7: je 0x201ef3 */
    if (CC_E(fl)) goto L_201EF3;
    /* 201BBD: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 201BC1: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 201BC5: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201BC7: je 0x201c55 */
    if (CC_E(fl)) goto L_201C55;
    /* 201BCD: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 201BD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201BD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201BD2: call 0x1f8910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F8910)(P_U32(esp, 0), P_U32(esp, 4));
    /* 201BD7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201BDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201BDC: je 0x201eea */
    if (CC_E(fl)) goto L_201EEA;
    /* 201BE2: lea edx, [edi + 4] */
    edx = (edi + 0x4u);
    /* 201BE5: mov eax, 1 */
    eax = 0x1u;
    /* 201BEA: lock xadd dword ptr [edx], eax */
    { uint32_t t = lf_add(&fl, U32((edx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((edx), 0); U32((edx), 0) = (uint32_t)(t); }
    /* 201BEE: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 201BF1: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 201BF4: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 201BF7: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 201BFA: lea eax, [edi + 0x28] */
    eax = (edi + 0x28u);
    /* 201BFD: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 201C00: mov ecx, dword ptr [edi + 0x58] */
    ecx = U32((edi + 0x58u), 0);
    /* 201C03: mov edx, dword ptr [edi + 0x50] */
    edx = U32((edi + 0x50u), 0);
    /* 201C06: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 201C09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201C0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201C0B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201C0C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 201C0E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 201C10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201C11: call 0x1f6410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F6410)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 201C16: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 201C19: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201C1B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 201C1D: je 0x201eea */
    if (CC_E(fl)) goto L_201EEA;
    /* 201C23: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 201C26: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 201C29: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201C2B: lea ecx, [edi + 0x18] */
    ecx = (edi + 0x18u);
    /* 201C2E: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 201C31: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201C33: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 201C35: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201C38: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 201C3B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201C3D: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201C40: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 201C42: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201C44: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 201C47: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 201C49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201C4A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 201C4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201C4D: call 0x202730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00202730)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 201C52: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_201C55: ;
    /* 201C55: lea eax, [edi + 0x60] */
    eax = (edi + 0x60u);
    /* 201C58: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 201C5A: mov dword ptr [edi + 0x64], eax */
    U32((edi + 0x64u), 0) = (uint32_t)(eax);
    /* 201C5D: lea ecx, [ecx] */
    ecx = (ecx);
L_201C60: ;
    /* 201C60: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 201C64: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 201C68: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201C6A: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 201C72: je 0x201c90 */
    if (CC_E(fl)) goto L_201C90;
L_201C74: ;
    /* 201C74: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 201C78: mov edx, dword ptr [eax - 0x44] */
    edx = U32((eax + 0xFFFFFFBCu), 0);
    /* 201C7B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201C7D: lea ebx, [eax - 0x4c] */
    ebx = (eax + 0xFFFFFFB4u);
    /* 201C80: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 201C84: je 0x201cd0 */
    if (CC_E(fl)) goto L_201CD0;
    /* 201C86: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 201C88: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 201C8C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201C8E: jne 0x201c74 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201C74; }
L_201C90: ;
    /* 201C90: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 201C93: lea ecx, [edi + 0x20] */
    ecx = (edi + 0x20u);
    /* 201C96: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201C98: je 0x201ca9 */
    if (CC_E(fl)) goto L_201CA9;
    /* 201C9A: mov edx, 1 */
    edx = 0x1u;
    /* 201C9F: nop  */
L_201CA0: ;
    /* 201CA0: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 201CA3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 201CA5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201CA7: jne 0x201ca0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201CA0; }
L_201CA9: ;
    /* 201CA9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201CAA: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 201CAF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201CB2: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 201CB6: call 0x200ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00200FF0)(esi);
    /* 201CBB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201CBC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201CBD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201CBE: mov eax, 1 */
    eax = 0x1u;
    /* 201CC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201CC4: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 201CCA: ret  */
    goto Lret;
L_201CD0: ;
    /* 201CD0: mov esi, ebx */
    esi = ebx;
L_201CD2: ;
    /* 201CD2: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 201CD5: jne 0x201ce4 */
    if (CC_NE(fl)) goto L_201CE4;
    /* 201CD7: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 201CDB: mov esi, dword ptr [esi + 0x44] */
    esi = U32((esi + 0x44u), 0);
    /* 201CDE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 201CE0: jne 0x201cd2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201CD2; }
    /* 201CE2: jmp 0x201ce8 */
    goto L_201CE8;
L_201CE4: ;
    /* 201CE4: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
L_201CE8: ;
    /* 201CE8: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 201CEB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201CEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201CED: call 0x1f8910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F8910)(P_U32(esp, 0), P_U32(esp, 4));
    /* 201CF2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201CF5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201CF7: je 0x201eea */
    if (CC_E(fl)) goto L_201EEA;
    /* 201CFD: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 201D00: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 201D04: lea edx, [edi + 0x28] */
    edx = (edi + 0x28u);
    /* 201D07: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 201D0A: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 201D0D: cmp dword ptr [esi + 8], eax */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201D10: jne 0x201e36 */
    if (CC_NE(fl)) goto L_201E36;
    /* 201D16: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 201D19: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 201D1C: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 201D1F: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 201D22: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 201D26: lea edi, [eax + ecx*8] */
    edi = (eax + ecx * 8);
    /* 201D29: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 201D2C: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 201D2F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201D31: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 201D33: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201D35: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 201D39: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 201D3D: jne 0x201d6c */
    if (CC_NE(fl)) goto L_201D6C;
    /* 201D3F: movzx eax, word ptr [edi + 0x1a] */
    eax = U16((edi + 0x1Au), 0);
    /* 201D43: mov ebp, dword ptr [edi + 0x14] */
    ebp = U32((edi + 0x14u), 0);
    /* 201D46: mov ebx, dword ptr [edi + 0xc] */
    ebx = U32((edi + 0xCu), 0);
    /* 201D49: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 201D4D: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 201D50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201D51: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 201D54: call 0x1fa5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA5A0)(P_U32(esp, 0));
    /* 201D59: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 201D5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201D5D: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 201D60: call 0x1fa170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA170)(P_U32(esp, 0));
    /* 201D65: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201D68: mov word ptr [edi + 0x1a], ax */
    U16((edi + 0x1Au), 0) = (uint16_t)(LO16(eax));
L_201D6C: ;
    /* 201D6C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 201D70: mov ecx, dword ptr [esp + 0x9c] */
    ecx = P_U32((esp + 0x9Cu), 0);
    /* 201D77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201D78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201D79: call 0x201850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00201850)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 201D7E: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 201D81: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 201D83: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 201D87: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 201D8A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201D8D: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201D8F: jne 0x201da0 */
    if (CC_NE(fl)) goto L_201DA0;
    /* 201D91: mov cx, word ptr [esp + 0x20] */
    SET_LO16(ecx, P_U16((esp + 0x20u), 0));
    /* 201D96: mov dword ptr [edi + 0x14], ebp */
    U32((edi + 0x14u), 0) = (uint32_t)(ebp);
    /* 201D99: mov word ptr [edi + 0x1a], cx */
    U16((edi + 0x1Au), 0) = (uint16_t)(LO16(ecx));
    /* 201D9D: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
L_201DA0: ;
    /* 201DA0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201DA2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201DA4: je 0x201ee3 */
    if (CC_E(fl)) goto L_201EE3;
    /* 201DAA: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 201DAD: mov ecx, dword ptr [esp + 0x9c] */
    ecx = P_U32((esp + 0x9Cu), 0);
    /* 201DB4: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 201DB7: mov dword ptr [eax + 0x4c], edx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(edx);
    /* 201DBA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 201DBC: mov eax, edx */
    eax = edx;
    /* 201DBE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201DC0: je 0x201e0a */
    if (CC_E(fl)) goto L_201E0A;
    /* 201DC2: mov edi, dword ptr [esi + 0x48] */
    edi = U32((esi + 0x48u), 0);
L_201DC5: ;
    /* 201DC5: cmp dword ptr [eax + 0x20], edi */
    (void)lf_sub(&fl, U32((eax + 0x20u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 201DC8: ja 0x201dd4 */
    if (CC_A(fl)) goto L_201DD4;
    /* 201DCA: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 201DCE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 201DD0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201DD2: jne 0x201dc5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201DC5; }
L_201DD4: ;
    /* 201DD4: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 201DD8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201DDA: je 0x201e0a */
    if (CC_E(fl)) goto L_201E0A;
    /* 201DDC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 201DDE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 201DE0: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 201DE4: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 201DE8: mov edi, dword ptr [esp + 0x9c] */
    edi = P_U32((esp + 0x9Cu), 0);
    /* 201DEF: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 201DF2: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 201DF4: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* 201DF7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201DF9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 201DFB: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201DFE: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 201E01: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201E03: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201E06: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 201E08: jmp 0x201e78 */
    goto L_201E78;
L_201E0A: ;
    /* 201E0A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201E0C: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 201E10: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 201E14: mov edi, dword ptr [esp + 0x9c] */
    edi = P_U32((esp + 0x9Cu), 0);
    /* 201E1B: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 201E1E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201E20: mov dword ptr [edx + 0x30], ecx */
    U32((edx + 0x30u), 0) = (uint32_t)(ecx);
    /* 201E23: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201E25: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 201E27: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201E2A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 201E2D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201E2F: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201E32: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 201E34: jmp 0x201e78 */
    goto L_201E78;
L_201E36: ;
    /* 201E36: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 201E39: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E3B: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 201E3E: lea edx, [esi + 0x28] */
    edx = (esi + 0x28u);
    /* 201E41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E42: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 201E45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E47: call 0x200e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00200E20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 201E4C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 201E4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201E51: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 201E53: je 0x201eea */
    if (CC_E(fl)) goto L_201EEA;
    /* 201E59: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 201E5C: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 201E5F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201E61: lea ecx, [edi + 0x18] */
    ecx = (edi + 0x18u);
    /* 201E64: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 201E67: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201E69: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 201E6B: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201E6E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 201E71: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201E73: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201E76: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_201E78: ;
    /* 201E78: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 201E7B: cmp ecx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 201E7F: jne 0x201e86 */
    if (CC_NE(fl)) goto L_201E86;
    /* 201E81: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 201E84: jmp 0x201e88 */
    goto L_201E88;
L_201E86: ;
    /* 201E86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_201E88: ;
    /* 201E88: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 201E8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 201E8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E8E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 201E90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201E91: call 0x202730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00202730)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 201E96: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 201E99: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201E9B: jne 0x201cd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201CD0; }
    /* 201EA1: cmp ebx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 201EA5: mov esi, ebx */
    esi = ebx;
    /* 201EA7: je 0x201c60 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_201C60; }
    /* 201EAD: lea ecx, [ecx] */
    ecx = (ecx);
L_201EB0: ;
    /* 201EB0: mov eax, esi */
    eax = esi;
    /* 201EB2: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 201EB5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201EB7: mov esi, dword ptr [esi + 0x44] */
    esi = U32((esi + 0x44u), 0);
    /* 201EBA: je 0x201ecd */
    if (CC_E(fl)) goto L_201ECD;
    /* 201EBC: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 201EBF: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* 201EC2: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 201EC4: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 201EC7: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 201ECA: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_201ECD: ;
    /* 201ECD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201ECE: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 201ED3: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 201ED7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201EDA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201EDC: jne 0x201eb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201EB0; }
    /* 201EDE: jmp 0x201c60 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_201C60; }
L_201EE3: ;
    /* 201EE3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 201EE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201EE8: jmp 0x201eeb */
    goto L_201EEB;
L_201EEA: ;
    /* 201EEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_201EEB: ;
    /* 201EEB: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 201EF0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_201EF3: ;
    /* 201EF3: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 201EF7: call 0x200ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00200FF0)(esi);
L_201EFC: ;
    /* 201EFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201EFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201EFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201EFF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201F01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201F02: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 201F08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
