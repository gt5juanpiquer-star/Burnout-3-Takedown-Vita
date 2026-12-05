/* 0x001D0A92 — elevado automáticamente de 387 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiFindValueInMetaFile [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1387(void);
extern void fn_001D15CE(void);
extern void fn_0024434E(void);
extern void fn_00244650(void);
extern void fn_00244D66(void);
extern void fn_00244E45(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D0A92(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4251);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D0A92: ;
    /* 1D0A92: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0A93: mov ebp, esp */
    ebp = esp;
    /* 1D0A95: sub esp, 0x130 */
    esp = lf_sub(&fl, esp, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0A9B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0A9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0A9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0A9E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0AA1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AA3: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 1D0AA6: lea edi, [ebp - 0x130] */
    edi = (ebp + 0xFFFFFED0u);
    /* 1D0AAC: mov dword ptr [ebp - 4], 0x8c */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8Cu);
    /* 1D0AB3: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 1D0AB6: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 1D0ABB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0ABC: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 1D0ABF: mov word ptr [ebp - 0x18], si */
    U16((ebp + 0xFFFFFFE8u), 0) = (uint16_t)(LO16(esi));
L_1D0AC3: ;
    /* 1D0AC3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AC5: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AC8: jne 0x1d0aef */
    if (CC_NE(fl)) goto L_1D0AEF;
    /* 1D0ACA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0ACB: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D0ACE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0ACF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D0AD2: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0AD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0AD6: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0AD9: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D0ADE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AE0: je 0x1d0c0b */
    if (CC_E(fl)) goto L_1D0C0B;
    /* 1D0AE6: cmp dword ptr [ebp - 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AE9: je 0x1d0c0b */
    if (CC_E(fl)) goto L_1D0C0B;
L_1D0AEF: ;
    /* 1D0AEF: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D0AF3: lea ecx, [ebp - 0x130] */
    ecx = (ebp + 0xFFFFFED0u);
    /* 1D0AF9: mov eax, edi */
    eax = edi;
    /* 1D0AFB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0AFD: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D0B00: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B02: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B04: lea ebx, [ecx + eax*2] */
    ebx = (ecx + eax * 2);
    /* 1D0B07: lea eax, [ebp - 0x130] */
    eax = (ebp + 0xFFFFFED0u);
    /* 1D0B0D: je 0x1d0b6a */
    if (CC_E(fl)) goto L_1D0B6A;
    /* 1D0B0F: push 0x36c070 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C070u;
    /* 1D0B14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B15: call 0x244e45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00244E45)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1D0B1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B1C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0B1D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0B1E: lea edi, [ebp - 0x130] */
    edi = (ebp + 0xFFFFFED0u);
    /* 1D0B24: mov dword ptr [ebp - 4], 0x8c */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8Cu);
    /* 1D0B2B: je 0x1d0ac3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1D0AC3; }
    /* 1D0B2D: mov ecx, edi */
    ecx = edi;
    /* 1D0B2F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B31: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B34: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B36: jae 0x1d0b63 */
    if (CC_AE(fl)) goto L_1D0B63;
    /* 1D0B38: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B3A: mov esi, ebx */
    esi = ebx;
    /* 1D0B3C: lea eax, [ebp + eax - 0x130] */
    eax = (ebp + eax + 0xFFFFFED0u);
    /* 1D0B43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B45: mov eax, edi */
    eax = edi;
    /* 1D0B47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B48: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1D0B4D: lea edi, [ebp + esi - 0x130] */
    edi = (ebp + esi + 0xFFFFFED0u);
    /* 1D0B54: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B56: mov eax, 0x8c */
    eax = 0x8Cu;
    /* 1D0B5B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B5E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B60: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_1D0B63: ;
    /* 1D0B63: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B65: jmp 0x1d0ac3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D0AC3; }
L_1D0B6A: ;
    /* 1D0B6A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B6E: call 0x244e45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00244E45)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1D0B73: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B75: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0B76: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0B77: je 0x1d0bb2 */
    if (CC_E(fl)) goto L_1D0BB2;
    /* 1D0B79: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D0B7C: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B7E: cmp word ptr [ecx + eax], 0x3d */
    (void)lf_sub(&fl, U16((ecx + eax), 0), 0x3Du, 0xFFFFu, 0x8000u);
    /* 1D0B83: jne 0x1d0bb2 */
    if (CC_NE(fl)) goto L_1D0BB2;
    /* 1D0B85: lea edi, [eax + ecx + 2] */
    edi = (eax + ecx + 0x2u);
    /* 1D0B89: push 0x36c070 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C070u;
    /* 1D0B8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0B8F: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1D0B92: call 0x244e45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00244E45)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1D0B97: mov esi, eax */
    esi = eax;
    /* 1D0B99: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0B9B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0B9C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0B9D: jne 0x1d0bbf */
    if (CC_NE(fl)) goto L_1D0BBF;
    /* 1D0B9F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0BA0: lea edi, [ebp - 0x130] */
    edi = (ebp + 0xFFFFFED0u);
    /* 1D0BA6: mov dword ptr [ebp - 4], 0x8c */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8Cu);
    /* 1D0BAD: jmp 0x1d0ac3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D0AC3; }
L_1D0BB2: ;
    /* 1D0BB2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BB4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0BB5: mov esi, eax */
    esi = eax;
    /* 1D0BB7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D0BBA: jmp 0x1d0ac3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D0AC3; }
L_1D0BBF: ;
    /* 1D0BBF: mov eax, esi */
    eax = esi;
    /* 1D0BC1: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BC3: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 1D0BC6: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BC8: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0BC9: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BCB: jl 0x1d0bcf */
    if (CC_L(fl)) goto L_1D0BCF;
    /* 1D0BCD: mov edi, eax */
    edi = eax;
L_1D0BCF: ;
    /* 1D0BCF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0BD0: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0BD3: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0BD6: call 0x244d66 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244D66)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D0BDB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D0BDE: and word ptr [eax + edi*2], 0 */
    U16((eax + edi * 2), 0) = (uint16_t)(lf_logic(&fl, U16((eax + edi * 2), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D0BE3: lea eax, [ebp - 0x130] */
    eax = (ebp + 0xFFFFFED0u);
    /* 1D0BE9: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BEB: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BEE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BF1: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BF3: jae 0x1d0c04 */
    if (CC_AE(fl)) goto L_1D0C04;
    /* 1D0BF5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D0BF7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0BF9: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0BFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0BFC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0BFF: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_1D0C04: ;
    /* 1D0C04: mov dword ptr [ebp - 0x10], 1 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1u);
L_1D0C0B: ;
    /* 1D0C0B: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1D0C0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0C0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0C10: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D0C11: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0C12: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
