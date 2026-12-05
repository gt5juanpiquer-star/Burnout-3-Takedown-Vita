/* 0x000A4FB0 — elevado automáticamente de 236 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A5640(void);
extern void fn_001B3000(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A4FB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2330);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_A4FB0: ;
    /* A4FB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4FB1: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* A4FB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4FB6: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* A4FBA: mov eax, dword ptr [esi + 0x1784] */
    eax = U32((esi + 0x1784u), 0);
    /* A4FC0: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A4FC3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4FC6: mov dword ptr [eax + esi + 8], ecx */
    U32((eax + esi + 0x8u), 0) = (uint32_t)(ecx);
    /* A4FCA: mov eax, dword ptr [esi + 0x1784] */
    eax = U32((esi + 0x1784u), 0);
    /* A4FD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4FD1: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* A4FD5: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* A4FD8: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* A4FDA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4FDD: lea eax, [edx + esi + 0xc] */
    eax = (edx + esi + 0xCu);
    /* A4FE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4FE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4FE3: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A4FE8: mov eax, dword ptr [esi + 0x1784] */
    eax = U32((esi + 0x1784u), 0);
    /* A4FEE: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* A4FF2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A4FF5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A4FF6: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* A4FF9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4FFC: mov dword ptr [ecx + esi], edx */
    U32((ecx + esi), 0) = (uint32_t)(edx);
    /* A4FFF: mov eax, dword ptr [esi + 0x1784] */
    eax = U32((esi + 0x1784u), 0);
    /* A5005: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* A5009: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A500C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A500F: mov dword ptr [eax + esi + 0x34], ecx */
    U32((eax + esi + 0x34u), 0) = (uint32_t)(ecx);
    /* A5013: mov edx, dword ptr [esi + 0x1784] */
    edx = U32((esi + 0x1784u), 0);
    /* A5019: mov eax, dword ptr [esi + edx*4 + 0x12c8] */
    eax = U32((esi + edx * 4 + 0x12C8u), 0);
    /* A5020: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A5022: mov edx, edi */
    edx = edi;
    /* A5024: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A5029: mov edx, dword ptr [esi + 0x1784] */
    edx = U32((esi + 0x1784u), 0);
    /* A502F: mov ecx, dword ptr [esi + 0x1780] */
    ecx = U32((esi + 0x1780u), 0);
    /* A5035: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A5038: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5039: mov eax, edx */
    eax = edx;
    /* A503B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A503D: mov dword ptr [esi + 0x1784], edx */
    U32((esi + 0x1784u), 0) = (uint32_t)(edx);
    /* A5043: jle 0xa5061 */
    if (CC_LE(fl)) goto L_A5061;
    /* A5045: mov word ptr [esi + 0x177c], 0 */
    U16((esi + 0x177Cu), 0) = (uint16_t)(0x0u);
    /* A504E: mov word ptr [esi + 0x177e], ax */
    U16((esi + 0x177Eu), 0) = (uint16_t)(LO16(eax));
    /* A5055: mov eax, dword ptr [esi + 0x1784] */
    eax = U32((esi + 0x1784u), 0);
    /* A505B: mov dword ptr [esi + 0x1780], eax */
    U32((esi + 0x1780u), 0) = (uint32_t)(eax);
L_A5061: ;
    /* A5061: cmp dword ptr [esi + 0x1784], 0x64 */
    (void)lf_sub(&fl, U32((esi + 0x1784u), 0), 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* A5068: jne 0xa507f */
    if (CC_NE(fl)) goto L_A507F;
    /* A506A: mov dword ptr [esi + 0x1788], 0x3c */
    U32((esi + 0x1788u), 0) = (uint32_t)(0x3Cu);
    /* A5074: call 0xa5640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5640)(esi);
    /* A5079: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A507B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A507C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A507D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A507E: ret  */
    goto Lret;
L_A507F: ;
    /* A507F: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* A5083: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5085: je 0xa5096 */
    if (CC_E(fl)) goto L_A5096;
    /* A5087: mov dword ptr [esi + 0x1788], 0x3c */
    U32((esi + 0x1788u), 0) = (uint32_t)(0x3Cu);
    /* A5091: call 0xa5640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5640)(esi);
L_A5096: ;
    /* A5096: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5097: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A5099: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A509A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A509B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
