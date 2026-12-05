/* 0x001CE8C0 — elevado automáticamente de 366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 5 open the bank (FUN_001CE500); pick the line index (§4.3) -> 6 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_001B3740(void);
extern void fn_001CF0D0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CE8C0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4185);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1CE8C0: ;
    /* 1CE8C0: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 1CE8C3: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE8C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE8C7: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    { extern void boot_log(const char *, ...); static unsigned nq; char g[48]; int k; for (k = 0; k < 46 && ebp < 0x4000000u && U8(ebp + k, 0); k++) g[k] = (char)U8(ebp + k, 0); g[k] = 0; if (nq++ < 12) boot_log("XWBOPEN st=%X name=%X [%s]", U32(edi + 0x24u, 0), ebp, g); } /* DIAGMUS */
    /* 1CE8CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE8CC: ja 0x1cea27 */
    if (CC_A(fl)) goto L_1CEA27;
    /* 1CE8D2: movzx eax, byte ptr [eax + 0x1cea4c] */
    eax = U8((eax + 0x1CEA4Cu), 0);
    /* 1CE8D9: jmp dword ptr [eax*4 + 0x1cea30] */
    switch (eax) {
    case 0: goto L_1CE926;
    case 1: goto L_1CE957;
    case 2: goto L_1CE989;
    case 3: goto L_1CE9E9;
    case 4: goto L_1CEA20;
    case 5: goto L_1CE8E0;
    case 6: goto L_1CEA27;
    default: goto Lret;
    }
L_1CE8E0: ;
    /* 1CE8E0: mov eax, dword ptr [edi + 0x260] */
    eax = U32((edi + 0x260u), 0);
    /* 1CE8E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE8E8: je 0x1ce900 */
    if (CC_E(fl)) goto L_1CE900;
    /* 1CE8EA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CE8EC: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1CE8F0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE8F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE8F2: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CE8F5: test byte ptr [esp + 0xc], 2 */
    (void)lf_logic(&fl, P_U8((esp + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1CE8FA: je 0x1cea27 */
    if (CC_E(fl)) goto L_1CEA27;
L_1CE900: ;
    /* 1CE900: mov ecx, dword ptr [edi + 0x244] */
    ecx = U32((edi + 0x244u), 0);
    /* 1CE906: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE908: je 0x1ce918 */
    if (CC_E(fl)) goto L_1CE918;
    /* 1CE90A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CE90C: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x1Cu), 0))(ecx);
    /* 1CE90F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE912: je 0x1cea27 */
    if (CC_E(fl)) goto L_1CEA27;
L_1CE918: ;
    /* 1CE918: mov esi, edi */
    esi = edi;
    /* 1CE91A: call 0x1cf0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF0D0)(esi);
    /* 1CE91F: mov dword ptr [edi + 0x24], 0x10 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x10u);
L_1CE926: ;
    /* 1CE926: lea esi, [edi + 0x11c] */
    esi = (edi + 0x11Cu);
    /* 1CE92C: mov edx, esi */
    edx = esi;
    /* 1CE92E: mov eax, ebp */
    eax = ebp;
    /* 1CE930: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
L_1CE932: ;
    /* 1CE932: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1CE934: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1CE937: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CE938: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CE93A: jne 0x1ce932 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CE932; }
    /* 1CE93C: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 1CE93E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE93F: mov esi, dword ptr [edi + 0x240] */
    esi = U32((edi + 0x240u), 0);
    /* 1CE945: call 0x1b3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3740)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CE94A: mov dword ptr [edi + 0x244], eax */
    U32((edi + 0x244u), 0) = (uint32_t)(eax);
    /* 1CE950: mov dword ptr [edi + 0x24], 1 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x1u);
L_1CE957: ;
    /* 1CE957: mov ecx, dword ptr [edi + 0x244] */
    ecx = U32((edi + 0x244u), 0);
    /* 1CE95D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CE95F: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x1Cu), 0))(ecx);
    /* 1CE962: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE965: je 0x1cea27 */
    if (CC_E(fl)) goto L_1CEA27;
    /* 1CE96B: mov ecx, dword ptr [edi + 0x244] */
    ecx = U32((edi + 0x244u), 0);
    /* 1CE971: mov edx, dword ptr [edi + 0x250] */
    edx = U32((edi + 0x250u), 0);
    /* 1CE977: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CE979: push 0x800 */
    esp -= 4;
    P_U32(esp, 0) = 0x800u;
    /* 1CE97E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE97F: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CE982: mov dword ptr [edi + 0x24], 2 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x2u);
L_1CE989: ;
    /* 1CE989: mov ecx, dword ptr [edi + 0x244] */
    ecx = U32((edi + 0x244u), 0);
    /* 1CE98F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CE991: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 1CE994: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE997: je 0x1cea27 */
    if (CC_E(fl)) goto L_1CEA27;
    /* 1CE99D: mov esi, dword ptr [edi + 0x250] */
    esi = U32((edi + 0x250u), 0);
    /* 1CE9A3: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CE9A6: lea eax, [ecx + esi] */
    eax = (ecx + esi);
    /* 1CE9A9: mov dword ptr [edi + 0x24c], eax */
    U32((edi + 0x24Cu), 0) = (uint32_t)(eax);
    /* 1CE9AF: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 1CE9B2: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CE9B5: add edx, dword ptr [esi + 0x10] */
    edx = lf_add(&fl, edx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CE9B8: lea eax, [edx + ecx - 1] */
    eax = (edx + ecx + 0xFFFFFFFFu);
    /* 1CE9BC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE9BE: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1CE9C0: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CE9C3: cmp eax, 0x800 */
    (void)lf_sub(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE9C8: jle 0x1ce9e2 */
    if (CC_LE(fl)) goto L_1CE9E2;
    /* 1CE9CA: mov ecx, dword ptr [edi + 0x244] */
    ecx = U32((edi + 0x244u), 0);
    /* 1CE9D0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CE9D2: add eax, 0xfffff800 */
    eax = lf_add(&fl, eax, 0xFFFFF800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE9D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE9D8: add esi, 0x800 */
    esi = lf_add(&fl, esi, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE9DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE9DF: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1CE9E2: ;
    /* 1CE9E2: mov dword ptr [edi + 0x24], 3 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x3u);
L_1CE9E9: ;
    /* 1CE9E9: mov ecx, dword ptr [edi + 0x244] */
    ecx = U32((edi + 0x244u), 0);
    /* 1CE9EF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CE9F1: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 1CE9F4: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE9F7: je 0x1cea27 */
    if (CC_E(fl)) goto L_1CEA27;
    /* 1CE9F9: mov eax, dword ptr [edi + 0x250] */
    eax = U32((edi + 0x250u), 0);
    /* 1CE9FF: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1CEA02: mov edx, dword ptr [edi + 0x244] */
    edx = U32((edi + 0x244u), 0);
    /* 1CEA08: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEA0A: mov dword ptr [edi + 0x254], ecx */
    U32((edi + 0x254u), 0) = (uint32_t)(ecx);
    /* 1CEA10: mov eax, dword ptr [edx + 0x30] */
    eax = U32((edx + 0x30u), 0);
    /* 1CEA13: mov dword ptr [edi + 0x25c], eax */
    U32((edi + 0x25Cu), 0) = (uint32_t)(eax);
    /* 1CEA19: mov dword ptr [edi + 0x24], 4 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x4u);
L_1CEA20: ;
    /* 1CEA20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEA21: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CEA23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CEA24: ret 4 */
    goto Lret;
L_1CEA27: ;
    /* 1CEA27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEA28: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CEA2A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CEA2B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
