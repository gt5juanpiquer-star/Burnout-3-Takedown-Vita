/* 0x001BB970 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C5E0(void);
extern void fn_0021C5F0(void);
extern void fn_0021C6C0(void);
extern void fn_00245001(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BB970(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3928);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1BB970: ;
    /* 1BB970: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB973: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB974: mov edi, ecx */
    edi = ecx;
    /* 1BB976: mov al, byte ptr [edi + 0x20] */
    SET_LO8(eax, U8((edi + 0x20u), 0));
    /* 1BB979: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BB97B: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* 1BB97F: jne 0x1bba3c */
    if (CC_NE(fl)) goto L_1BBA3C;
    /* 1BB985: mov eax, dword ptr [edi + 0x3f0] */
    eax = U32((edi + 0x3F0u), 0);
    /* 1BB98B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB98C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB98D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB98E: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BB993: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1BB997: mov edx, dword ptr [edi + 0x3f0] */
    edx = U32((edi + 0x3F0u), 0);
    /* 1BB99D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BB99E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB99F: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1BB9A3: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BB9A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB9AB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1BB9AF: movd mm0, dword ptr [esp + 0x14] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1BB9B4: movd mm1, dword ptr [esp + 0x24] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x24u), 0));
    /* 1BB9B9: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1BB9BC: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1BB9BF: pandn mm0, qword ptr [esp + 0x14] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x14u), 0) | ((uint64_t)P_U32((esp + 0x14u), 4) << 32));
    /* 1BB9C4: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1BB9C7: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1BB9CC: emms  */
    /* 1BB9CE: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1BB9D2: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1BB9D6: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB9D8: jge 0x1bba3a */
    if (CC_GE(fl)) goto L_1BBA3A;
    /* 1BB9DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB9DB: jmp 0x1bb9e0 */
    goto L_1BB9E0;
L_1BB9E0: ;
    /* 1BB9E0: mov eax, dword ptr [edi + 0x3f0] */
    eax = U32((edi + 0x3F0u), 0);
    /* 1BB9E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB9E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB9E8: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BB9ED: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1BB9F1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB9F4: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB9F6: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1BB9F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB9FA: mov edi, eax */
    edi = eax;
    /* 1BB9FC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1BBA00: lea ebx, [edi + 8] */
    ebx = (edi + 0x8u);
    /* 1BBA03: add eax, 0x3a8 */
    eax = lf_add(&fl, eax, 0x3A8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA08: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA09: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 1BBA0E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BBA10: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BBA12: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BBA14: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA16: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BBA1B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA1E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA20: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BBA22: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BBA24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA25: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1BBA27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BBA29: call dword ptr [esp + 0x50] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, P_U32((esp + 0x50u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BBA2D: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 1BBA31: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA34: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBA35: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA37: jl 0x1bb9e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BB9E0; }
    /* 1BBA39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1BBA3A: ;
    /* 1BBA3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BBA3B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1BBA3C: ;
    /* 1BBA3C: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1BBA3E: mov ecx, edi */
    ecx = edi;
    /* 1BBA40: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 1BBA43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BBA44: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBA47: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
