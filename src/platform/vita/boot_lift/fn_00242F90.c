/* 0x00242F90 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242C40(void);
extern void fn_002435C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00242F90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6321);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_242F90: ;
    /* 242F90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242F91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242F92: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 242F96: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 242F99: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 242F9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242F9D: jle 0x243011 */
    if (CC_LE(fl)) goto L_243011;
    /* 242F9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242FA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242FA1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_242FA3: ;
    /* 242FA3: mov esi, dword ptr [edi + 0x14] */
    esi = U32((edi + 0x14u), 0);
    /* 242FA6: mov eax, dword ptr [esi + ebx + 0x20] */
    eax = U32((esi + ebx + 0x20u), 0);
    /* 242FAA: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 242FAC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 242FAF: jne 0x243001 */
    if (CC_NE(fl)) goto L_243001;
    /* 242FB1: mov ecx, ebp */
    ecx = ebp;
    /* 242FB3: mov eax, 1 */
    eax = 0x1u;
    /* 242FB8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 242FBA: test dword ptr [edi + 0x18], eax */
    (void)lf_logic(&fl, U32((edi + 0x18u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242FBD: je 0x243001 */
    if (CC_E(fl)) goto L_243001;
    /* 242FBF: mov al, byte ptr [esi + 0x60] */
    SET_LO8(eax, U8((esi + 0x60u), 0));
    /* 242FC2: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 242FC4: jae 0x242fec */
    if (CC_AE(fl)) goto L_242FEC;
    /* 242FC6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 242FCA: movzx ecx, al */
    ecx = LO8(eax);
    /* 242FCD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 242FCE: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 242FD0: mov byte ptr [esi + 0x60], al */
    U8((esi + 0x60u), 0) = (uint8_t)(LO8(eax));
    /* 242FD3: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 242FD5: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 242FD8: lea ecx, [esi + ecx*2 + 0x24] */
    ecx = (esi + ecx * 2 + 0x24u);
    /* 242FDC: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 242FDE: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 242FE1: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 242FE4: mov dx, word ptr [edx + 8] */
    SET_LO16(edx, U16((edx + 0x8u), 0));
    /* 242FE8: mov word ptr [ecx + 8], dx */
    U16((ecx + 0x8u), 0) = (uint16_t)(LO16(edx));
L_242FEC: ;
    /* 242FEC: cmp byte ptr [esi + 0x60], 5 */
    (void)lf_sub(&fl, U8((esi + 0x60u), 0), 0x5u, 0xFFu, 0x80u);
    /* 242FF0: jne 0x243001 */
    if (CC_NE(fl)) goto L_243001;
    /* 242FF2: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 242FF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242FF8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242FF9: call 0x242c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242C40)(esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 242FFE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_243001: ;
    /* 243001: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 243004: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243005: add ebx, 0x8c */
    ebx = lf_add(&fl, ebx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24300B: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24300D: jl 0x242fa3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_242FA3; }
    /* 24300F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243010: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_243011: ;
    /* 243011: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243012: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 243013: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
