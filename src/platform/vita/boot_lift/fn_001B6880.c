/* 0x001B6880 — elevado automáticamente de 341 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00210DA0(void);
extern void fn_00211010(void);
extern void fn_00211030(void);
extern void fn_00211060(void);
extern void fn_00213860(void);
extern void fn_00214150(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B6880(uint32_t edi, uint32_t a_s0)
{
    XB_COV(3863);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B6880: ;
    /* 1B6880: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6883: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 1B6889: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B688A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B688B: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1B688F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6890: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1B6892: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6893: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 1B6897: call 0x211060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211060)(P_U32(esp, 0));
    /* 1B689C: mov esi, eax */
    esi = eax;
    /* 1B689E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B68A1: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B68A4: jne 0x1b68b7 */
    if (CC_NE(fl)) goto L_1B68B7;
    /* 1B68A6: mov ecx, dword ptr [edi + 0x9c] */
    ecx = U32((edi + 0x9Cu), 0);
    /* 1B68AC: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1B68AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68AF: call 0x211030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211030)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B68B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1B68B7: ;
    /* 1B68B7: mov edx, dword ptr [edi + 0x9c] */
    edx = U32((edi + 0x9Cu), 0);
    /* 1B68BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68BF: call 0x211010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211010)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B68C4: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 1B68CA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1B68CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68CD: call 0x210da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B68D2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B68D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B68D7: mov esi, eax */
    esi = eax;
    /* 1B68D9: push 0x3b16f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16F8u;
    /* 1B68DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68DF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B68E4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B68E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68E8: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B68ED: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B68F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B68F2: push 0x3b16f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16F0u;
    /* 1B68F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B68F8: mov dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(eax);
    /* 1B68FE: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B6903: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6906: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6907: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B690C: mov ecx, dword ptr [edi + 0xb8] */
    ecx = U32((edi + 0xB8u), 0);
    /* 1B6912: mov dword ptr [edi + 0xbc], eax */
    U32((edi + 0xBCu), 0) = (uint32_t)(eax);
    /* 1B6918: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1B691B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B691E: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6920: jne 0x1b698f */
    if (CC_NE(fl)) goto L_1B698F;
    /* 1B6922: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6924: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1B692C: jle 0x1b6991 */
    if (CC_LE(fl)) goto L_1B6991;
    /* 1B692E: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 1B6931: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
L_1B6934: ;
    /* 1B6934: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1B6936: mov esi, ebp */
    esi = ebp;
L_1B6938: ;
    /* 1B6938: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 1B693A: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1B693C: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 1B693E: jne 0x1b695c */
    if (CC_NE(fl)) goto L_1B695C;
    /* 1B6940: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B6942: je 0x1b6958 */
    if (CC_E(fl)) goto L_1B6958;
    /* 1B6944: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 1B6947: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1B6949: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 1B694C: jne 0x1b695c */
    if (CC_NE(fl)) goto L_1B695C;
    /* 1B694E: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6951: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6954: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B6956: jne 0x1b6938 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B6938; }
L_1B6958: ;
    /* 1B6958: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B695A: jmp 0x1b6961 */
    goto L_1B6961;
L_1B695C: ;
    /* 1B695C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B695E: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1B6961: ;
    /* 1B6961: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6963: jne 0x1b698b */
    if (CC_NE(fl)) goto L_1B698B;
    /* 1B6965: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1B6969: mov ecx, dword ptr [edi + 0xb8] */
    ecx = U32((edi + 0xB8u), 0);
    /* 1B696F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6970: add ebp, 0x100 */
    ebp = lf_add(&fl, ebp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6976: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6979: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B697B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1B697F: jl 0x1b6934 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B6934; }
    /* 1B6981: mov bl, byte ptr [esp + 0xf] */
    SET_LO8(ebx, P_U8((esp + 0xFu), 0));
    /* 1B6985: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1B6989: jmp 0x1b6991 */
    goto L_1B6991;
L_1B698B: ;
    /* 1B698B: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
L_1B698F: ;
    /* 1B698F: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_1B6991: ;
    /* 1B6991: mov eax, dword ptr [edi + 0xb8] */
    eax = U32((edi + 0xB8u), 0);
    /* 1B6997: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6999: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B699B: jle 0x1b69c1 */
    if (CC_LE(fl)) goto L_1B69C1;
    /* 1B699D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B699F: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
L_1B69A2: ;
    /* 1B69A2: mov esi, dword ptr [edi + 0xbc] */
    esi = U32((edi + 0xBCu), 0);
    /* 1B69A8: lea esi, [esi + eax + 8] */
    esi = (esi + eax + 0x8u);
    /* 1B69AC: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1B69AE: mov esi, dword ptr [edi + 0xb8] */
    esi = U32((edi + 0xB8u), 0);
    /* 1B69B4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B69B5: add eax, 0x100 */
    eax = lf_add(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B69BA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B69BD: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B69BF: jl 0x1b69a2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B69A2; }
L_1B69C1: ;
    /* 1B69C1: mov ecx, dword ptr [edi + 0xb8] */
    ecx = U32((edi + 0xB8u), 0);
    /* 1B69C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B69C8: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 1B69CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B69CC: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 1B69CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B69CF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B69D2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
