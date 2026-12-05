/* 0x002245F0 — elevado automáticamente de 410 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00214DE0(void);
extern void fn_00220CB0(void);
extern void fn_00221400(void);
extern void fn_002232F0(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002245F0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5993);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2245F0: ;
    /* 2245F0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2245F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2245F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2245F6: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2245FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2245FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2245FC: call 0x2232f0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002232F0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 224601: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224603: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224606: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224608: jne 0x224787 */
    if (CC_NE(fl)) goto L_224787;
    /* 22460E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22460F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 224611: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 224613: call 0x220cb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00220CB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224618: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22461B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22461D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 22461F: jne 0x224629 */
    if (CC_NE(fl)) goto L_224629;
    /* 224621: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224622: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 224627: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224628: ret  */
    goto Lret;
L_224629: ;
    /* 224629: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22462A: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 22462E: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224630: lea ecx, [esi + 0x108] */
    ecx = (esi + 0x108u);
    /* 224636: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224637: mov word ptr [ecx], 2 */
    U16((ecx), 0) = (uint16_t)(0x2u);
    /* 22463C: mov word ptr [esi + 0x10a], bx */
    U16((esi + 0x10Au), 0) = (uint16_t)(LO16(ebx));
    /* 224643: mov dword ptr [esi + 0x10c], ebx */
    U32((esi + 0x10Cu), 0) = (uint32_t)(ebx);
    /* 224649: mov dword ptr [esi + 0x110], ebx */
    U32((esi + 0x110u), 0) = (uint32_t)(ebx);
    /* 22464F: mov dword ptr [esi + 0x114], ebx */
    U32((esi + 0x114u), 0) = (uint32_t)(ebx);
    /* 224655: jne 0x22465c */
    if (CC_NE(fl)) goto L_22465C;
    /* 224657: mov ebp, 0x383480 */
    ebp = 0x383480u;
L_22465C: ;
    /* 22465C: cmp dword ptr [esp + 0x24], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x24u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224660: jg 0x224678 */
    if (CC_G(fl)) goto L_224678;
    /* 224662: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 224668: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22466A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22466C: and eax, 0x16b */
    eax = lf_logic(&fl, eax & 0x16Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 224671: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 224674: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_224678: ;
    /* 224678: mov al, byte ptr [ebp] */
    SET_LO8(eax, U8((ebp), 0));
    /* 22467B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22467D: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 22467F: je 0x22469a */
    if (CC_E(fl)) goto L_22469A;
L_224681: ;
    /* 224681: cmp al, 0x3a */
    (void)lf_sub(&fl, LO8(eax), 0x3Au, 0xFFu, 0x80u);
    /* 224683: je 0x22469a */
    if (CC_E(fl)) goto L_22469A;
    /* 224685: cmp edi, 0xff */
    (void)lf_sub(&fl, edi, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22468B: jae 0x22469a */
    if (CC_AE(fl)) goto L_22469A;
    /* 22468D: mov byte ptr [edi + esi + 8], al */
    U8((edi + esi + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 224691: mov al, byte ptr [edi + ebp + 1] */
    SET_LO8(eax, U8((edi + ebp + 0x1u), 0));
    /* 224695: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 224696: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 224698: jne 0x224681 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224681; }
L_22469A: ;
    /* 22469A: mov byte ptr [edi + esi + 8], bl */
    U8((edi + esi + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 22469E: lea ebx, [esi + 8] */
    ebx = (esi + 0x8u);
    /* 2246A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2246A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2246A3: call 0x214de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214DE0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2246A8: movzx edx, byte ptr [esi + 0x10e] */
    edx = U8((esi + 0x10Eu), 0);
    /* 2246AF: movzx eax, byte ptr [esi + 0x10f] */
    eax = U8((esi + 0x10Fu), 0);
    /* 2246B6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2246B8: mov ch, byte ptr [esi + 0x10c] */
    SET_HI8(ecx, U8((esi + 0x10Cu), 0));
    /* 2246BE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2246C1: mov cl, byte ptr [esi + 0x10d] */
    SET_LO8(ecx, U8((esi + 0x10Du), 0));
    /* 2246C7: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2246CA: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2246CC: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2246CF: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2246D1: jne 0x2246f8 */
    if (CC_NE(fl)) goto L_2246F8;
    /* 2246D3: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2246D7: mov byte ptr [esi + 0x10f], al */
    U8((esi + 0x10Fu), 0) = (uint8_t)(LO8(eax));
    /* 2246DD: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2246E0: mov byte ptr [esi + 0x10e], al */
    U8((esi + 0x10Eu), 0) = (uint8_t)(LO8(eax));
    /* 2246E6: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2246E9: mov byte ptr [esi + 0x10d], al */
    U8((esi + 0x10Du), 0) = (uint8_t)(LO8(eax));
    /* 2246EF: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2246F2: mov byte ptr [esi + 0x10c], al */
    U8((esi + 0x10Cu), 0) = (uint8_t)(LO8(eax));
L_2246F8: ;
    /* 2246F8: cmp byte ptr [edi + ebp], 0x3a */
    (void)lf_sub(&fl, U8((edi + ebp), 0), 0x3Au, 0xFFu, 0x80u);
    /* 2246FC: jne 0x22471c */
    if (CC_NE(fl)) goto L_22471C;
    /* 2246FE: lea edi, [edi + ebp + 1] */
    edi = (edi + ebp + 0x1u);
    /* 224702: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224703: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 224708: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22470B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22470C: mov byte ptr [esi + 0x10a], al */
    U8((esi + 0x10Au), 0) = (uint8_t)(LO8(eax));
    /* 224712: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 224717: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22471A: jmp 0x22472b */
    goto L_22472B;
L_22471C: ;
    /* 22471C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 224720: mov ecx, eax */
    ecx = eax;
    /* 224722: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224725: mov byte ptr [esi + 0x10a], cl */
    U8((esi + 0x10Au), 0) = (uint8_t)(LO8(ecx));
L_22472B: ;
    /* 22472B: movzx ecx, byte ptr [esi + 0x10f] */
    ecx = U8((esi + 0x10Fu), 0);
    /* 224732: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 224734: mov dh, byte ptr [esi + 0x10c] */
    SET_HI8(edx, U8((esi + 0x10Cu), 0));
    /* 22473A: mov byte ptr [esi + 0x10b], al */
    U8((esi + 0x10Bu), 0) = (uint8_t)(LO8(eax));
    /* 224740: movzx eax, byte ptr [esi + 0x10e] */
    eax = U8((esi + 0x10Eu), 0);
    /* 224747: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224748: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224749: mov dl, byte ptr [esi + 0x10d] */
    SET_LO8(edx, U8((esi + 0x10Du), 0));
    /* 22474F: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224752: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224754: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224757: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 224759: jne 0x22477b */
    if (CC_NE(fl)) goto L_22477B;
    /* 22475B: push 0x7530 */
    esp -= 4;
    P_U32(esp, 0) = 0x7530u;
    /* 224760: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224761: call 0x221400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 224766: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224769: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 22476C: mov dword ptr [esi + 0x118], 1 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x1u);
    /* 224776: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224777: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224779: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22477A: ret  */
    goto Lret;
L_22477B: ;
    /* 22477B: mov dword ptr [esi + 0x118], 2 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x2u);
    /* 224785: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_224787: ;
    /* 224787: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224788: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224789: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
