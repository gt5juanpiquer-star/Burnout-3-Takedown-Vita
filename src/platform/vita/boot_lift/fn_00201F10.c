/* 0x00201F10 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002006A0(void);
extern void fn_00200A90(void);
extern void fn_00200EB0(void);
extern void fn_002018B0(void);
extern void fn_00202240(void);
extern void fn_00202620(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00201F10(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(5313);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_201F10: ;
    /* 201F10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F12: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 201F16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F18: mov edi, eax */
    edi = eax;
    /* 201F1A: mov esi, ecx */
    esi = ecx;
    /* 201F1C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 201F1F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201F21: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 201F24: je 0x201fba */
    if (CC_E(fl)) goto L_201FBA;
    /* 201F2A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 201F2B: je 0x201f41 */
    if (CC_E(fl)) goto L_201F41;
    /* 201F2D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 201F2E: je 0x201f74 */
    if (CC_E(fl)) goto L_201F74;
    /* 201F30: call 0x2006a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002006A0)(esi);
    /* 201F35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201F36: mov dword ptr [esi + 8], 6 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x6u);
    /* 201F3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201F3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201F3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201F40: ret  */
    goto Lret;
L_201F41: ;
    /* 201F41: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 201F44: ja 0x201fa9 */
    if (CC_A(fl)) goto L_201FA9;
    /* 201F46: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 201F49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201F4B: ja 0x201fb5 */
    if (CC_A(fl)) goto L_201FB5;
    /* 201F4D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 201F50: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 201F53: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 201F55: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F57: call 0x202620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00202620)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 201F5C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F5E: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 201F61: call 0x2018b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002018B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 201F66: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 201F69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201F6B: je 0x201fa9 */
    if (CC_E(fl)) goto L_201FA9;
    /* 201F6D: mov dword ptr [esi + 8], 4 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x4u);
L_201F74: ;
    /* 201F74: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 201F77: jbe 0x201f85 */
    if (CC_BE(fl)) goto L_201F85;
    /* 201F79: mov ebx, 1 */
    ebx = 0x1u;
    /* 201F7E: mov dword ptr [esi + 8], 6 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x6u);
L_201F85: ;
    /* 201F85: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 201F88: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201F8A: ja 0x201fa5 */
    if (CC_A(fl)) goto L_201FA5;
    /* 201F8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F8D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F8E: call 0x202240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00202240)(P_U32(esp, 0), P_U32(esp, 4));
    /* 201F93: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201F94: mov edi, esi */
    edi = esi;
    /* 201F96: call 0x200eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00200EB0)(edi, P_U32(esp, 0));
    /* 201F9B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 201F9E: mov dword ptr [esi + 8], 5 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x5u);
L_201FA5: ;
    /* 201FA5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201FA7: je 0x201fb5 */
    if (CC_E(fl)) goto L_201FB5;
L_201FA9: ;
    /* 201FA9: call 0x2006a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002006A0)(esi);
L_201FAE: ;
    /* 201FAE: mov dword ptr [esi + 8], 6 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x6u);
L_201FB5: ;
    /* 201FB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201FB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201FB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201FB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201FB9: ret  */
    goto Lret;
L_201FBA: ;
    /* 201FBA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 201FBD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201FBF: je 0x201fae */
    if (CC_E(fl)) { XB_PUNTO(); goto L_201FAE; }
    /* 201FC1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201FC3: xchg dword ptr [esi], edx */
    { uint32_t lf_a = U32((esi), 0), lf_b = edx; U32((esi), 0) = (uint32_t)(lf_b); edx = lf_a; }
    /* 201FC5: mov eax, 1 */
    eax = 0x1u;
    /* 201FCA: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 201FCD: xchg dword ptr [ecx], eax */
    { uint32_t lf_a = U32((ecx), 0), lf_b = eax; U32((ecx), 0) = (uint32_t)(lf_b); eax = lf_a; }
    /* 201FCF: mov dword ptr [esi + 0x38], 1 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x1u);
    /* 201FD6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 201FD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201FDA: call 0x200a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00200A90)(eax, P_U32(esp, 0));
    /* 201FDF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201FE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 201FE4: je 0x201fa9 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_201FA9; }
    /* 201FE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201FE7: mov dword ptr [esi + 8], 3 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x3u);
    /* 201FEE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201FEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 201FF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 201FF1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
