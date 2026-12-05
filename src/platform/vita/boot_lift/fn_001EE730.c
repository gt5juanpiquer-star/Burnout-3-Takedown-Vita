/* 0x001EE730 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1370(void);
extern void fn_001EE630(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001EE730(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4795);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EE730: ;
    /* 1EE730: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE731: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE732: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1EE736: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE737: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE738: mov esi, eax */
    esi = eax;
    /* 1EE73A: lea eax, [ebp*4] */
    eax = (ebp * 4);
    /* 1EE741: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EE746: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE747: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1EE74D: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EE752: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1EE754: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE755: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 1EE757: mov edi, eax */
    edi = eax;
    /* 1EE759: call 0x1e1370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E1370)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EE75E: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 1EE762: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EE767: mov ecx, ebp */
    ecx = ebp;
    /* 1EE769: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE76B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1EE76D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE76E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE76F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1EE771: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1EE773: call 0x1e1370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E1370)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EE778: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1EE77B: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE77E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE780: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE782: jbe 0x1ee838 */
    if (CC_BE(fl)) goto L_1EE838;
    /* 1EE788: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 1EE78C: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE78F: nop  */
L_1EE790: ;
    /* 1EE790: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1EE794: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EE796: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EE79B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE79C: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1EE7A2: mov dword ptr [edi + ebx*4], eax */
    U32((edi + ebx * 4), 0) = (uint32_t)(eax);
    /* 1EE7A5: mov byte ptr [eax + 0x20], 0 */
    U8((eax + 0x20u), 0) = (uint8_t)(0x0u);
    /* 1EE7A9: mov ecx, dword ptr [edi + ebx*4] */
    ecx = U32((edi + ebx * 4), 0);
    /* 1EE7AC: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 1EE7AE: mov edx, dword ptr [edi + ebx*4] */
    edx = U32((edi + ebx * 4), 0);
    /* 1EE7B1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE7B3: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 1EE7B6: mov ecx, dword ptr [edi + ebx*4] */
    ecx = U32((edi + ebx * 4), 0);
    /* 1EE7B9: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 1EE7BC: mov edx, dword ptr [edi + ebx*4] */
    edx = U32((edi + ebx * 4), 0);
    /* 1EE7BF: mov dword ptr [edx + 0x18], eax */
    U32((edx + 0x18u), 0) = (uint32_t)(eax);
    /* 1EE7C2: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EE7C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE7C8: mov ax, word ptr [ebp - 2] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFEu), 0));
    /* 1EE7CC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE7CE: mov cx, word ptr [ebp - 4] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFFCu), 0));
    /* 1EE7D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE7D3: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1EE7D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE7D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE7D8: call 0x1ee630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001EE630)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE7DD: mov ecx, dword ptr [edi + ebx*4] */
    ecx = U32((edi + ebx * 4), 0);
    /* 1EE7E0: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1EE7E3: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1EE7E7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE7E9: mov dx, word ptr [ebp] */
    SET_LO16(edx, U16((ebp), 0));
    /* 1EE7ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE7EF: mov ax, word ptr [ebp - 2] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFEu), 0));
    /* 1EE7F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE7F4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1EE7F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE7F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE7F9: call 0x1ee630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001EE630)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE7FE: mov ecx, dword ptr [edi + ebx*4] */
    ecx = U32((edi + ebx * 4), 0);
    /* 1EE801: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 1EE804: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1EE808: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE80A: mov dx, word ptr [ebp - 4] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFFCu), 0));
    /* 1EE80E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE810: mov ax, word ptr [ebp] */
    SET_LO16(eax, U16((ebp), 0));
    /* 1EE814: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE815: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1EE818: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE819: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE81A: call 0x1ee630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001EE630)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE81F: mov ecx, dword ptr [edi + ebx*4] */
    ecx = U32((edi + ebx * 4), 0);
    /* 1EE822: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE825: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 1EE828: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EE82C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE82D: add ebp, 0x14 */
    ebp = lf_add(&fl, ebp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE830: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE832: jb 0x1ee790 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EE790; }
L_1EE838: ;
    /* 1EE838: mov eax, edi */
    eax = edi;
    /* 1EE83A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE83B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE83C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE83D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE83E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
