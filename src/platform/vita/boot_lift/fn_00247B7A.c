/* 0x00247B7A — elevado automáticamente de 2896 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244325(void);
extern void fn_00244455(void);
extern void fn_00244B00(void);
extern void fn_00244FC0(void);
extern void fn_00247B32(void);
extern void fn_00247B64(void);
extern void fn_002486EB(void);
extern void fn_00248919(void);
extern void fn_0024B676(void);
extern void fn_0024B6E2(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00247B7A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6470);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(832), esp;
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
    esp = lf_base + 832 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_247B7A: ;
    /* 247B7A: push 0x1cc */
    esp -= 4;
    P_U32(esp, 0) = 0x1CCu;
    /* 247B7F: push 0x3745e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3745E8u;
    /* 247B84: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 247B89: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247B8B: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 247B8E: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
    /* 247B91: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* 247B94: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 247B97: mov byte ptr [ebp - 0x31], al */
    U8((ebp + 0xFFFFFFCFu), 0) = (uint8_t)(LO8(eax));
    /* 247B9A: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 247B9D: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
L_247BA0: ;
    /* 247BA0: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_247BA3: ;
    /* 247BA3: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 247BA5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 247BA7: je 0x2486c7 */
    if (CC_E(fl)) goto L_2486C7;
    /* 247BAD: movzx eax, al */
    eax = LO8(eax);
    /* 247BB0: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247BB7: jle 0x247bc5 */
    if (CC_LE(fl)) goto L_247BC5;
    /* 247BB9: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 247BBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247BBC: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247BC1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247BC2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247BC3: jmp 0x247bd2 */
    goto L_247BD2;
L_247BC5: ;
    /* 247BC5: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 247BCB: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 247BCF: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_247BD2: ;
    /* 247BD2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 247BD4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 247BD6: je 0x247c1a */
    if (CC_E(fl)) goto L_247C1A;
    /* 247BD8: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_247BDB: ;
    /* 247BDB: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247BDE: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 247BE1: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247BE6: mov esi, eax */
    esi = eax;
    /* 247BE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247BE9: call 0x244325 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244325)(P_U32(esp, 0));
    /* 247BEE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247BEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247BF1: jne 0x247bdb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_247BDB; }
    /* 247BF3: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 247BF6: je 0x247c03 */
    if (CC_E(fl)) goto L_247C03;
    /* 247BF8: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247BFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247BFC: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247C01: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247C02: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_247C03: ;
    /* 247C03: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_247C06: ;
    /* 247C06: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247C07: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 247C0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247C0B: call 0x244325 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244325)(P_U32(esp, 0));
    /* 247C10: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247C11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247C13: jne 0x247c06 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_247C06; }
    /* 247C15: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 247C18: jmp 0x247ba3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_247BA3; }
L_247C1A: ;
    /* 247C1A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 247C1D: cmp byte ptr [edi], 0x25 */
    (void)lf_sub(&fl, U8((edi), 0), 0x25u, 0xFFu, 0x80u);
    /* 247C20: jne 0x248643 */
    if (CC_NE(fl)) goto L_248643;
    /* 247C26: mov dword ptr [ebp - 0x40], esi */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(esi);
    /* 247C29: mov byte ptr [ebp - 0x59], 0 */
    U8((ebp + 0xFFFFFFA7u), 0) = (uint8_t)(0x0u);
    /* 247C2D: mov dword ptr [ebp - 0x3c], esi */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(esi);
    /* 247C30: mov dword ptr [ebp - 0x50], esi */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(esi);
    /* 247C33: mov dword ptr [ebp - 0x28], esi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(esi);
    /* 247C36: mov byte ptr [ebp - 0x49], 0 */
    U8((ebp + 0xFFFFFFB7u), 0) = (uint8_t)(0x0u);
    /* 247C3A: mov byte ptr [ebp - 0x33], 0 */
    U8((ebp + 0xFFFFFFCDu), 0) = (uint8_t)(0x0u);
    /* 247C3E: mov byte ptr [ebp - 0x29], 0 */
    U8((ebp + 0xFFFFFFD7u), 0) = (uint8_t)(0x0u);
    /* 247C42: mov byte ptr [ebp - 0x19], 0 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x0u);
    /* 247C46: mov byte ptr [ebp - 0x32], 0 */
    U8((ebp + 0xFFFFFFCEu), 0) = (uint8_t)(0x0u);
    /* 247C4A: mov byte ptr [ebp - 0x21], 0 */
    U8((ebp + 0xFFFFFFDFu), 0) = (uint8_t)(0x0u);
    /* 247C4E: mov byte ptr [ebp - 0x2a], 1 */
    U8((ebp + 0xFFFFFFD6u), 0) = (uint8_t)(0x1u);
    /* 247C52: mov dword ptr [ebp - 0x68], esi */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(esi);
L_247C55: ;
    /* 247C55: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247C56: movzx ebx, byte ptr [edi] */
    ebx = U8((edi), 0);
    /* 247C59: movzx eax, bl */
    eax = LO8(ebx);
    /* 247C5C: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247C63: jle 0x247c71 */
    if (CC_LE(fl)) goto L_247C71;
    /* 247C65: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247C67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247C68: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247C6D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247C6E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247C6F: jmp 0x247c7e */
    goto L_247C7E;
L_247C71: ;
    /* 247C71: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 247C77: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 247C7B: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_247C7E: ;
    /* 247C7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247C80: je 0x247c91 */
    if (CC_E(fl)) goto L_247C91;
    /* 247C82: inc dword ptr [ebp - 0x50] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247C85: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 247C88: lea esi, [ebx + eax*2 - 0x30] */
    esi = (ebx + eax * 2 + 0xFFFFFFD0u);
    /* 247C8C: jmp 0x247d2b */
    goto L_247D2B;
L_247C91: ;
    /* 247C91: cmp ebx, 0x4e */
    (void)lf_sub(&fl, ebx, 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 247C94: jg 0x247d09 */
    if (CC_G(fl)) goto L_247D09;
    /* 247C96: je 0x247d2b */
    if (CC_E(fl)) goto L_247D2B;
    /* 247C9C: cmp ebx, 0x2a */
    (void)lf_sub(&fl, ebx, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 247C9F: je 0x247d04 */
    if (CC_E(fl)) goto L_247D04;
    /* 247CA1: cmp ebx, 0x46 */
    (void)lf_sub(&fl, ebx, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 247CA4: je 0x247d2b */
    if (CC_E(fl)) goto L_247D2B;
    /* 247CAA: cmp ebx, 0x49 */
    (void)lf_sub(&fl, ebx, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 247CAD: je 0x247cb9 */
    if (CC_E(fl)) goto L_247CB9;
    /* 247CAF: cmp ebx, 0x4c */
    (void)lf_sub(&fl, ebx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 247CB2: jne 0x247d18 */
    if (CC_NE(fl)) goto L_247D18;
    /* 247CB4: inc byte ptr [ebp - 0x2a] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFD6u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFD6u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 247CB7: jmp 0x247d2b */
    goto L_247D2B;
L_247CB9: ;
    /* 247CB9: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 247CBC: cmp cl, 0x36 */
    (void)lf_sub(&fl, LO8(ecx), 0x36u, 0xFFu, 0x80u);
    /* 247CBF: jne 0x247cd8 */
    if (CC_NE(fl)) goto L_247CD8;
    /* 247CC1: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
    /* 247CC4: cmp byte ptr [eax], 0x34 */
    (void)lf_sub(&fl, U8((eax), 0), 0x34u, 0xFFu, 0x80u);
    /* 247CC7: jne 0x247cd8 */
    if (CC_NE(fl)) goto L_247CD8;
    /* 247CC9: mov edi, eax */
    edi = eax;
    /* 247CCB: inc dword ptr [ebp - 0x68] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFF98u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247CCE: and dword ptr [ebp - 0x48], 0 */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFB8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 247CD2: and dword ptr [ebp - 0x44], 0 */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFBCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 247CD6: jmp 0x247d2b */
    goto L_247D2B;
L_247CD8: ;
    /* 247CD8: cmp cl, 0x33 */
    (void)lf_sub(&fl, LO8(ecx), 0x33u, 0xFFu, 0x80u);
    /* 247CDB: jne 0x247ce9 */
    if (CC_NE(fl)) goto L_247CE9;
    /* 247CDD: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
    /* 247CE0: cmp byte ptr [eax], 0x32 */
    (void)lf_sub(&fl, U8((eax), 0), 0x32u, 0xFFu, 0x80u);
    /* 247CE3: jne 0x247ce9 */
    if (CC_NE(fl)) goto L_247CE9;
    /* 247CE5: mov edi, eax */
    edi = eax;
    /* 247CE7: jmp 0x247d2b */
    goto L_247D2B;
L_247CE9: ;
    /* 247CE9: cmp cl, 0x64 */
    (void)lf_sub(&fl, LO8(ecx), 0x64u, 0xFFu, 0x80u);
    /* 247CEC: je 0x247d2b */
    if (CC_E(fl)) goto L_247D2B;
    /* 247CEE: cmp cl, 0x69 */
    (void)lf_sub(&fl, LO8(ecx), 0x69u, 0xFFu, 0x80u);
    /* 247CF1: je 0x247d2b */
    if (CC_E(fl)) goto L_247D2B;
    /* 247CF3: cmp cl, 0x6f */
    (void)lf_sub(&fl, LO8(ecx), 0x6Fu, 0xFFu, 0x80u);
    /* 247CF6: je 0x247d2b */
    if (CC_E(fl)) goto L_247D2B;
    /* 247CF8: cmp cl, 0x78 */
    (void)lf_sub(&fl, LO8(ecx), 0x78u, 0xFFu, 0x80u);
    /* 247CFB: je 0x247d2b */
    if (CC_E(fl)) goto L_247D2B;
    /* 247CFD: cmp cl, 0x58 */
    (void)lf_sub(&fl, LO8(ecx), 0x58u, 0xFFu, 0x80u);
    /* 247D00: jne 0x247d18 */
    if (CC_NE(fl)) goto L_247D18;
    /* 247D02: jmp 0x247d2b */
    goto L_247D2B;
L_247D04: ;
    /* 247D04: inc byte ptr [ebp - 0x29] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFD7u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 247D07: jmp 0x247d2b */
    goto L_247D2B;
L_247D09: ;
    /* 247D09: cmp ebx, 0x68 */
    (void)lf_sub(&fl, ebx, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 247D0C: je 0x247d25 */
    if (CC_E(fl)) goto L_247D25;
    /* 247D0E: cmp ebx, 0x6c */
    (void)lf_sub(&fl, ebx, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 247D11: je 0x247d1d */
    if (CC_E(fl)) goto L_247D1D;
    /* 247D13: cmp ebx, 0x77 */
    (void)lf_sub(&fl, ebx, 0x77u, 0xFFFFFFFFu, 0x80000000u);
    /* 247D16: je 0x247d20 */
    if (CC_E(fl)) goto L_247D20;
L_247D18: ;
    /* 247D18: inc byte ptr [ebp - 0x19] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 247D1B: jmp 0x247d2b */
    goto L_247D2B;
L_247D1D: ;
    /* 247D1D: inc byte ptr [ebp - 0x2a] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFD6u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFD6u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_247D20: ;
    /* 247D20: inc byte ptr [ebp - 0x21] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFDFu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFDFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 247D23: jmp 0x247d2b */
    goto L_247D2B;
L_247D25: ;
    /* 247D25: dec byte ptr [ebp - 0x2a] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFD6u), 0) = (uint8_t)(lf_dec(&fl, U8((ebp + 0xFFFFFFD6u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 247D28: dec byte ptr [ebp - 0x21] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFDFu), 0) = (uint8_t)(lf_dec(&fl, U8((ebp + 0xFFFFFFDFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_247D2B: ;
    /* 247D2B: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 247D2F: je 0x247c55 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_247C55; }
    /* 247D35: mov dword ptr [ebp - 0x28], esi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(esi);
    /* 247D38: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 247D3B: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 247D3F: jne 0x247d55 */
    if (CC_NE(fl)) goto L_247D55;
    /* 247D41: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 247D44: mov dword ptr [ebp - 0x7c], eax */
    U32((ebp + 0xFFFFFF84u), 0) = (uint32_t)(eax);
    /* 247D47: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247D4A: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 247D4D: mov ebx, dword ptr [eax - 4] */
    ebx = U32((eax + 0xFFFFFFFCu), 0);
    /* 247D50: mov dword ptr [ebp - 0x54], ebx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(ebx);
    /* 247D53: jmp 0x247d58 */
    goto L_247D58;
L_247D55: ;
    /* 247D55: mov ebx, dword ptr [ebp - 0x54] */
    ebx = U32((ebp + 0xFFFFFFACu), 0);
L_247D58: ;
    /* 247D58: mov byte ptr [ebp - 0x19], 0 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x0u);
    /* 247D5C: cmp byte ptr [ebp - 0x21], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFDFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 247D60: jne 0x247d74 */
    if (CC_NE(fl)) goto L_247D74;
    /* 247D62: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 247D64: cmp al, 0x53 */
    (void)lf_sub(&fl, LO8(eax), 0x53u, 0xFFu, 0x80u);
    /* 247D66: je 0x247d70 */
    if (CC_E(fl)) goto L_247D70;
    /* 247D68: cmp al, 0x43 */
    (void)lf_sub(&fl, LO8(eax), 0x43u, 0xFFu, 0x80u);
    /* 247D6A: mov byte ptr [ebp - 0x21], 0xff */
    U8((ebp + 0xFFFFFFDFu), 0) = (uint8_t)(0xFFu);
    /* 247D6E: jne 0x247d74 */
    if (CC_NE(fl)) goto L_247D74;
L_247D70: ;
    /* 247D70: mov byte ptr [ebp - 0x21], 1 */
    U8((ebp + 0xFFFFFFDFu), 0) = (uint8_t)(0x1u);
L_247D74: ;
    /* 247D74: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 247D77: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 247D7A: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 247D7D: cmp eax, 0x6e */
    (void)lf_sub(&fl, eax, 0x6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 247D80: je 0x247daf */
    if (CC_E(fl)) goto L_247DAF;
    /* 247D82: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 247D85: je 0x247e14 */
    if (CC_E(fl)) goto L_247E14;
    /* 247D8B: cmp eax, 0x7b */
    (void)lf_sub(&fl, eax, 0x7Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 247D8E: je 0x247e14 */
    if (CC_E(fl)) goto L_247E14;
L_247D94: ;
    /* 247D94: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247D97: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 247D9A: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247D9F: mov esi, eax */
    esi = eax;
    /* 247DA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247DA2: call 0x244325 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244325)(P_U32(esp, 0));
    /* 247DA7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247DA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247DAA: jne 0x247d94 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_247D94; }
    /* 247DAC: mov dword ptr [ebp - 0x30], esi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(esi);
L_247DAF: ;
    /* 247DAF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_247DB2: ;
    /* 247DB2: mov edx, dword ptr [ebp - 0x50] */
    edx = U32((ebp + 0xFFFFFFB0u), 0);
    /* 247DB5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 247DB7: je 0x247dc3 */
    if (CC_E(fl)) goto L_247DC3;
    /* 247DB9: cmp dword ptr [ebp - 0x28], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247DBD: je 0x248155 */
    if (CC_E(fl)) goto L_248155;
L_247DC3: ;
    /* 247DC3: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 247DC6: cmp ecx, 0x6f */
    (void)lf_sub(&fl, ecx, 0x6Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 247DC9: jg 0x248123 */
    if (CC_G(fl)) goto L_248123;
    /* 247DCF: je 0x2483a0 */
    if (CC_E(fl)) goto L_2483A0;
    /* 247DD5: cmp ecx, 0x63 */
    (void)lf_sub(&fl, ecx, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 247DD8: je 0x248023 */
    if (CC_E(fl)) goto L_248023;
    /* 247DDE: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 247DE0: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 247DE1: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247DE3: je 0x2483a0 */
    if (CC_E(fl)) goto L_2483A0;
    /* 247DE9: jle 0x24814d */
    if (CC_LE(fl)) goto L_24814D;
    /* 247DEF: cmp ecx, 0x67 */
    (void)lf_sub(&fl, ecx, 0x67u, 0xFFFFFFFFu, 0x80000000u);
    /* 247DF2: jle 0x247e3e */
    if (CC_LE(fl)) goto L_247E3E;
    /* 247DF4: cmp ecx, 0x69 */
    (void)lf_sub(&fl, ecx, 0x69u, 0xFFFFFFFFu, 0x80000000u);
    /* 247DF7: je 0x247e26 */
    if (CC_E(fl)) goto L_247E26;
    /* 247DF9: cmp ecx, 0x6e */
    (void)lf_sub(&fl, ecx, 0x6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 247DFC: jne 0x24814d */
    if (CC_NE(fl)) goto L_24814D;
    /* 247E02: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 247E05: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 247E09: je 0x248617 */
    if (CC_E(fl)) goto L_248617;
    /* 247E0F: jmp 0x248637 */
    goto L_248637;
L_247E14: ;
    /* 247E14: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247E17: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 247E1A: mov edx, esi */
    edx = esi;
    /* 247E1C: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247E21: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 247E24: jmp 0x247db2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_247DB2; }
L_247E26: ;
    /* 247E26: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
L_247E29: ;
    /* 247E29: mov ebx, dword ptr [ebp - 0x30] */
    ebx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 247E2C: cmp ebx, 0x2d */
    (void)lf_sub(&fl, ebx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 247E2F: jne 0x24828c */
    if (CC_NE(fl)) goto L_24828C;
    /* 247E35: mov byte ptr [ebp - 0x33], 1 */
    U8((ebp + 0xFFFFFFCDu), 0) = (uint8_t)(0x1u);
    /* 247E39: jmp 0x248291 */
    goto L_248291;
L_247E3E: ;
    /* 247E3E: lea esi, [ebp - 0x1dc] */
    esi = (ebp + 0xFFFFFE24u);
    /* 247E44: mov ebx, dword ptr [ebp - 0x30] */
    ebx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 247E47: cmp ebx, 0x2d */
    (void)lf_sub(&fl, ebx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 247E4A: jne 0x247e5a */
    if (CC_NE(fl)) goto L_247E5A;
    /* 247E4C: mov byte ptr [ebp - 0x1dc], bl */
    U8((ebp + 0xFFFFFE24u), 0) = (uint8_t)(LO8(ebx));
    /* 247E52: lea esi, [ebp - 0x1db] */
    esi = (ebp + 0xFFFFFE25u);
    /* 247E58: jmp 0x247e5f */
    goto L_247E5F;
L_247E5A: ;
    /* 247E5A: cmp ebx, 0x2b */
    (void)lf_sub(&fl, ebx, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 247E5D: jne 0x247e76 */
    if (CC_NE(fl)) goto L_247E76;
L_247E5F: ;
    /* 247E5F: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247E62: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247E65: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 247E68: mov edx, edi */
    edx = edi;
    /* 247E6A: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247E6F: mov ebx, eax */
    ebx = eax;
    /* 247E71: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 247E74: jmp 0x247e79 */
    goto L_247E79;
L_247E76: ;
    /* 247E76: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_247E79: ;
    /* 247E79: cmp dword ptr [ebp - 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247E7D: je 0x247e88 */
    if (CC_E(fl)) goto L_247E88;
    /* 247E7F: cmp dword ptr [ebp - 0x28], 0x15d */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x15Du, 0xFFFFFFFFu, 0x80000000u);
    /* 247E86: jle 0x247e8f */
    if (CC_LE(fl)) goto L_247E8F;
L_247E88: ;
    /* 247E88: mov dword ptr [ebp - 0x28], 0x15d */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x15Du);
L_247E8F: ;
    /* 247E8F: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247E96: jle 0x247ea4 */
    if (CC_LE(fl)) goto L_247EA4;
    /* 247E98: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247E9A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247E9B: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247EA0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247EA1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247EA2: jmp 0x247eb0 */
    goto L_247EB0;
L_247EA4: ;
    /* 247EA4: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 247EA9: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 247EAD: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_247EB0: ;
    /* 247EB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247EB2: je 0x247ed5 */
    if (CC_E(fl)) goto L_247ED5;
    /* 247EB4: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 247EB7: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247EBA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247EBC: je 0x247ed5 */
    if (CC_E(fl)) goto L_247ED5;
    /* 247EBE: inc dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247EC1: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 247EC3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247EC4: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247EC7: mov edx, edi */
    edx = edi;
    /* 247EC9: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247ECE: mov ebx, eax */
    ebx = eax;
    /* 247ED0: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 247ED3: jmp 0x247e8f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_247E8F; }
L_247ED5: ;
    /* 247ED5: cmp byte ptr [0x3c68b4], bl */
    (void)lf_sub(&fl, U8(0x003C68B4u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 247EDB: jne 0x247f41 */
    if (CC_NE(fl)) goto L_247F41;
    /* 247EDD: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 247EE0: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247EE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247EE5: je 0x247f41 */
    if (CC_E(fl)) goto L_247F41;
    /* 247EE7: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247EEA: mov edx, edi */
    edx = edi;
    /* 247EEC: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247EF1: mov ebx, eax */
    ebx = eax;
    /* 247EF3: mov al, byte ptr [0x3c68b4] */
    SET_LO8(eax, U8(0x003C68B4u, 0));
    /* 247EF8: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 247EFA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_247EFB: ;
    /* 247EFB: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 247EFE: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247F05: jle 0x247f13 */
    if (CC_LE(fl)) goto L_247F13;
    /* 247F07: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247F09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247F0A: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247F0F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247F10: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247F11: jmp 0x247f1f */
    goto L_247F1F;
L_247F13: ;
    /* 247F13: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 247F18: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 247F1C: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_247F1F: ;
    /* 247F1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247F21: je 0x247f41 */
    if (CC_E(fl)) goto L_247F41;
    /* 247F23: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 247F26: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F29: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247F2B: je 0x247f41 */
    if (CC_E(fl)) goto L_247F41;
    /* 247F2D: inc dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F30: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 247F32: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247F33: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F36: mov edx, edi */
    edx = edi;
    /* 247F38: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247F3D: mov ebx, eax */
    ebx = eax;
    /* 247F3F: jmp 0x247efb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_247EFB; }
L_247F41: ;
    /* 247F41: cmp dword ptr [ebp - 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247F45: je 0x247fda */
    if (CC_E(fl)) goto L_247FDA;
    /* 247F4B: cmp ebx, 0x65 */
    (void)lf_sub(&fl, ebx, 0x65u, 0xFFFFFFFFu, 0x80000000u);
    /* 247F4E: je 0x247f59 */
    if (CC_E(fl)) goto L_247F59;
    /* 247F50: cmp ebx, 0x45 */
    (void)lf_sub(&fl, ebx, 0x45u, 0xFFFFFFFFu, 0x80000000u);
    /* 247F53: jne 0x247fda */
    if (CC_NE(fl)) goto L_247FDA;
L_247F59: ;
    /* 247F59: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 247F5C: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247F61: je 0x247fda */
    if (CC_E(fl)) goto L_247FDA;
    /* 247F63: mov byte ptr [esi], 0x65 */
    U8((esi), 0) = (uint8_t)(0x65u);
    /* 247F66: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247F67: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F6A: mov edx, edi */
    edx = edi;
    /* 247F6C: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247F71: mov ebx, eax */
    ebx = eax;
    /* 247F73: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 247F76: cmp ebx, 0x2d */
    (void)lf_sub(&fl, ebx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 247F79: jne 0x247f80 */
    if (CC_NE(fl)) goto L_247F80;
    /* 247F7B: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 247F7D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247F7E: jmp 0x247f85 */
    goto L_247F85;
L_247F80: ;
    /* 247F80: cmp ebx, 0x2b */
    (void)lf_sub(&fl, ebx, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 247F83: jne 0x247fa3 */
    if (CC_NE(fl)) goto L_247FA3;
L_247F85: ;
    /* 247F85: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 247F88: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247F8D: jne 0x247f94 */
    if (CC_NE(fl)) goto L_247F94;
    /* 247F8F: and dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFD8u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 247F92: jmp 0x247fa3 */
    goto L_247FA3;
L_247F94: ;
    /* 247F94: mov edx, edi */
    edx = edi;
    /* 247F96: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247F99: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 247F9E: mov ebx, eax */
    ebx = eax;
    /* 247FA0: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
L_247FA3: ;
    /* 247FA3: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247FAA: jle 0x247fb8 */
    if (CC_LE(fl)) goto L_247FB8;
    /* 247FAC: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247FAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247FAF: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247FB4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247FB5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247FB6: jmp 0x247fc4 */
    goto L_247FC4;
L_247FB8: ;
    /* 247FB8: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 247FBD: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 247FC1: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_247FC4: ;
    /* 247FC4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247FC6: je 0x247fda */
    if (CC_E(fl)) goto L_247FDA;
    /* 247FC8: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 247FCB: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247FCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247FD0: je 0x247fda */
    if (CC_E(fl)) goto L_247FDA;
    /* 247FD2: inc dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247FD5: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 247FD7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247FD8: jmp 0x247f94 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_247F94; }
L_247FDA: ;
    /* 247FDA: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247FDD: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 247FE0: je 0x247feb */
    if (CC_E(fl)) goto L_247FEB;
    /* 247FE2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247FE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247FE4: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247FE9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247FEA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_247FEB: ;
    /* 247FEB: cmp dword ptr [ebp - 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247FEF: je 0x2486c7 */
    if (CC_E(fl)) goto L_2486C7;
    /* 247FF5: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 247FF9: jne 0x248637 */
    if (CC_NE(fl)) goto L_248637;
    /* 247FFF: inc dword ptr [ebp - 0x58] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFA8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248002: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 248005: lea eax, [ebp - 0x1dc] */
    eax = (ebp + 0xFFFFFE24u);
    /* 24800B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24800C: push dword ptr [ebp - 0x54] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24800F: movsx eax, byte ptr [ebp - 0x2a] */
    eax = SX8(U8((ebp + 0xFFFFFFD6u), 0));
    /* 248013: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248014: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248015: call dword ptr [0x3c69f8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x003C69F8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24801B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24801E: jmp 0x248637 */
    goto L_248637;
L_248023: ;
    /* 248023: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 248025: jne 0x248031 */
    if (CC_NE(fl)) goto L_248031;
    /* 248027: mov dword ptr [ebp - 0x50], 1 */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(0x1u);
    /* 24802E: inc dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_248031: ;
    /* 248031: cmp byte ptr [ebp - 0x21], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFDFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 248035: jle 0x24803b */
    if (CC_LE(fl)) goto L_24803B;
    /* 248037: mov byte ptr [ebp - 0x32], 1 */
    U8((ebp + 0xFFFFFFCEu), 0) = (uint8_t)(0x1u);
L_24803B: ;
    /* 24803B: mov edi, dword ptr [ebp - 0x54] */
    edi = U32((ebp + 0xFFFFFFACu), 0);
    /* 24803E: mov ebx, edi */
    ebx = edi;
    /* 248040: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248043: cmp dword ptr [ebp - 0x30], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248047: je 0x248056 */
    if (CC_E(fl)) goto L_248056;
    /* 248049: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24804C: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24804F: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248054: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248055: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248056: ;
    /* 248056: cmp dword ptr [ebp - 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24805A: je 0x24806a */
    if (CC_E(fl)) goto L_24806A;
    /* 24805C: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 24805F: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248062: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248064: je 0x248363 */
    if (CC_E(fl)) goto L_248363;
L_24806A: ;
    /* 24806A: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24806D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 248070: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 248075: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 248078: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24807B: je 0x248350 */
    if (CC_E(fl)) goto L_248350;
    /* 248081: cmp dword ptr [ebp - 0x38], 0x63 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 248085: je 0x2480ca */
    if (CC_E(fl)) goto L_2480CA;
    /* 248087: cmp dword ptr [ebp - 0x38], 0x73 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x73u, 0xFFFFFFFFu, 0x80000000u);
    /* 24808B: jne 0x24809c */
    if (CC_NE(fl)) goto L_24809C;
    /* 24808D: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 248090: jl 0x248097 */
    if (CC_L(fl)) goto L_248097;
    /* 248092: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 248095: jle 0x24809c */
    if (CC_LE(fl)) goto L_24809C;
L_248097: ;
    /* 248097: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24809A: jne 0x2480ca */
    if (CC_NE(fl)) goto L_2480CA;
L_24809C: ;
    /* 24809C: cmp dword ptr [ebp - 0x38], 0x7b */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x7Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2480A0: jne 0x248350 */
    if (CC_NE(fl)) goto L_248350;
    /* 2480A6: mov ecx, eax */
    ecx = eax;
    /* 2480A8: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2480AB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2480AD: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2480AE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2480B0: mov ecx, eax */
    ecx = eax;
    /* 2480B2: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2480B5: mov esi, dword ptr [ebp - 0x60] */
    esi = U32((ebp + 0xFFFFFFA0u), 0);
    /* 2480B8: movsx ecx, byte ptr [ecx + esi] */
    ecx = SX8(U8((ecx + esi), 0));
    /* 2480BC: movsx esi, byte ptr [ebp - 0x49] */
    esi = SX8(U8((ebp + 0xFFFFFFB7u), 0));
    /* 2480C0: xor ecx, esi */
    ecx = lf_logic(&fl, ecx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2480C2: test ecx, edx */
    (void)lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2480C4: je 0x248350 */
    if (CC_E(fl)) goto L_248350;
L_2480CA: ;
    /* 2480CA: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2480CE: jne 0x24834a */
    if (CC_NE(fl)) goto L_24834A;
    /* 2480D4: cmp byte ptr [ebp - 0x32], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFCEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2480D8: je 0x24833f */
    if (CC_E(fl)) goto L_24833F;
    /* 2480DE: mov byte ptr [ebp - 0x64], al */
    U8((ebp + 0xFFFFFF9Cu), 0) = (uint8_t)(LO8(eax));
    /* 2480E1: movzx eax, al */
    eax = LO8(eax);
    /* 2480E4: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 2480EA: test byte ptr [ecx + eax*2 + 1], 0x80 */
    (void)lf_logic(&fl, U8((ecx + eax * 2 + 0x1u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 2480EF: je 0x2480ff */
    if (CC_E(fl)) goto L_2480FF;
    /* 2480F1: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2480F4: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2480F7: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 2480FC: mov byte ptr [ebp - 0x63], al */
    U8((ebp + 0xFFFFFF9Du), 0) = (uint8_t)(LO8(eax));
L_2480FF: ;
    /* 2480FF: push dword ptr [0x3c68b0] */
    { uint32_t lf_v = U32(0x003C68B0u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248105: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 248108: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248109: lea eax, [ebp - 0x6c] */
    eax = (ebp + 0xFFFFFF94u);
    /* 24810C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24810D: call 0x24b6e2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024B6E2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 248112: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 248115: mov ax, word ptr [ebp - 0x6c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFF94u), 0));
    /* 248119: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 24811C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24811D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24811E: jmp 0x248342 */
    goto L_248342;
L_248123: ;
    /* 248123: mov eax, ecx */
    eax = ecx;
    /* 248125: sub eax, 0x70 */
    eax = lf_sub(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 248128: je 0x24839c */
    if (CC_E(fl)) goto L_24839C;
    /* 24812E: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 248131: je 0x248031 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248031; }
    /* 248137: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248138: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248139: je 0x2483a0 */
    if (CC_E(fl)) goto L_2483A0;
    /* 24813F: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 248142: je 0x247e29 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_247E29; }
    /* 248148: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24814B: je 0x248176 */
    if (CC_E(fl)) goto L_248176;
L_24814D: ;
    /* 24814D: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 248150: cmp eax, dword ptr [ebp - 0x30] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 248153: je 0x24815e */
    if (CC_E(fl)) goto L_24815E;
L_248155: ;
    /* 248155: cmp dword ptr [ebp - 0x30], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248159: jmp 0x248697 */
    goto L_248697;
L_24815E: ;
    /* 24815E: dec byte ptr [ebp - 0x31] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFCFu), 0) = (uint8_t)(lf_dec(&fl, U8((ebp + 0xFFFFFFCFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 248161: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 248165: jne 0x248637 */
    if (CC_NE(fl)) goto L_248637;
    /* 24816B: mov eax, dword ptr [ebp - 0x7c] */
    eax = U32((ebp + 0xFFFFFF84u), 0);
    /* 24816E: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 248171: jmp 0x248637 */
    goto L_248637;
L_248176: ;
    /* 248176: cmp byte ptr [ebp - 0x21], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFDFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 24817A: jle 0x248180 */
    if (CC_LE(fl)) goto L_248180;
    /* 24817C: mov byte ptr [ebp - 0x32], 1 */
    U8((ebp + 0xFFFFFFCEu), 0) = (uint8_t)(0x1u);
L_248180: ;
    /* 248180: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248181: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 248184: mov esi, edi */
    esi = edi;
    /* 248186: mov dword ptr [ebp - 0x78], esi */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(esi);
    /* 248189: cmp byte ptr [edi], 0x5e */
    (void)lf_sub(&fl, U8((edi), 0), 0x5Eu, 0xFFu, 0x80u);
    /* 24818C: jne 0x248198 */
    if (CC_NE(fl)) goto L_248198;
    /* 24818E: lea esi, [edi + 1] */
    esi = (edi + 0x1u);
    /* 248191: mov dword ptr [ebp - 0x78], esi */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(esi);
    /* 248194: mov byte ptr [ebp - 0x49], 0xff */
    U8((ebp + 0xFFFFFFB7u), 0) = (uint8_t)(0xFFu);
L_248198: ;
    /* 248198: cmp dword ptr [ebp - 0x60], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24819C: jne 0x2481e5 */
    if (CC_NE(fl)) goto L_2481E5;
    /* 24819E: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2481A2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2481A4: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2481A5: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 2481AA: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
    /* 2481AD: mov eax, esp */
    eax = esp;
    /* 2481AF: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 2481B2: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 2481B6: jmp 0x2481e5 */
    goto L_2481E5;
L_2481E5: ;
    /* 2481E5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2481E7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2481E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2481EA: mov ebx, dword ptr [ebp - 0x60] */
    ebx = U32((ebp + 0xFFFFFFA0u), 0);
    /* 2481ED: mov edi, ebx */
    edi = ebx;
    /* 2481EF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2481F1: cmp dword ptr [ebp - 0x38], 0x7b */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x7Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2481F5: jne 0x248205 */
    if (CC_NE(fl)) goto L_248205;
    /* 2481F7: cmp byte ptr [esi], 0x5d */
    (void)lf_sub(&fl, U8((esi), 0), 0x5Du, 0xFFu, 0x80u);
    /* 2481FA: jne 0x248205 */
    if (CC_NE(fl)) goto L_248205;
    /* 2481FC: mov dl, 0x5d */
    SET_LO8(edx, 0x5Du);
    /* 2481FE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2481FF: mov byte ptr [ebx + 0xb], 0x20 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x20u);
    /* 248203: jmp 0x24826c */
    goto L_24826C;
L_248205: ;
    /* 248205: mov dl, byte ptr [ebp - 0x59] */
    SET_LO8(edx, U8((ebp + 0xFFFFFFA7u), 0));
    /* 248208: jmp 0x24826c */
    goto L_24826C;
L_24820A: ;
    /* 24820A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24820B: cmp al, 0x2d */
    (void)lf_sub(&fl, LO8(eax), 0x2Du, 0xFFu, 0x80u);
    /* 24820D: jne 0x248254 */
    if (CC_NE(fl)) goto L_248254;
    /* 24820F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 248211: je 0x248254 */
    if (CC_E(fl)) goto L_248254;
    /* 248213: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 248215: cmp cl, 0x5d */
    (void)lf_sub(&fl, LO8(ecx), 0x5Du, 0xFFu, 0x80u);
    /* 248218: je 0x248254 */
    if (CC_E(fl)) goto L_248254;
    /* 24821A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24821B: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 24821D: jae 0x248223 */
    if (CC_AE(fl)) goto L_248223;
    /* 24821F: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 248221: jmp 0x248227 */
    goto L_248227;
L_248223: ;
    /* 248223: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 248225: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
L_248227: ;
    /* 248227: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 248229: ja 0x248250 */
    if (CC_A(fl)) goto L_248250;
    /* 24822B: movzx edi, dl */
    edi = LO8(edx);
    /* 24822E: sub al, dl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u));
    /* 248230: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 248232: movzx eax, al */
    eax = LO8(eax);
    /* 248235: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
L_248238: ;
    /* 248238: mov eax, edi */
    eax = edi;
    /* 24823A: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24823D: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24823F: mov ecx, edi */
    ecx = edi;
    /* 248241: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 248244: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 248246: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 248248: or byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 24824A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24824B: dec dword ptr [ebp - 0x74] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFF8Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24824E: jne 0x248238 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_248238; }
L_248250: ;
    /* 248250: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 248252: jmp 0x24826c */
    goto L_24826C;
L_248254: ;
    /* 248254: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 248256: movzx ecx, al */
    ecx = LO8(eax);
    /* 248259: mov eax, ecx */
    eax = ecx;
    /* 24825B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24825E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 248260: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 248263: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 248265: shl bl, cl */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* 248267: or byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 248269: mov ebx, dword ptr [ebp - 0x60] */
    ebx = U32((ebp + 0xFFFFFFA0u), 0);
L_24826C: ;
    /* 24826C: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 24826E: cmp al, 0x5d */
    (void)lf_sub(&fl, LO8(eax), 0x5Du, 0xFFu, 0x80u);
    /* 248270: jne 0x24820a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24820A; }
    /* 248272: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 248274: je 0x2486c7 */
    if (CC_E(fl)) goto L_2486C7;
    /* 24827A: cmp dword ptr [ebp - 0x38], 0x7b */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x7Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 24827E: jne 0x24803b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24803B; }
    /* 248284: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 248287: jmp 0x24803b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24803B; }
L_24828C: ;
    /* 24828C: cmp ebx, 0x2b */
    (void)lf_sub(&fl, ebx, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 24828F: jne 0x2482af */
    if (CC_NE(fl)) goto L_2482AF;
L_248291: ;
    /* 248291: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248294: jne 0x2482a0 */
    if (CC_NE(fl)) goto L_2482A0;
    /* 248296: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 248298: je 0x2482a0 */
    if (CC_E(fl)) goto L_2482A0;
    /* 24829A: mov byte ptr [ebp - 0x19], 1 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x1u);
    /* 24829E: jmp 0x2482af */
    goto L_2482AF;
L_2482A0: ;
    /* 2482A0: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2482A3: mov edx, esi */
    edx = esi;
    /* 2482A5: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 2482AA: mov ebx, eax */
    ebx = eax;
    /* 2482AC: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
L_2482AF: ;
    /* 2482AF: cmp ebx, 0x30 */
    (void)lf_sub(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2482B2: jne 0x2483d1 */
    if (CC_NE(fl)) goto L_2483D1;
    /* 2482B8: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2482BB: mov edx, esi */
    edx = esi;
    /* 2482BD: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 2482C2: mov ebx, eax */
    ebx = eax;
    /* 2482C4: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 2482C7: cmp bl, 0x78 */
    (void)lf_sub(&fl, LO8(ebx), 0x78u, 0xFFu, 0x80u);
    /* 2482CA: je 0x248311 */
    if (CC_E(fl)) goto L_248311;
    /* 2482CC: cmp bl, 0x58 */
    (void)lf_sub(&fl, LO8(ebx), 0x58u, 0xFFu, 0x80u);
    /* 2482CF: je 0x248311 */
    if (CC_E(fl)) goto L_248311;
    /* 2482D1: mov dword ptr [ebp - 0x3c], 1 */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(0x1u);
    /* 2482D8: cmp dword ptr [ebp - 0x38], 0x78 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 2482DC: je 0x2482f8 */
    if (CC_E(fl)) goto L_2482F8;
    /* 2482DE: cmp dword ptr [ebp - 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2482E2: je 0x2482ec */
    if (CC_E(fl)) goto L_2482EC;
    /* 2482E4: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2482E7: jne 0x2482ec */
    if (CC_NE(fl)) goto L_2482EC;
    /* 2482E9: inc byte ptr [ebp - 0x19] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_2482EC: ;
    /* 2482EC: mov dword ptr [ebp - 0x38], 0x6f */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(0x6Fu);
    /* 2482F3: jmp 0x2483d1 */
    goto L_2483D1;
L_2482F8: ;
    /* 2482F8: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2482FB: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2482FE: je 0x248309 */
    if (CC_E(fl)) goto L_248309;
    /* 248300: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248301: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248302: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248307: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248308: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248309: ;
    /* 248309: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 24830B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24830C: jmp 0x2483ce */
    goto L_2483CE;
L_248311: ;
    /* 248311: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248314: mov edx, esi */
    edx = esi;
    /* 248316: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 24831B: mov ebx, eax */
    ebx = eax;
    /* 24831D: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 248320: cmp dword ptr [ebp - 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248324: je 0x248333 */
    if (CC_E(fl)) goto L_248333;
    /* 248326: sub dword ptr [ebp - 0x28], 2 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 24832A: cmp dword ptr [ebp - 0x28], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24832E: jge 0x248333 */
    if (CC_GE(fl)) goto L_248333;
    /* 248330: inc byte ptr [ebp - 0x19] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_248333: ;
    /* 248333: mov dword ptr [ebp - 0x38], 0x78 */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(0x78u);
    /* 24833A: jmp 0x2483d1 */
    goto L_2483D1;
L_24833F: ;
    /* 24833F: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 248341: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_248342: ;
    /* 248342: mov dword ptr [ebp - 0x54], edi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edi);
    /* 248345: jmp 0x248056 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_248056; }
L_24834A: ;
    /* 24834A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24834B: jmp 0x248056 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_248056; }
L_248350: ;
    /* 248350: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248353: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248356: je 0x248363 */
    if (CC_E(fl)) goto L_248363;
    /* 248358: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24835B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24835C: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248361: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248362: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248363: ;
    /* 248363: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 248365: je 0x2486c7 */
    if (CC_E(fl)) goto L_2486C7;
    /* 24836B: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 24836F: jne 0x248637 */
    if (CC_NE(fl)) goto L_248637;
    /* 248375: inc dword ptr [ebp - 0x58] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFA8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248378: cmp dword ptr [ebp - 0x38], 0x63 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 24837C: je 0x248637 */
    if (CC_E(fl)) goto L_248637;
    /* 248382: mov eax, dword ptr [ebp - 0x54] */
    eax = U32((ebp + 0xFFFFFFACu), 0);
    /* 248385: cmp byte ptr [ebp - 0x32], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFCEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 248389: je 0x248394 */
    if (CC_E(fl)) goto L_248394;
    /* 24838B: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 24838F: jmp 0x248637 */
    goto L_248637;
L_248394: ;
    /* 248394: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 248397: jmp 0x248637 */
    goto L_248637;
L_24839C: ;
    /* 24839C: mov byte ptr [ebp - 0x2a], 1 */
    U8((ebp + 0xFFFFFFD6u), 0) = (uint8_t)(0x1u);
L_2483A0: ;
    /* 2483A0: mov ebx, dword ptr [ebp - 0x30] */
    ebx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 2483A3: cmp ebx, 0x2d */
    (void)lf_sub(&fl, ebx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 2483A6: jne 0x2483ae */
    if (CC_NE(fl)) goto L_2483AE;
    /* 2483A8: mov byte ptr [ebp - 0x33], 1 */
    U8((ebp + 0xFFFFFFCDu), 0) = (uint8_t)(0x1u);
    /* 2483AC: jmp 0x2483b3 */
    goto L_2483B3;
L_2483AE: ;
    /* 2483AE: cmp ebx, 0x2b */
    (void)lf_sub(&fl, ebx, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2483B1: jne 0x2483d1 */
    if (CC_NE(fl)) goto L_2483D1;
L_2483B3: ;
    /* 2483B3: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2483B6: jne 0x2483c2 */
    if (CC_NE(fl)) goto L_2483C2;
    /* 2483B8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2483BA: je 0x2483c2 */
    if (CC_E(fl)) goto L_2483C2;
    /* 2483BC: mov byte ptr [ebp - 0x19], 1 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x1u);
    /* 2483C0: jmp 0x2483d1 */
    goto L_2483D1;
L_2483C2: ;
    /* 2483C2: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2483C5: mov edx, esi */
    edx = esi;
    /* 2483C7: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 2483CC: mov ebx, eax */
    ebx = eax;
L_2483CE: ;
    /* 2483CE: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
L_2483D1: ;
    /* 2483D1: cmp dword ptr [ebp - 0x68], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF98u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2483D5: je 0x248508 */
    if (CC_E(fl)) goto L_248508;
    /* 2483DB: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2483DF: jne 0x2484e6 */
    if (CC_NE(fl)) goto L_2484E6;
    /* 2483E5: mov edi, 0x80 */
    edi = 0x80u;
L_2483EA: ;
    /* 2483EA: cmp dword ptr [ebp - 0x38], 0x78 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 2483EE: je 0x248452 */
    if (CC_E(fl)) goto L_248452;
    /* 2483F0: cmp dword ptr [ebp - 0x38], 0x70 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2483F4: je 0x248452 */
    if (CC_E(fl)) goto L_248452;
    /* 2483F6: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2483FD: jle 0x24840b */
    if (CC_LE(fl)) goto L_24840B;
    /* 2483FF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 248401: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248402: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248407: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248408: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248409: jmp 0x248417 */
    goto L_248417;
L_24840B: ;
    /* 24840B: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 248410: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 248414: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_248417: ;
    /* 248417: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248419: je 0x248493 */
    if (CC_E(fl)) goto L_248493;
    /* 24841B: cmp dword ptr [ebp - 0x38], 0x6f */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x6Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24841F: jne 0x24843b */
    if (CC_NE(fl)) goto L_24843B;
    /* 248421: cmp ebx, 0x38 */
    (void)lf_sub(&fl, ebx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 248424: jge 0x248493 */
    if (CC_GE(fl)) goto L_248493;
    /* 248426: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 248429: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 24842C: shld ecx, eax, 3 */
    { uint32_t lf_d = ecx, lf_s = eax, lf_n = 0x3u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } ecx = lf_d; }
    /* 248430: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 248433: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 248436: mov dword ptr [ebp - 0x44], ecx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ecx);
    /* 248439: jmp 0x248496 */
    goto L_248496;
L_24843B: ;
    /* 24843B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24843D: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24843F: push dword ptr [ebp - 0x44] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFBCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248442: push dword ptr [ebp - 0x48] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFB8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248445: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 24844A: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 24844D: mov dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* 248450: jmp 0x248496 */
    goto L_248496;
L_248452: ;
    /* 248452: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 248459: jle 0x248466 */
    if (CC_LE(fl)) goto L_248466;
    /* 24845B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24845C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24845D: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248462: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248463: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248464: jmp 0x248471 */
    goto L_248471;
L_248466: ;
    /* 248466: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 24846B: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 24846F: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
L_248471: ;
    /* 248471: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248473: je 0x248493 */
    if (CC_E(fl)) goto L_248493;
    /* 248475: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 248478: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 24847B: shld ecx, eax, 4 */
    { uint32_t lf_d = ecx, lf_s = eax, lf_n = 0x4u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } ecx = lf_d; }
    /* 24847F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 248482: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 248485: mov dword ptr [ebp - 0x44], ecx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ecx);
    /* 248488: mov eax, ebx */
    eax = ebx;
    /* 24848A: call 0x247b32 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B32)(eax);
    /* 24848F: mov ebx, eax */
    ebx = eax;
    /* 248491: jmp 0x248496 */
    goto L_248496;
L_248493: ;
    /* 248493: inc byte ptr [ebp - 0x19] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_248496: ;
    /* 248496: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 24849A: jne 0x2484c8 */
    if (CC_NE(fl)) goto L_2484C8;
    /* 24849C: inc dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24849F: lea eax, [ebx - 0x30] */
    eax = (ebx + 0xFFFFFFD0u);
    /* 2484A2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2484A3: add dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2484A6: adc dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(lf_adc(&fl, U32((ebp + 0xFFFFFFBCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2484A9: cmp dword ptr [ebp - 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2484AD: je 0x2484ba */
    if (CC_E(fl)) goto L_2484BA;
    /* 2484AF: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2484B2: jne 0x2484ba */
    if (CC_NE(fl)) goto L_2484BA;
    /* 2484B4: mov byte ptr [ebp - 0x19], 1 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x1u);
    /* 2484B8: jmp 0x2484d9 */
    goto L_2484D9;
L_2484BA: ;
    /* 2484BA: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2484BD: mov edx, esi */
    edx = esi;
    /* 2484BF: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 2484C4: mov ebx, eax */
    ebx = eax;
    /* 2484C6: jmp 0x2484d9 */
    goto L_2484D9;
L_2484C8: ;
    /* 2484C8: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2484CB: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2484CE: je 0x2484d9 */
    if (CC_E(fl)) goto L_2484D9;
    /* 2484D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2484D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2484D2: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2484D7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2484D8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2484D9: ;
    /* 2484D9: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2484DD: je 0x2483ea */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2483EA; }
    /* 2484E3: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
L_2484E6: ;
    /* 2484E6: cmp byte ptr [ebp - 0x33], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFCDu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2484EA: je 0x2485f4 */
    if (CC_E(fl)) goto L_2485F4;
    /* 2484F0: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 2484F3: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2484F5: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 2484F8: adc ecx, 0 */
    ecx = lf_adc(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2484FB: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2484FD: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 248500: mov dword ptr [ebp - 0x44], ecx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ecx);
    /* 248503: jmp 0x2485f4 */
    goto L_2485F4;
L_248508: ;
    /* 248508: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 24850C: jne 0x2485eb */
    if (CC_NE(fl)) goto L_2485EB;
    /* 248512: mov edi, 0x80 */
    edi = 0x80u;
L_248517: ;
    /* 248517: cmp dword ptr [ebp - 0x38], 0x78 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 24851B: je 0x248566 */
    if (CC_E(fl)) goto L_248566;
    /* 24851D: cmp dword ptr [ebp - 0x38], 0x70 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 248521: je 0x248566 */
    if (CC_E(fl)) goto L_248566;
    /* 248523: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24852A: jle 0x248538 */
    if (CC_LE(fl)) goto L_248538;
    /* 24852C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24852E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24852F: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248534: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248535: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248536: jmp 0x248544 */
    goto L_248544;
L_248538: ;
    /* 248538: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 24853D: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 248541: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_248544: ;
    /* 248544: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248546: je 0x248598 */
    if (CC_E(fl)) goto L_248598;
    /* 248548: cmp dword ptr [ebp - 0x38], 0x6f */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x6Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24854C: jne 0x248559 */
    if (CC_NE(fl)) goto L_248559;
    /* 24854E: cmp ebx, 0x38 */
    (void)lf_sub(&fl, ebx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 248551: jge 0x248598 */
    if (CC_GE(fl)) goto L_248598;
    /* 248553: shl dword ptr [ebp - 0x40], 3 */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0xFFFFFFC0u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 248557: jmp 0x24859b */
    goto L_24859B;
L_248559: ;
    /* 248559: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
    /* 24855C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24855F: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 248561: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 248564: jmp 0x24859b */
    goto L_24859B;
L_248566: ;
    /* 248566: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24856D: jle 0x24857a */
    if (CC_LE(fl)) goto L_24857A;
    /* 24856F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248570: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248571: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248576: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248577: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248578: jmp 0x248585 */
    goto L_248585;
L_24857A: ;
    /* 24857A: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 24857F: movzx eax, byte ptr [eax + ebx*2] */
    eax = U8((eax + ebx * 2), 0);
    /* 248583: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
L_248585: ;
    /* 248585: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248587: je 0x248598 */
    if (CC_E(fl)) goto L_248598;
    /* 248589: shl dword ptr [ebp - 0x40], 4 */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0xFFFFFFC0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 24858D: mov eax, ebx */
    eax = ebx;
    /* 24858F: call 0x247b32 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B32)(eax);
    /* 248594: mov ebx, eax */
    ebx = eax;
    /* 248596: jmp 0x24859b */
    goto L_24859B;
L_248598: ;
    /* 248598: inc byte ptr [ebp - 0x19] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_24859B: ;
    /* 24859B: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 24859F: jne 0x2485cd */
    if (CC_NE(fl)) goto L_2485CD;
    /* 2485A1: inc dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2485A4: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
    /* 2485A7: lea eax, [eax + ebx - 0x30] */
    eax = (eax + ebx + 0xFFFFFFD0u);
    /* 2485AB: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 2485AE: cmp dword ptr [ebp - 0x50], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2485B2: je 0x2485bf */
    if (CC_E(fl)) goto L_2485BF;
    /* 2485B4: dec dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2485B7: jne 0x2485bf */
    if (CC_NE(fl)) goto L_2485BF;
    /* 2485B9: mov byte ptr [ebp - 0x19], 1 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x1u);
    /* 2485BD: jmp 0x2485de */
    goto L_2485DE;
L_2485BF: ;
    /* 2485BF: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2485C2: mov edx, esi */
    edx = esi;
    /* 2485C4: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 2485C9: mov ebx, eax */
    ebx = eax;
    /* 2485CB: jmp 0x2485de */
    goto L_2485DE;
L_2485CD: ;
    /* 2485CD: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2485D0: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2485D3: je 0x2485de */
    if (CC_E(fl)) goto L_2485DE;
    /* 2485D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2485D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2485D7: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2485DC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2485DD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2485DE: ;
    /* 2485DE: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2485E2: je 0x248517 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248517; }
    /* 2485E8: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
L_2485EB: ;
    /* 2485EB: cmp byte ptr [ebp - 0x33], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFCDu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2485EF: je 0x2485f4 */
    if (CC_E(fl)) goto L_2485F4;
    /* 2485F1: neg dword ptr [ebp - 0x40] */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(lf_neg(&fl, U32((ebp + 0xFFFFFFC0u), 0), 0xFFFFFFFFu, 0x80000000u));
L_2485F4: ;
    /* 2485F4: cmp dword ptr [ebp - 0x38], 0x46 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 2485F8: jne 0x2485fe */
    if (CC_NE(fl)) goto L_2485FE;
    /* 2485FA: and dword ptr [ebp - 0x3c], 0 */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFC4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2485FE: ;
    /* 2485FE: cmp dword ptr [ebp - 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248602: je 0x2486c7 */
    if (CC_E(fl)) goto L_2486C7;
    /* 248608: cmp byte ptr [ebp - 0x29], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 24860C: jne 0x248637 */
    if (CC_NE(fl)) goto L_248637;
    /* 24860E: inc dword ptr [ebp - 0x58] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFA8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248611: mov ebx, dword ptr [ebp - 0x54] */
    ebx = U32((ebp + 0xFFFFFFACu), 0);
    /* 248614: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
L_248617: ;
    /* 248617: cmp dword ptr [ebp - 0x68], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF98u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24861B: je 0x24862a */
    if (CC_E(fl)) goto L_24862A;
    /* 24861D: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 248620: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 248622: mov eax, dword ptr [ebp - 0x44] */
    eax = U32((ebp + 0xFFFFFFBCu), 0);
    /* 248625: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 248628: jmp 0x248637 */
    goto L_248637;
L_24862A: ;
    /* 24862A: cmp byte ptr [ebp - 0x2a], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFD6u), 0), 0x0u, 0xFFu, 0x80u);
    /* 24862E: je 0x248634 */
    if (CC_E(fl)) goto L_248634;
    /* 248630: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 248632: jmp 0x248637 */
    goto L_248637;
L_248634: ;
    /* 248634: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
L_248637: ;
    /* 248637: inc byte ptr [ebp - 0x31] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFCFu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFCFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 24863A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 24863D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24863E: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 248641: jmp 0x2486ab */
    goto L_2486AB;
L_248643: ;
    /* 248643: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248646: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 248649: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 24864E: mov ebx, eax */
    ebx = eax;
    /* 248650: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 248653: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 248656: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248657: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 24865A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24865C: jne 0x248694 */
    if (CC_NE(fl)) goto L_248694;
    /* 24865E: movzx eax, bl */
    eax = LO8(ebx);
    /* 248661: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 248667: test byte ptr [ecx + eax*2 + 1], 0x80 */
    (void)lf_logic(&fl, U8((ecx + eax * 2 + 0x1u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 24866C: je 0x2486ab */
    if (CC_E(fl)) goto L_2486AB;
    /* 24866E: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248671: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 248674: call 0x247b64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B64)(edx);
    /* 248679: movzx ecx, byte ptr [edi] */
    ecx = U8((edi), 0);
    /* 24867C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24867D: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 248680: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248682: je 0x2486a8 */
    if (CC_E(fl)) goto L_2486A8;
    /* 248684: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248687: je 0x248694 */
    if (CC_E(fl)) goto L_248694;
    /* 248689: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24868C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24868D: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 248692: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248693: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248694: ;
    /* 248694: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_248697: ;
    /* 248697: je 0x2486c7 */
    if (CC_E(fl)) goto L_2486C7;
    /* 248699: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24869C: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24869F: call 0x24b676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B676)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2486A4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2486A5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2486A6: jmp 0x2486c7 */
    goto L_2486C7;
L_2486A8: ;
    /* 2486A8: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2486AB: ;
    /* 2486AB: cmp dword ptr [ebp - 0x30], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2486AF: jne 0x247ba3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_247BA3; }
    /* 2486B5: cmp byte ptr [edi], 0x25 */
    (void)lf_sub(&fl, U8((edi), 0), 0x25u, 0xFFu, 0x80u);
    /* 2486B8: jne 0x2486c7 */
    if (CC_NE(fl)) goto L_2486C7;
    /* 2486BA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2486BD: cmp byte ptr [eax + 1], 0x6e */
    (void)lf_sub(&fl, U8((eax + 0x1u), 0), 0x6Eu, 0xFFu, 0x80u);
    /* 2486C1: je 0x247ba0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_247BA0; }
L_2486C7: ;
    /* 2486C7: cmp dword ptr [ebp - 0x70], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF90u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2486CB: jne 0x2486d6 */
    if (CC_NE(fl)) goto L_2486D6;
    /* 2486CD: push dword ptr [ebp - 0x60] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFA0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2486D0: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 2486D5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2486D6: ;
    /* 2486D6: mov eax, dword ptr [ebp - 0x58] */
    eax = U32((ebp + 0xFFFFFFA8u), 0);
    /* 2486D9: cmp dword ptr [ebp - 0x30], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2486DD: jne 0x2486eb */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002486EB)(ebp);
    esp -= 4;
    goto Lret;
    }
    /* 2486DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
