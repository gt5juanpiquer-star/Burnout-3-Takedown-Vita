/* 0x0017DB30 — elevado automáticamente de 483 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_0017DB30(uint32_t ecx)
{
    XB_COV(3597);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_17DB30: ;
    /* 17DB30: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17DB33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DB34: mov esi, ecx */
    esi = ecx;
    /* 17DB36: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17DB38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DB39: mov dword ptr [esi + 0x14], 0x2b9d6f8 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2B9D6F8u);
    /* 17DB40: mov dword ptr [esi + 0x10], 0xfd462907 */
    U32((esi + 0x10u), 0) = (uint32_t)(0xFD462907u);
    /* 17DB47: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17DB49: lea ecx, [esi + 0x120] */
    ecx = (esi + 0x120u);
    /* 17DB4F: nop  */
L_17DB50: ;
    /* 17DB50: mov dword ptr [ecx - 0x108], edx */
    U32((ecx + 0xFFFFFEF8u), 0) = (uint32_t)(edx);
    /* 17DB56: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 17DB58: mov byte ptr [esi + eax + 0x4b0], 0 */
    U8((esi + eax + 0x4B0u), 0) = (uint8_t)(0x0u);
    /* 17DB60: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17DB61: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DB64: cmp eax, 0x42 */
    (void)lf_sub(&fl, eax, 0x42u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DB67: jl 0x17db50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17DB50; }
    /* 17DB69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DB6A: lea eax, [esi + 0x460] */
    eax = (esi + 0x460u);
    /* 17DB70: lea ecx, [esi + 0x228] */
    ecx = (esi + 0x228u);
    /* 17DB76: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17DB77: lea edx, [esi + 0x4f4] */
    edx = (esi + 0x4F4u);
    /* 17DB7D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 17DB81: lea ebp, [esi + 0x4a9] */
    ebp = (esi + 0x4A9u);
    /* 17DB87: lea ebx, [esi + 0x438] */
    ebx = (esi + 0x438u);
    /* 17DB8D: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 17DB91: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
    /* 17DB99: lea esp, [esp] */
    esp = (esp);
L_17DBA0: ;
    /* 17DBA0: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 17DBA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17DBA6: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 17DBAB: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 17DBAD: mov ecx, ebx */
    ecx = ebx;
    /* 17DBAF: mov eax, 9 */
    eax = 0x9u;
    /* 17DBB4: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 17DBB6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 17DBB9: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 17DBBC: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 17DBBF: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 17DBC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17DBC4: mov ecx, ebp */
    ecx = ebp;
    /* 17DBC6: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 17DBC9: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 17DBCC: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 17DBCF: mov byte ptr [ecx + 2], al */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 17DBD2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 17DBD6: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17DBDC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DBDF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 17DBE3: add dword ptr [esp + 0x10], 0x108 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x10u), 0), 0x108u, 0xFFFFFFFFu, 0x80000000u));
    /* 17DBEB: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 17DBEF: add ebx, 0x14 */
    ebx = lf_add(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DBF2: add ebp, 3 */
    ebp = lf_add(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17DBF5: mov byte ptr [edx - 2], 0 */
    U8((edx + 0xFFFFFFFEu), 0) = (uint8_t)(0x0u);
    /* 17DBF9: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 17DBFC: mov byte ptr [edx + 2], 0 */
    U8((edx + 0x2u), 0) = (uint8_t)(0x0u);
    /* 17DC00: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17DC01: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17DC02: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 17DC06: jne 0x17dba0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17DBA0; }
    /* 17DC08: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17DC0A: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 17DC0D: mov byte ptr [esi + 0x4af], 0 */
    U8((esi + 0x4AFu), 0) = (uint8_t)(0x0u);
    /* 17DC14: mov byte ptr [esi + 0x4fb], 0 */
    U8((esi + 0x4FBu), 0) = (uint8_t)(0x0u);
    /* 17DC1B: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 17DC21: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 17DC27: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17DC29: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17DC2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17DC2B: je 0x17dc70 */
    if (CC_E(fl)) goto L_17DC70;
    /* 17DC2D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 17DC2F: call dword ptr [eax + 0xa8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0xA8u), 0))(ecx);
    /* 17DC35: mov byte ptr [esi + 0x4f8], al */
    U8((esi + 0x4F8u), 0) = (uint8_t)(LO8(eax));
    /* 17DC3B: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 17DC41: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 17DC47: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17DC49: call dword ptr [edx + 0xa0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA0u), 0))(ecx);
    /* 17DC4F: mov byte ptr [esi + 0x4f9], al */
    U8((esi + 0x4F9u), 0) = (uint8_t)(LO8(eax));
    /* 17DC55: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 17DC5A: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 17DC60: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17DC62: call dword ptr [edx + 0x9c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x9Cu), 0))(ecx);
    /* 17DC68: mov byte ptr [esi + 0x4fa], al */
    U8((esi + 0x4FAu), 0) = (uint8_t)(LO8(eax));
    /* 17DC6E: jmp 0x17dc85 */
    goto L_17DC85;
L_17DC70: ;
    /* 17DC70: mov byte ptr [esi + 0x4f8], 0 */
    U8((esi + 0x4F8u), 0) = (uint8_t)(0x0u);
    /* 17DC77: mov byte ptr [esi + 0x4f9], 0 */
    U8((esi + 0x4F9u), 0) = (uint8_t)(0x0u);
    /* 17DC7E: mov byte ptr [esi + 0x4fa], 0 */
    U8((esi + 0x4FAu), 0) = (uint8_t)(0x0u);
L_17DC85: ;
    /* 17DC85: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17DC8D: mov dword ptr [esi + 0x468], edi */
    U32((esi + 0x468u), 0) = (uint32_t)(edi);
    /* 17DC93: mov dword ptr [esi + 0x46c], edi */
    U32((esi + 0x46Cu), 0) = (uint32_t)(edi);
    /* 17DC99: mov dword ptr [esi + 0x470], edi */
    U32((esi + 0x470u), 0) = (uint32_t)(edi);
    /* 17DC9F: mov dword ptr [esi + 0x474], edi */
    U32((esi + 0x474u), 0) = (uint32_t)(edi);
    /* 17DCA5: mov dword ptr [esi + 0x478], edi */
    U32((esi + 0x478u), 0) = (uint32_t)(edi);
    /* 17DCAB: mov dword ptr [esi + 0x47c], edi */
    U32((esi + 0x47Cu), 0) = (uint32_t)(edi);
    /* 17DCB1: mov dword ptr [esi + 0x480], edi */
    U32((esi + 0x480u), 0) = (uint32_t)(edi);
    /* 17DCB7: mov dword ptr [esi + 0x484], edi */
    U32((esi + 0x484u), 0) = (uint32_t)(edi);
    /* 17DCBD: movss dword ptr [esi + 0x488], xmm0 */
    U32((esi + 0x488u), 0) = xm0.u[0];
    /* 17DCC5: movss dword ptr [esi + 0x48c], xmm0 */
    U32((esi + 0x48Cu), 0) = xm0.u[0];
    /* 17DCCD: movss dword ptr [esi + 0x490], xmm0 */
    U32((esi + 0x490u), 0) = xm0.u[0];
    /* 17DCD5: movss dword ptr [esi + 0x494], xmm0 */
    U32((esi + 0x494u), 0) = xm0.u[0];
    /* 17DCDD: movss dword ptr [esi + 0x498], xmm0 */
    U32((esi + 0x498u), 0) = xm0.u[0];
    /* 17DCE5: movss dword ptr [esi + 0x49c], xmm0 */
    U32((esi + 0x49Cu), 0) = xm0.u[0];
    /* 17DCED: movss dword ptr [esi + 0x4a0], xmm0 */
    U32((esi + 0x4A0u), 0) = xm0.u[0];
    /* 17DCF5: movss dword ptr [esi + 0x4a4], xmm0 */
    U32((esi + 0x4A4u), 0) = xm0.u[0];
    /* 17DCFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17DCFE: mov byte ptr [esi + 0x4a8], 0 */
    U8((esi + 0x4A8u), 0) = (uint8_t)(0x0u);
    /* 17DD05: mov dword ptr [esi + 0xc], 0xffffffff */
    U32((esi + 0xCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 17DD0C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17DD0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17DD0F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17DD12: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
