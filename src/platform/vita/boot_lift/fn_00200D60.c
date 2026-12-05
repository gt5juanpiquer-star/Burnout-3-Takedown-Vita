/* 0x00200D60 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00200D60(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(5298);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_200D60: ;
    /* 200D60: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200D63: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 200D67: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 200D6A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 200D6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D6D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200D6F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 200D73: jne 0x200d82 */
    if (CC_NE(fl)) goto L_200D82;
    /* 200D75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200D76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200D77: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200D79: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200D7A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200D7D: ret  */
    goto Lret;
L_200D7E: ;
    /* 200D7E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_200D82: ;
    /* 200D82: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 200D85: mov ebx, dword ptr [ecx + 0x54] */
    ebx = U32((ecx + 0x54u), 0);
    /* 200D88: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 200D8C: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 200D8F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 200D91: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200D93: jbe 0x200dfc */
    if (CC_BE(fl)) goto L_200DFC;
L_200D95: ;
    /* 200D95: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 200D98: mov esi, dword ptr [eax + ebp*4] */
    esi = U32((eax + ebp * 4), 0);
    /* 200D9B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 200D9D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200D9F: mov cl, byte ptr [esi + 0x10] */
    SET_LO8(ecx, U8((esi + 0x10u), 0));
    /* 200DA2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 200DA4: mov dl, byte ptr [edi + 0x18] */
    SET_LO8(edx, U8((edi + 0x18u), 0));
    /* 200DA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200DA8: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 200DAB: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 200DAF: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 200DB2: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 200DB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200DB6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 200DBA: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 200DBF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 200DC2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200DC4: jne 0x200dec */
    if (CC_NE(fl)) goto L_200DEC;
    /* 200DC6: mov dl, byte ptr [edi + 0xc] */
    SET_LO8(edx, U8((edi + 0xCu), 0));
    /* 200DC9: cmp dl, byte ptr [esi + 4] */
    (void)lf_sub(&fl, LO8(edx), U8((esi + 0x4u), 0), 0xFFu, 0x80u);
    /* 200DCC: jne 0x200dec */
    if (CC_NE(fl)) goto L_200DEC;
    /* 200DCE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 200DD2: cmp dword ptr [esp + 0x14], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200DD6: jne 0x200dec */
    if (CC_NE(fl)) goto L_200DEC;
    /* 200DD8: mov cl, byte ptr [edi + 0xd] */
    SET_LO8(ecx, U8((edi + 0xDu), 0));
    /* 200DDB: cmp cl, byte ptr [esi + 5] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x5u), 0), 0xFFu, 0x80u);
    /* 200DDE: jne 0x200dec */
    if (CC_NE(fl)) goto L_200DEC;
    /* 200DE0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 200DE2: cmp eax, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 200DE5: ja 0x200dec */
    if (CC_A(fl)) goto L_200DEC;
    /* 200DE7: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 200DEA: jae 0x200e14 */
    if (CC_AE(fl)) goto L_200E14;
L_200DEC: ;
    /* 200DEC: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 200DEF: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200DF0: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200DF2: jb 0x200d95 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_200D95; }
    /* 200DF4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 200DF8: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
L_200DFC: ;
    /* 200DFC: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 200DFF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 200E01: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 200E05: jne 0x200d7e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200D7E; }
    /* 200E0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200E0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200E0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200E0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200E10: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200E13: ret  */
    goto Lret;
L_200E14: ;
    /* 200E14: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 200E18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200E19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200E1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200E1B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200E1E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
