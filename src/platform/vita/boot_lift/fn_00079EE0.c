/* 0x00079EE0 — elevado automáticamente de 433 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edx; /*HIDOUT*/
extern void fn_001578E0(void);
extern void fn_00157930(void);
extern void fn_00158980(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00079EE0(void)
{
    XB_COV(1982);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = xb_ho_edx; /*HIDOUT*/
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_79EE0: ;
    /* 79EE0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 79EE3: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 79EE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79EE9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79EEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79EEB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79EED: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79EEF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79EF0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 79EF4: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 79EF8: jle 0x79f72 */
    if (CC_LE(fl)) goto L_79F72;
    /* 79EFA: lea ebx, [ebx] */
    ebx = (ebx);
L_79F00: ;
    /* 79F00: mov ebp, dword ptr [esi*8 + 0x4d37cc] */
    ebp = U32((esi * 8 + 0x4D37CCu), 0);
    /* 79F07: mov ebx, dword ptr [esi*8 + 0x4d37c8] */
    ebx = U32((esi * 8 + 0x4D37C8u), 0);
    /* 79F0E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F10: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 79F14: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 79F19: mov al, byte ptr [esp + 0x23] */
    SET_LO8(eax, P_U8((esp + 0x23u), 0));
    /* 79F1D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79F20: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 79F22: je 0x79f62 */
    if (CC_E(fl)) goto L_79F62;
    /* 79F24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F25: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F26: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 79F2B: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 79F30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79F32: jne 0x79f5e */
    if (CC_NE(fl)) goto L_79F5E;
    /* 79F34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F36: mov ecx, esi */
    ecx = esi;
    /* 79F38: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 79F3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79F3F: jl 0x79f5e */
    if (CC_L(fl)) goto L_79F5E;
    /* 79F41: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F42: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79F43: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 79F48: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79F4B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 79F4E: je 0x79f5a */
    if (CC_E(fl)) goto L_79F5A;
    /* 79F50: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 79F56: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 79F58: je 0x79f5e */
    if (CC_E(fl)) goto L_79F5E;
L_79F5A: ;
    /* 79F5A: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_79F5E: ;
    /* 79F5E: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_79F62: ;
    /* 79F62: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 79F67: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79F68: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79F6A: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 79F6E: jl 0x79f00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79F00; }
    /* 79F70: jmp 0x79f7a */
    goto L_79F7A;
L_79F72: ;
    /* 79F72: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 79F76: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_79F7A: ;
    /* 79F7A: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 79F81: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 79F86: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 79F89: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79F8B: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 79F91: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79F93: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79F95: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 79F97: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 79F9C: div dword ptr [esp + 0x10] */
    { uint32_t lf_d = P_U32((esp + 0x10u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 79FA0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79FA2: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 79FA8: cmp dword ptr [0x4d33c4], eax */
    (void)lf_sub(&fl, U32(0x004D33C4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79FAE: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 79FB2: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 79FB6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 79FBA: jle 0x7a085 */
    if (CC_LE(fl)) goto L_7A085;
L_79FC0: ;
    /* 79FC0: mov ebp, dword ptr [eax*8 + 0x4d37cc] */
    ebp = U32((eax * 8 + 0x4D37CCu), 0);
    /* 79FC7: mov ebx, dword ptr [eax*8 + 0x4d37c8] */
    ebx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79FCE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79FCF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79FD0: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 79FD4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 79FD9: mov al, byte ptr [esp + 0x33] */
    SET_LO8(eax, P_U8((esp + 0x33u), 0));
    /* 79FDD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79FE0: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 79FE2: je 0x7a06e */
    if (CC_E(fl)) goto L_7A06E;
    /* 79FE8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79FE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79FEA: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 79FEF: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 79FF4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79FF6: jne 0x7a06e */
    if (CC_NE(fl)) goto L_7A06E;
    /* 79FF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79FFA: lea ebx, [ebx] */
    ebx = (ebx);
L_7A000: ;
    /* 7A000: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 7A007: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A009: jne 0x7a016 */
    if (CC_NE(fl)) goto L_7A016;
    /* 7A00B: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 7A012: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7A014: je 0x7a023 */
    if (CC_E(fl)) goto L_7A023;
L_7A016: ;
    /* 7A016: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 7A01C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A01D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A01F: jl 0x7a000 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A000; }
    /* 7A021: jmp 0x7a06e */
    goto L_7A06E;
L_7A023: ;
    /* 7A023: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A025: jl 0x7a06e */
    if (CC_L(fl)) goto L_7A06E;
    /* 7A027: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A029: lea esp, [esp] */
    esp = (esp);
L_7A030: ;
    /* 7A030: mov edx, dword ptr [eax*8 + 0x39ef80] */
    edx = U32((eax * 8 + 0x39EF80u), 0);
    /* 7A037: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A039: jne 0x7a046 */
    if (CC_NE(fl)) goto L_7A046;
    /* 7A03B: mov ecx, dword ptr [eax*8 + 0x39ef84] */
    ecx = U32((eax * 8 + 0x39EF84u), 0);
    /* 7A042: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7A044: je 0x7a04e */
    if (CC_E(fl)) goto L_7A04E;
L_7A046: ;
    /* 7A046: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A047: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A04A: jl 0x7a030 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A030; }
    /* 7A04C: jmp 0x7a05d */
    goto L_7A05D;
L_7A04E: ;
    /* 7A04E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7A051: je 0x7a05d */
    if (CC_E(fl)) goto L_7A05D;
    /* 7A053: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 7A059: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7A05B: je 0x7a06e */
    if (CC_E(fl)) goto L_7A06E;
L_7A05D: ;
    /* 7A05D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 7A061: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 7A065: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A067: je 0x7a085 */
    if (CC_E(fl)) goto L_7A085;
    /* 7A069: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A06A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_7A06E: ;
    /* 7A06E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 7A072: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 7A078: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A079: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A07B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 7A07F: jl 0x79fc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79FC0; }
L_7A085: ;
    /* 7A085: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A086: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A087: mov edx, ebp */
    edx = ebp;
    /* 7A089: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A08A: mov eax, ebx */
    eax = ebx;
    /* 7A08C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A08D: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A090: ret  */
    goto Lret;
Lret:
    xb_ho_edx = edx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
