/* 0x0005EE40 — elevado automáticamente de 1100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157500(void);
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
extern void fn_00244F61(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint64_t fn_0005EE40(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1688);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(960), esp;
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
    esp = lf_base + 960 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_5EE40: ;
    /* 5EE40: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 5EE44: mov ecx, dword ptr [edx + ecx*4 + 0x118] */
    ecx = U32((edx + ecx * 4 + 0x118u), 0);
    /* 5EE4B: sub esp, 0x300 */
    esp = lf_sub(&fl, esp, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE51: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EE54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EE55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EE56: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 5EE58: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EE59: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 5EE5C: je 0x5ee81 */
    if (CC_E(fl)) goto L_5EE81;
    /* 5EE5E: mov edx, dword ptr [esp + 0x318] */
    edx = P_U32((esp + 0x318u), 0);
    /* 5EE65: imul edx, edx, 0x98 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x98u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5EE6B: mov ecx, dword ptr [eax + edx] */
    ecx = U32((eax + edx), 0);
    /* 5EE6E: mov ebx, dword ptr [eax + edx + 8] */
    ebx = U32((eax + edx + 0x8u), 0);
    /* 5EE72: mov ebp, dword ptr [eax + edx + 0xc] */
    ebp = U32((eax + edx + 0xCu), 0);
    /* 5EE76: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE78: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 5EE7B: mov eax, ecx */
    eax = ecx;
    /* 5EE7D: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE7F: jne 0x5eebb */
    if (CC_NE(fl)) goto L_5EEBB;
L_5EE81: ;
    /* 5EE81: mov ecx, esi */
    ecx = esi;
    /* 5EE83: mov edx, edi */
    edx = edi;
L_5EE85: ;
    /* 5EE85: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EE86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EE87: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 5EE8B: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 5EE90: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE93: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5EE95: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 5EE99: lea esp, [esp] */
    esp = (esp);
L_5EEA0: ;
    /* 5EEA0: cmp ebp, -8 */
    (void)lf_sub(&fl, ebp, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EEA3: je 0x5eeec */
    if (CC_E(fl)) goto L_5EEEC;
    /* 5EEA5: cmp ebp, 0x218 */
    (void)lf_sub(&fl, ebp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EEAB: jge 0x5eeec */
    if (CC_GE(fl)) goto L_5EEEC;
    /* 5EEAD: mov esi, dword ptr [ebp + 0x3a0050] */
    esi = U32((ebp + 0x3A0050u), 0);
    /* 5EEB3: mov ebx, dword ptr [ebp + 0x3a0054] */
    ebx = U32((ebp + 0x3A0054u), 0);
    /* 5EEB9: jmp 0x5eef6 */
    goto L_5EEF6;
L_5EEBB: ;
    /* 5EEBB: mov eax, ebx */
    eax = ebx;
    /* 5EEBD: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5EEBF: je 0x5ee85 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_5EE85; }
    /* 5EEC1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EEC2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EEC3: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* 5EEC7: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 5EECC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EECD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EECE: lea edi, [esp + 0x4c] */
    edi = (esp + 0x4Cu);
    /* 5EED2: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 5EED7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EEDA: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 5EEDE: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 5EEE3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5EEE7: jmp 0x5f0a9 */
    goto L_5F0A9;
L_5EEEC: ;
    /* 5EEEC: mov esi, 0x95eb4000 */
    esi = 0x95EB4000u;
    /* 5EEF1: mov ebx, 0x5b55839b */
    ebx = 0x5B55839Bu;
L_5EEF6: ;
    /* 5EEF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EEF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EEF8: mov eax, 0x4d23c0 */
    eax = 0x4D23C0u;
    /* 5EEFD: call 0x157500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157500)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 5EF02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5EF04: je 0x5efae */
    if (CC_E(fl)) goto L_5EFAE;
    /* 5EF0A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF0C: lea esp, [esp] */
    esp = (esp);
L_5EF10: ;
    /* 5EF10: mov ecx, dword ptr [eax*8 + 0x3a0050] */
    ecx = U32((eax * 8 + 0x3A0050u), 0);
    /* 5EF17: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF19: jne 0x5ef26 */
    if (CC_NE(fl)) goto L_5EF26;
    /* 5EF1B: mov edx, dword ptr [eax*8 + 0x3a0054] */
    edx = U32((eax * 8 + 0x3A0054u), 0);
    /* 5EF22: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF24: je 0x5ef2e */
    if (CC_E(fl)) goto L_5EF2E;
L_5EF26: ;
    /* 5EF26: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5EF27: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF2A: jl 0x5ef10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5EF10; }
    /* 5EF2C: jmp 0x5ef3d */
    goto L_5EF3D;
L_5EF2E: ;
    /* 5EF2E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF31: je 0x5ef3d */
    if (CC_E(fl)) goto L_5EF3D;
    /* 5EF33: mov cl, byte ptr [eax + 0x44d388] */
    SET_LO8(ecx, U8((eax + 0x44D388u), 0));
    /* 5EF39: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5EF3B: je 0x5efae */
    if (CC_E(fl)) goto L_5EFAE;
L_5EF3D: ;
    /* 5EF3D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EF3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EF3F: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 5EF43: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 5EF48: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5EF4A: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 5EF4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EF4F: mov ecx, edi */
    ecx = edi;
    /* 5EF51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EF52: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5EF57: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF5C: jne 0x5efae */
    if (CC_NE(fl)) goto L_5EFAE;
    /* 5EF5E: mov ecx, dword ptr [esp + 0x318] */
    ecx = P_U32((esp + 0x318u), 0);
    /* 5EF65: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF67: mov edx, 3 */
    edx = 0x3u;
    /* 5EF6C: jle 0x5ef98 */
    if (CC_LE(fl)) goto L_5EF98;
    /* 5EF6E: mov eax, dword ptr [esp + 0x314] */
    eax = P_U32((esp + 0x314u), 0);
    /* 5EF75: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF7A: lea ebx, [ebx] */
    ebx = (ebx);
L_5EF80: ;
    /* 5EF80: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 5EF82: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF84: jne 0x5ef8e */
    if (CC_NE(fl)) goto L_5EF8E;
    /* 5EF86: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 5EF89: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF8B: jne 0x5ef8e */
    if (CC_NE(fl)) goto L_5EF8E;
    /* 5EF8D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5EF8E: ;
    /* 5EF8E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF91: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5EF92: jne 0x5ef80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5EF80; }
    /* 5EF94: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5EF96: jle 0x5efae */
    if (CC_LE(fl)) goto L_5EFAE;
L_5EF98: ;
    /* 5EF98: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 5EF9C: mov dword ptr [esp + eax*8 + 0x58], esi */
    U32((esp + eax * 8 + 0x58u), 0) = (uint32_t)(esi);
    /* 5EFA0: mov dword ptr [esp + eax*8 + 0x5c], ebx */
    U32((esp + eax * 8 + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 5EFA4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5EFA5: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFA8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5EFAC: jge 0x5efbd */
    if (CC_GE(fl)) goto L_5EFBD;
L_5EFAE: ;
    /* 5EFAE: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFB1: cmp ebp, 0x218 */
    (void)lf_sub(&fl, ebp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFB7: jl 0x5eea0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5EEA0; }
L_5EFBD: ;
    /* 5EFBD: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 5EFC1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFC3: jne 0x5f06f */
    if (CC_NE(fl)) goto L_5F06F;
    /* 5EFC9: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFCB: jmp 0x5efd0 */
    goto L_5EFD0;
L_5EFD0: ;
    /* 5EFD0: cmp ebp, -8 */
    (void)lf_sub(&fl, ebp, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFD3: je 0x5efeb */
    if (CC_E(fl)) goto L_5EFEB;
    /* 5EFD5: cmp ebp, 0x218 */
    (void)lf_sub(&fl, ebp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 5EFDB: jge 0x5efeb */
    if (CC_GE(fl)) goto L_5EFEB;
    /* 5EFDD: mov esi, dword ptr [ebp + 0x3a0050] */
    esi = U32((ebp + 0x3A0050u), 0);
    /* 5EFE3: mov ebx, dword ptr [ebp + 0x3a0054] */
    ebx = U32((ebp + 0x3A0054u), 0);
    /* 5EFE9: jmp 0x5eff5 */
    goto L_5EFF5;
L_5EFEB: ;
    /* 5EFEB: mov esi, 0x95eb4000 */
    esi = 0x95EB4000u;
    /* 5EFF0: mov ebx, 0x5b55839b */
    ebx = 0x5B55839Bu;
L_5EFF5: ;
    /* 5EFF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EFF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5EFF7: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 5EFFB: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 5F000: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5F002: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 5F006: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F007: mov eax, edi */
    eax = edi;
    /* 5F009: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F00A: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5F00F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F012: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F014: jne 0x5f060 */
    if (CC_NE(fl)) goto L_5F060;
    /* 5F016: mov ecx, dword ptr [esp + 0x318] */
    ecx = P_U32((esp + 0x318u), 0);
    /* 5F01D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F01F: mov edx, 3 */
    edx = 0x3u;
    /* 5F024: jle 0x5f04a */
    if (CC_LE(fl)) goto L_5F04A;
    /* 5F026: mov eax, dword ptr [esp + 0x314] */
    eax = P_U32((esp + 0x314u), 0);
    /* 5F02D: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
L_5F032: ;
    /* 5F032: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 5F034: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F036: jne 0x5f040 */
    if (CC_NE(fl)) goto L_5F040;
    /* 5F038: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 5F03B: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F03D: jne 0x5f040 */
    if (CC_NE(fl)) goto L_5F040;
    /* 5F03F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5F040: ;
    /* 5F040: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F043: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F044: jne 0x5f032 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5F032; }
    /* 5F046: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F048: jle 0x5f060 */
    if (CC_LE(fl)) goto L_5F060;
L_5F04A: ;
    /* 5F04A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5F04E: mov dword ptr [esp + edi*8 + 0x58], esi */
    U32((esp + edi * 8 + 0x58u), 0) = (uint32_t)(esi);
    /* 5F052: mov dword ptr [esp + edi*8 + 0x5c], ebx */
    U32((esp + edi * 8 + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 5F056: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F057: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F05A: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 5F05E: jge 0x5f073 */
    if (CC_GE(fl)) goto L_5F073;
L_5F060: ;
    /* 5F060: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F063: cmp ebp, 0x218 */
    (void)lf_sub(&fl, ebp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F069: jl 0x5efd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5EFD0; }
L_5F06F: ;
    /* 5F06F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_5F073: ;
    /* 5F073: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 5F07A: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 5F07F: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F082: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F084: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 5F08A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F08C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F08E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F090: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 5F095: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 5F097: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 5F09D: mov eax, dword ptr [esp + edx*8 + 0x58] */
    eax = U32((esp + edx * 8 + 0x58u), 0);
    /* 5F0A1: mov edx, dword ptr [esp + edx*8 + 0x5c] */
    edx = U32((esp + edx * 8 + 0x5Cu), 0);
    /* 5F0A5: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_5F0A9: ;
    /* 5F0A9: mov ecx, eax */
    ecx = eax;
    /* 5F0AB: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0AD: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5F0B1: jne 0x5f1e9 */
    if (CC_NE(fl)) goto L_5F1E9;
    /* 5F0B7: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0B9: mov eax, 0x3a0050 */
    eax = 0x3A0050u;
    /* 5F0BE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_5F0C0: ;
    /* 5F0C0: mov ecx, dword ptr [ebx + 0x3a0268] */
    ecx = U32((ebx + 0x3A0268u), 0);
    /* 5F0C6: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0C9: je 0x5f18f */
    if (CC_E(fl)) goto L_5F18F;
    /* 5F0CF: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0D2: je 0x5f18f */
    if (CC_E(fl)) goto L_5F18F;
    /* 5F0D8: cmp ebx, -4 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0DB: je 0x5f0ec */
    if (CC_E(fl)) goto L_5F0EC;
    /* 5F0DD: cmp ebx, 0x10c */
    (void)lf_sub(&fl, ebx, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0E3: jge 0x5f0ec */
    if (CC_GE(fl)) goto L_5F0EC;
    /* 5F0E5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 5F0E7: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 5F0EA: jmp 0x5f0f6 */
    goto L_5F0F6;
L_5F0EC: ;
    /* 5F0EC: mov esi, 0x95eb4000 */
    esi = 0x95EB4000u;
    /* 5F0F1: mov edi, 0x5b55839b */
    edi = 0x5B55839Bu;
L_5F0F6: ;
    /* 5F0F6: mov edx, dword ptr [0x4d23c4] */
    edx = U32(0x004D23C4u, 0);
    /* 5F0FC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F0FE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F100: jle 0x5f18f */
    if (CC_LE(fl)) goto L_5F18F;
    /* 5F106: jmp 0x5f110 */
    goto L_5F110;
L_5F110: ;
    /* 5F110: mov edx, dword ptr [ecx*8 + 0x4d27c8] */
    edx = U32((ecx * 8 + 0x4D27C8u), 0);
    /* 5F117: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F119: jne 0x5f126 */
    if (CC_NE(fl)) goto L_5F126;
    /* 5F11B: mov edx, dword ptr [ecx*8 + 0x4d27cc] */
    edx = U32((ecx * 8 + 0x4D27CCu), 0);
    /* 5F122: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F124: je 0x5f133 */
    if (CC_E(fl)) goto L_5F133;
L_5F126: ;
    /* 5F126: mov edx, dword ptr [0x4d23c4] */
    edx = U32(0x004D23C4u, 0);
    /* 5F12C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F12D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F12F: jl 0x5f110 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F110; }
    /* 5F131: jmp 0x5f18f */
    goto L_5F18F;
L_5F133: ;
    /* 5F133: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_5F135: ;
    /* 5F135: mov edx, dword ptr [ecx*8 + 0x3a0050] */
    edx = U32((ecx * 8 + 0x3A0050u), 0);
    /* 5F13C: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F13E: jne 0x5f14b */
    if (CC_NE(fl)) goto L_5F14B;
    /* 5F140: mov edx, dword ptr [ecx*8 + 0x3a0054] */
    edx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 5F147: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F149: je 0x5f153 */
    if (CC_E(fl)) goto L_5F153;
L_5F14B: ;
    /* 5F14B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F14C: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F14F: jl 0x5f135 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F135; }
    /* 5F151: jmp 0x5f162 */
    goto L_5F162;
L_5F153: ;
    /* 5F153: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F156: je 0x5f162 */
    if (CC_E(fl)) goto L_5F162;
    /* 5F158: mov dl, byte ptr [ecx + 0x44d388] */
    SET_LO8(edx, U8((ecx + 0x44D388u), 0));
    /* 5F15E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5F160: je 0x5f18f */
    if (CC_E(fl)) goto L_5F18F;
L_5F162: ;
    /* 5F162: cmp ebx, -4 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F165: je 0x5f176 */
    if (CC_E(fl)) goto L_5F176;
    /* 5F167: cmp ebx, 0x10c */
    (void)lf_sub(&fl, ebx, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F16D: jge 0x5f176 */
    if (CC_GE(fl)) goto L_5F176;
    /* 5F16F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 5F171: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 5F174: jmp 0x5f180 */
    goto L_5F180;
L_5F176: ;
    /* 5F176: mov ecx, 0x95eb4000 */
    ecx = 0x95EB4000u;
    /* 5F17B: mov esi, 0x5b55839b */
    esi = 0x5B55839Bu;
L_5F180: ;
    /* 5F180: mov dword ptr [esp + ebp*8 + 0xf8], ecx */
    U32((esp + ebp * 8 + 0xF8u), 0) = (uint32_t)(ecx);
    /* 5F187: mov dword ptr [esp + ebp*8 + 0xfc], esi */
    U32((esp + ebp * 8 + 0xFCu), 0) = (uint32_t)(esi);
    /* 5F18E: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5F18F: ;
    /* 5F18F: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F192: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F195: cmp ebx, 0x10c */
    (void)lf_sub(&fl, ebx, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F19B: jl 0x5f0c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F0C0; }
    /* 5F1A1: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1A3: jle 0x5f1f6 */
    if (CC_LE(fl)) goto L_5F1F6;
    /* 5F1A5: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 5F1AC: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 5F1B1: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1B4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1B6: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 5F1BC: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1BE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1C0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1C2: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 5F1C7: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 5F1C9: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 5F1CF: mov eax, dword ptr [esp + edx*8 + 0xf8] */
    eax = U32((esp + edx * 8 + 0xF8u), 0);
    /* 5F1D6: mov edx, dword ptr [esp + edx*8 + 0xfc] */
    edx = U32((esp + edx * 8 + 0xFCu), 0);
    /* 5F1DD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5F1E1: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1E3: je 0x5f1fa */
    if (CC_E(fl)) goto L_5F1FA;
L_5F1E5: ;
    /* 5F1E5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_5F1E9: ;
    /* 5F1E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5F1EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5F1EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5F1EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5F1ED: add esp, 0x300 */
    esp = lf_add(&fl, esp, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1F3: ret 8 */
    goto Lret;
L_5F1F6: ;
    /* 5F1F6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
L_5F1FA: ;
    /* 5F1FA: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F1FC: mov ebx, 0x3a0050 */
    ebx = 0x3A0050u;
    /* 5F201: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_5F203: ;
    /* 5F203: mov esi, dword ptr [ecx + 0x3a0268] */
    esi = U32((ecx + 0x3A0268u), 0);
    /* 5F209: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F20C: je 0x5f240 */
    if (CC_E(fl)) goto L_5F240;
    /* 5F20E: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F211: je 0x5f240 */
    if (CC_E(fl)) goto L_5F240;
    /* 5F213: cmp ecx, -4 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F216: je 0x5f227 */
    if (CC_E(fl)) goto L_5F227;
    /* 5F218: cmp ecx, 0x10c */
    (void)lf_sub(&fl, ecx, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F21E: jge 0x5f227 */
    if (CC_GE(fl)) goto L_5F227;
    /* 5F220: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 5F222: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 5F225: jmp 0x5f231 */
    goto L_5F231;
L_5F227: ;
    /* 5F227: mov esi, 0x95eb4000 */
    esi = 0x95EB4000u;
    /* 5F22C: mov edi, 0x5b55839b */
    edi = 0x5B55839Bu;
L_5F231: ;
    /* 5F231: mov dword ptr [esp + ebp*8 + 0xf8], esi */
    U32((esp + ebp * 8 + 0xF8u), 0) = (uint32_t)(esi);
    /* 5F238: mov dword ptr [esp + ebp*8 + 0xfc], edi */
    U32((esp + ebp * 8 + 0xFCu), 0) = (uint32_t)(edi);
    /* 5F23F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5F240: ;
    /* 5F240: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F243: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F246: cmp ecx, 0x10c */
    (void)lf_sub(&fl, ecx, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F24C: jl 0x5f203 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F203; }
    /* 5F24E: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F250: jle 0x5f1e5 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_5F1E5; }
    /* 5F252: movsx edx, word ptr [0x4d239a] */
    edx = SX16(U16(0x004D239Au, 0));
    /* 5F259: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 5F25E: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 5F264: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F267: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F269: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F26B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F26D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F26F: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 5F274: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 5F276: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5F277: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5F278: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5F279: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 5F27F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5F280: mov eax, dword ptr [esp + edx*8 + 0xe8] */
    eax = U32((esp + edx * 8 + 0xE8u), 0);
    /* 5F287: mov edx, dword ptr [esp + edx*8 + 0xec] */
    edx = U32((esp + edx * 8 + 0xECu), 0);
    /* 5F28E: add esp, 0x300 */
    esp = lf_add(&fl, esp, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F294: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
