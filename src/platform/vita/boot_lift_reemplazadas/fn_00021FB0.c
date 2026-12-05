/* 0x00021FB0 — elevado automáticamente de 391 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00021CE0(void);
extern void fn_001B45D0(void);
extern void fn_001B4980(void);
extern void fn_001B5090(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00021FB0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(1278);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
L_21FB0: ;
    /* 21FB0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21FB4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FB8: mov esi, ecx */
    esi = ecx;
    /* 21FBA: je 0x220e8 */
    if (CC_E(fl)) goto L_220E8;
    /* 21FC0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21FC1: jne 0x22133 */
    if (CC_NE(fl)) goto L_22133;
    /* 21FC7: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 21FCA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21FCB: je 0x21ff9 */
    if (CC_E(fl)) goto L_21FF9;
    /* 21FCD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21FCE: je 0x22073 */
    if (CC_E(fl)) goto L_22073;
    /* 21FD4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21FD5: jne 0x22133 */
    if (CC_NE(fl)) goto L_22133;
    /* 21FDB: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 21FE0: mov ecx, dword ptr [0x44cec4] */
    ecx = U32(0x0044CEC4u, 0);
    /* 21FE6: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FE9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FEB: mov dword ptr [0x44cec8], eax */
    U32(0x0044CEC8u, 0) = (uint32_t)(eax);
    /* 21FF0: jae 0x2205a */
    if (CC_AE(fl)) goto L_2205A;
    /* 21FF2: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
L_21FF9: ;
    /* 21FF9: mov edx, dword ptr [0x4d237c] */
    edx = U32(0x004D237Cu, 0);
    /* 21FFF: mov dword ptr [edx + 0x134], 0 */
    U32((edx + 0x134u), 0) = (uint32_t)(0x0u);
    /* 22009: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 2200E: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22015: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 2201A: call 0x21ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021CE0)(eax);
    /* 2201F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22020: push 0x4d1780 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D1780u;
    /* 22025: call 0x1b4980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B4980)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 2202A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2202C: jne 0x220dd */
    if (CC_NE(fl)) goto L_220DD;
L_22032: ;
    /* 22032: mov ecx, dword ptr [0x44cec8] */
    ecx = U32(0x0044CEC8u, 0);
    /* 22038: mov dword ptr [ecx + 0x10], 1 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0x1u);
    /* 2203F: mov edx, dword ptr [0x4d237c] */
    edx = U32(0x004D237Cu, 0);
    /* 22045: mov dword ptr [edx + 0x134], 0 */
    U32((edx + 0x134u), 0) = (uint32_t)(0x0u);
    /* 2204F: mov dword ptr [esi + 0x18], 3 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x3u);
    /* 22056: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22057: ret 0x10 */
    goto Lret;
L_2205A: ;
    /* 2205A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2205C: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2205E: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 22063: mov dword ptr [esi + 0x18], 4 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x4u);
    /* 2206A: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2206F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22070: ret 0x10 */
    goto Lret;
L_22073: ;
    /* 22073: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 22077: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22078: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2207A: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 2207F: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 22084: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22087: je 0x220bd */
    if (CC_E(fl)) goto L_220BD;
    /* 22089: sub eax, 0xb */
    eax = lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2208C: je 0x22133 */
    if (CC_E(fl)) goto L_22133;
    /* 22092: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22095: jne 0x22133 */
    if (CC_NE(fl)) goto L_22133;
    /* 2209B: cmp dword ptr [0x4d2380], 9 */
    (void)lf_sub(&fl, U32(0x004D2380u, 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 220A2: je 0x22032 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22032; }
    /* 220A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220A6: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 220A8: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 220AD: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 220B2: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 220B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220BA: ret 0x10 */
    goto Lret;
L_220BD: ;
    /* 220BD: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 220C2: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 220C6: cmp ecx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 220C9: je 0x220d2 */
    if (CC_E(fl)) goto L_220D2;
    /* 220CB: mov dword ptr [eax + 0x10], 2 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x2u);
L_220D2: ;
    /* 220D2: mov dword ptr [esi + 0x18], 3 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x3u);
    /* 220D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220DA: ret 0x10 */
    goto Lret;
L_220DD: ;
    /* 220DD: mov dword ptr [esi + 0x18], 2 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2u);
    /* 220E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220E5: ret 0x10 */
    goto Lret;
L_220E8: ;
    /* 220E8: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 220ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220EF: je 0x22107 */
    if (CC_E(fl)) goto L_22107;
    /* 220F1: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 220F4: je 0x22107 */
    if (CC_E(fl)) goto L_22107;
    /* 220F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220F8: mov eax, 1 */
    eax = 0x1u;
    /* 220FD: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22102: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_22107: ;
    /* 22107: mov eax, dword ptr [0x4d237c] */
    eax = U32(0x004D237Cu, 0);
    /* 2210C: mov dword ptr [0x44cec4], 0x44ceb0 */
    U32(0x0044CEC4u, 0) = (uint32_t)(0x44CEB0u);
    /* 22116: mov dword ptr [0x44cec8], 0x44ce74 */
    U32(0x0044CEC8u, 0) = (uint32_t)(0x44CE74u);
    /* 22120: mov ecx, dword ptr [eax + 0x150] */
    ecx = U32((eax + 0x150u), 0);
    /* 22126: mov dword ptr [0x44cecc], ecx */
    U32(0x0044CECCu, 0) = (uint32_t)(ecx);
    /* 2212C: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
L_22133: ;
    /* 22133: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22134: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
