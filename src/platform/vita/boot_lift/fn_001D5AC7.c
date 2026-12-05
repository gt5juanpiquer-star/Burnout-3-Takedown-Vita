#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001D5AC7 — elevado automáticamente de 1887 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlAllocateHeap [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_esi; /*HIDOUT*/
extern void fn_001D4B82(void);
extern void fn_001D5272(void);
extern void fn_001D622F(void);
extern void fn_001D6C80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001D5AC7(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = xb_ho_esi; /*HIDOUT*/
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
    esp = lf_base + 608 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D5AC7: ;
    /* 1D5AC7: push 0x180 */
    esp -= 4;
    P_U32(esp, 0) = 0x180u;
    /* 1D5ACC: push 0x36c348 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C348u;
    /* 1D5AD1: call 0x244b34 */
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
    /* 1D5AD6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    {   /*DIAG*/ extern void boot_log(const char *, ...); static uint32_t vistos[16]; static int nv; int q; for (q = 0; q < nv && vistos[q] != esi; q++) {} if (q == nv && nv < 16) { vistos[nv++] = esi; boot_log("DIAGHEAP asignador heap=%X tam=%X flags=%X [+0..0x40]: %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X", esi, a_s1, a_s2, U32(esi,0), U32(esi,4), U32(esi,8), U32(esi,12), U32(esi,16), U32(esi,20), U32(esi,24), U32(esi,28), U32(esi,32), U32(esi,36), U32(esi,40), U32(esi,44), U32(esi,48), U32(esi,52), U32(esi,56), U32(esi,60)); } }
    /* 1D5AD9: mov ebx, esi */
    ebx = esi;
    /* 1D5ADB: mov dword ptr [ebp - 0x88], ebx */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(ebx);
    /* 1D5AE1: mov byte ptr [ebp - 0x1a], 0 */
    U8((ebp + 0xFFFFFFE6u), 0) = (uint8_t)(0x0u);
    /* 1D5AE5: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1D5AE8: or ecx, dword ptr [esi + 0x18] */
    ecx = lf_logic(&fl, ecx | U32((esi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5AEB: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D5AEE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D5AF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5AF3: jne 0x1d5af6 */
    if (CC_NE(fl)) goto L_1D5AF6;
    /* 1D5AF5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D5AF6: ;
    /* 1D5AF6: add eax, 0x1f */
    eax = lf_add(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5AF9: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5AFC: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 1D5AFF: mov edi, eax */
    edi = eax;
    /* 1D5B01: shr edi, 4 */
    edi = lf_shr(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B04: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
    /* 1D5B07: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5B0B: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1D5B0E: jne 0x1d5b20 */
    if (CC_NE(fl)) goto L_1D5B20;
    /* 1D5B10: push dword ptr [esi + 0x580] */
    { uint32_t lf_v = U32((esi + 0x580u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5B16: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D5B1C: mov byte ptr [ebp - 0x1a], 1 */
    U8((ebp + 0xFFFFFFE6u), 0) = (uint8_t)(0x1u);
L_1D5B20: ;
    /* 1D5B20: cmp edi, 0x80 */
    (void)lf_sub(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B26: jae 0x1d5cbd */
    if (CC_AE(fl)) goto L_1D5CBD;
    /* 1D5B2C: lea eax, [esi + edi*8 + 0x180] */
    eax = (esi + edi * 8 + 0x180u);
    /* 1D5B33: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 1D5B36: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B38: je 0x1d5bc2 */
    if (CC_E(fl)) goto L_1D5BC2;
    /* 1D5B3E: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D5B41: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B44: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D5B47: mov dl, byte ptr [eax + 5] */
    SET_LO8(edx, U8((eax + 0x5u), 0));
    /* 1D5B4A: mov byte ptr [ebp - 0x19], dl */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(LO8(edx));
    /* 1D5B4D: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D5B50: mov dword ptr [ebp - 0x120], ecx */
    U32((ebp + 0xFFFFFEE0u), 0) = (uint32_t)(ecx);
    /* 1D5B56: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 1D5B59: mov dword ptr [ebp - 0x13c], edi */
    U32((ebp + 0xFFFFFEC4u), 0) = (uint32_t)(edi);
    /* 1D5B5F: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1D5B61: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1D5B64: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B66: jne 0x1d5b9e */
    if (CC_NE(fl)) goto L_1D5B9E;
    /* 1D5B68: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D5B6B: mov edi, ecx */
    edi = ecx;
    /* 1D5B6D: shr edi, 3 */
    edi = lf_shr(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B70: mov dword ptr [ebp - 0x90], edi */
    U32((ebp + 0xFFFFFF70u), 0) = (uint32_t)(edi);
    /* 1D5B76: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B79: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B7B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5B7C: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B7E: mov dword ptr [ebp - 0xf0], edi */
    U32((ebp + 0xFFFFFF10u), 0) = (uint32_t)(edi);
    /* 1D5B84: mov ecx, dword ptr [ebp - 0x90] */
    ecx = U32((ebp + 0xFFFFFF70u), 0);
    /* 1D5B8A: lea ecx, [ecx + esi + 0x160] */
    ecx = (ecx + esi + 0x160u);
    /* 1D5B91: mov dword ptr [ebp - 0x4c], ecx */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(ecx);
    /* 1D5B94: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 1D5B97: xor ecx, edi */
    ecx = lf_logic(&fl, ecx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5B99: mov edi, dword ptr [ebp - 0x4c] */
    edi = U32((ebp + 0xFFFFFFB4u), 0);
    /* 1D5B9C: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
L_1D5B9E: ;
    /* 1D5B9E: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1D5BA1: sub dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5BA4: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 1D5BA7: and edx, 0x10 */
    edx = lf_logic(&fl, edx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BAA: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 1D5BAD: mov byte ptr [eax + 5], dl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(edx));
    /* 1D5BB0: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D5BB3: sub ecx, dword ptr [ebp + 0x10] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BB6: mov byte ptr [eax + 6], cl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5BB9: mov byte ptr [eax + 7], 0 */
    U8((eax + 0x7u), 0) = (uint8_t)(0x0u);
    /* 1D5BBD: jmp 0x1d60b2 */
    goto L_1D60B2;
L_1D5BC2: ;
    /* 1D5BC2: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1D5BC5: mov edx, ecx */
    edx = ecx;
    /* 1D5BC7: shr edx, 5 */
    edx = lf_shr(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BCA: mov dword ptr [ebp - 0xa0], edx */
    U32((ebp + 0xFFFFFF60u), 0) = (uint32_t)(edx);
    /* 1D5BD0: lea edi, [esi + edx*4 + 0x160] */
    edi = (esi + edx * 4 + 0x160u);
    /* 1D5BD7: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
    /* 1D5BDA: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BDD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BDF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5BE0: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BE2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5BE3: not eax */
    eax = ~eax;
    /* 1D5BE5: and eax, dword ptr [edi] */
    eax = lf_logic(&fl, eax & U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BE7: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 1D5BEA: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BED: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
    /* 1D5BF0: sub edx, 0 */
    edx = lf_sub(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5BF3: je 0x1d5c03 */
    if (CC_E(fl)) goto L_1D5C03;
    /* 1D5BF5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5BF6: je 0x1d5c1a */
    if (CC_E(fl)) goto L_1D5C1A;
    /* 1D5BF8: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5BF9: je 0x1d5c31 */
    if (CC_E(fl)) goto L_1D5C31;
    /* 1D5BFB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5BFC: je 0x1d5c48 */
    if (CC_E(fl)) goto L_1D5C48;
    /* 1D5BFE: jmp 0x1d5cc6 */
    goto L_1D5CC6;
L_1D5C03: ;
    /* 1D5C03: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C05: je 0x1d5c0f */
    if (CC_E(fl)) goto L_1D5C0F;
    /* 1D5C07: lea edi, [esi + 0x180] */
    edi = (esi + 0x180u);
    /* 1D5C0D: jmp 0x1d5c52 */
    goto L_1D5C52;
L_1D5C0F: ;
    /* 1D5C0F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1D5C11: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 1D5C14: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C17: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
L_1D5C1A: ;
    /* 1D5C1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C1C: je 0x1d5c26 */
    if (CC_E(fl)) goto L_1D5C26;
    /* 1D5C1E: lea edi, [esi + 0x280] */
    edi = (esi + 0x280u);
    /* 1D5C24: jmp 0x1d5c52 */
    goto L_1D5C52;
L_1D5C26: ;
    /* 1D5C26: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1D5C28: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 1D5C2B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C2E: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
L_1D5C31: ;
    /* 1D5C31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C33: je 0x1d5c3d */
    if (CC_E(fl)) goto L_1D5C3D;
    /* 1D5C35: lea edi, [esi + 0x380] */
    edi = (esi + 0x380u);
    /* 1D5C3B: jmp 0x1d5c52 */
    goto L_1D5C52;
L_1D5C3D: ;
    /* 1D5C3D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1D5C3F: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 1D5C42: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C45: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
L_1D5C48: ;
    /* 1D5C48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C4A: je 0x1d5cc6 */
    if (CC_E(fl)) goto L_1D5CC6;
    /* 1D5C4C: lea edi, [esi + 0x480] */
    edi = (esi + 0x480u);
L_1D5C52: ;
    /* 1D5C52: mov dword ptr [ebp - 0x2c], edi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edi);
    /* 1D5C55: mov ecx, eax */
    ecx = eax;
    /* 1D5C57: call 0x1d6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D6C80)(ecx);
    /* 1D5C5C: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1D5C5F: lea eax, [edi + eax*8] */
    eax = (edi + eax * 8);
    /* 1D5C62: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 1D5C65: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D5C68: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C6B: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D5C6E: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D5C71: mov dword ptr [ebp - 0x130], ecx */
    U32((ebp + 0xFFFFFED0u), 0) = (uint32_t)(ecx);
    /* 1D5C77: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1D5C7A: mov dword ptr [ebp - 0xa8], edx */
    U32((ebp + 0xFFFFFF58u), 0) = (uint32_t)(edx);
    /* 1D5C80: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D5C82: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D5C85: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C87: jne 0x1d5d41 */
    if (CC_NE(fl)) goto L_1D5D41;
    /* 1D5C8D: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D5C90: mov edx, ecx */
    edx = ecx;
    /* 1D5C92: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C95: mov dword ptr [ebp - 0xf8], edx */
    U32((ebp + 0xFFFFFF08u), 0) = (uint32_t)(edx);
    /* 1D5C9B: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5C9E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CA0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5CA1: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CA3: mov dword ptr [ebp - 0xb0], edi */
    U32((ebp + 0xFFFFFF50u), 0) = (uint32_t)(edi);
    /* 1D5CA9: lea esi, [edx + esi + 0x160] */
    esi = (edx + esi + 0x160u);
    /* 1D5CB0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CB2: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 1D5CB4: xor ecx, edi */
    ecx = lf_logic(&fl, ecx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CB6: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* 1D5CB8: jmp 0x1d5d41 */
    goto L_1D5D41;
L_1D5CBD: ;
    /* 1D5CBD: cmp edi, dword ptr [esi + 0x1c] */
    (void)lf_sub(&fl, edi, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CC0: ja 0x1d6101 */
    if (CC_A(fl)) goto L_1D6101;
L_1D5CC6: ;
    /* 1D5CC6: lea edx, [esi + 0x180] */
    edx = (esi + 0x180u);
    /* 1D5CCC: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 1D5CCF: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1D5CD2: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 1D5CD5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CD7: je 0x1d5d16 */
    if (CC_E(fl)) goto L_1D5D16;
    /* 1D5CD9: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CDC: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D5CDF: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 1D5CE2: cmp eax, dword ptr [ebp - 0x28] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CE5: jb 0x1d5d16 */
    if (CC_B(fl)) goto L_1D5D16;
    /* 1D5CE7: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
L_1D5CE9: ;
    /* 1D5CE9: mov dword ptr [ebp - 0x44], ecx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ecx);
    /* 1D5CEC: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CEE: je 0x1d5d16 */
    if (CC_E(fl)) goto L_1D5D16;
    /* 1D5CF0: lea eax, [ecx - 8] */
    eax = (ecx + 0xFFFFFFF8u);
    /* 1D5CF3: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D5CF6: movzx esi, word ptr [eax] */
    esi = U16((eax), 0);
    /* 1D5CF9: cmp esi, dword ptr [ebp - 0x28] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5CFC: jb 0x1d5d12 */
    if (CC_B(fl)) goto L_1D5D12;
    /* 1D5CFE: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D5D01: mov dword ptr [ebp - 0x94], ecx */
    U32((ebp + 0xFFFFFF6Cu), 0) = (uint32_t)(ecx);
    /* 1D5D07: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1D5D0A: mov dword ptr [ebp - 0xb8], edx */
    U32((ebp + 0xFFFFFF48u), 0) = (uint32_t)(edx);
    /* 1D5D10: jmp 0x1d5d3c */
    goto L_1D5D3C;
L_1D5D12: ;
    /* 1D5D12: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1D5D14: jmp 0x1d5ce9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5CE9; }
L_1D5D16: ;
    /* 1D5D16: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5D19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5D1A: call 0x1d5272 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D5272)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D5D1F: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D5D22: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D24: je 0x1d60f5 */
    if (CC_E(fl)) goto L_1D60F5;
    /* 1D5D2A: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D5D2D: mov dword ptr [ebp - 0x100], ecx */
    U32((ebp + 0xFFFFFF00u), 0) = (uint32_t)(ecx);
    /* 1D5D33: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1D5D36: mov dword ptr [ebp - 0xc0], edx */
    U32((ebp + 0xFFFFFF40u), 0) = (uint32_t)(edx);
L_1D5D3C: ;
    /* 1D5D3C: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D5D3E: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_1D5D41: ;
    /* 1D5D41: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1D5D44: mov byte ptr [ebp - 0x19], cl */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5D47: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D5D4A: sub dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5D4D: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 1D5D50: mov byte ptr [eax + 5], 1 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x1u);
    /* 1D5D54: movzx edx, word ptr [eax] */
    edx = U16((eax), 0);
    /* 1D5D57: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1D5D5A: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D5C: mov dword ptr [ebp - 0x68], edx */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(edx);
    /* 1D5D5F: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1D5D62: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D5D65: sub ecx, dword ptr [ebp + 0x10] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D68: mov byte ptr [eax + 6], cl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5D6B: mov byte ptr [eax + 7], 0 */
    U8((eax + 0x7u), 0) = (uint8_t)(0x0u);
    /* 1D5D6F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D71: je 0x1d60a0 */
    if (CC_E(fl)) goto L_1D60A0;
    /* 1D5D77: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D7A: jne 0x1d5d95 */
    if (CC_NE(fl)) goto L_1D5D95;
    /* 1D5D7C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D7E: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1D5D81: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5D82: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1D5D85: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D87: mov cl, byte ptr [eax + 6] */
    SET_LO8(ecx, U8((eax + 0x6u), 0));
    /* 1D5D8A: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D8D: mov byte ptr [eax + 6], cl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5D90: jmp 0x1d60a0 */
    goto L_1D60A0;
L_1D5D95: ;
    /* 1D5D95: mov esi, dword ptr [ebp - 0x28] */
    esi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1D5D98: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D9B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5D9D: mov dword ptr [ebp - 0x140], esi */
    U32((ebp + 0xFFFFFEC0u), 0) = (uint32_t)(esi);
    /* 1D5DA3: mov cl, byte ptr [ebp - 0x19] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFE7u), 0));
    /* 1D5DA6: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5DA9: mov di, word ptr [ebp - 0x28] */
    SET_LO16(edi, U16((ebp + 0xFFFFFFD8u), 0));
    /* 1D5DAD: mov word ptr [esi + 2], di */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* 1D5DB1: mov al, byte ptr [eax + 4] */
    SET_LO8(eax, U8((eax + 0x4u), 0));
    /* 1D5DB4: mov byte ptr [esi + 4], al */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 1D5DB7: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 1D5DBA: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1D5DBD: je 0x1d5e7e */
    if (CC_E(fl)) goto L_1D5E7E;
    /* 1D5DC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DC5: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 1D5DC8: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DCB: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D5DCE: cmp dx, 0x80 */
    (void)lf_sub(&fl, LO16(edx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D5DD3: jae 0x1d5e33 */
    if (CC_AE(fl)) goto L_1D5E33;
    /* 1D5DD5: movzx eax, dx */
    eax = LO16(edx);
    /* 1D5DD8: lea edi, [ebx + eax*8 + 0x180] */
    edi = (ebx + eax * 8 + 0x180u);
    /* 1D5DDF: mov dword ptr [ebp - 0xc8], edi */
    U32((ebp + 0xFFFFFF38u), 0) = (uint32_t)(edi);
    /* 1D5DE5: cmp dword ptr [edi], edi */
    (void)lf_sub(&fl, U32((edi), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DE7: jne 0x1d5e1f */
    if (CC_NE(fl)) goto L_1D5E1F;
    /* 1D5DE9: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D5DEC: mov eax, ecx */
    eax = ecx;
    /* 1D5DEE: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DF1: mov dword ptr [ebp - 0x84], eax */
    U32((ebp + 0xFFFFFF7Cu), 0) = (uint32_t)(eax);
    /* 1D5DF7: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DFA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DFC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5DFD: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5DFF: mov dword ptr [ebp - 0x108], eax */
    U32((ebp + 0xFFFFFEF8u), 0) = (uint32_t)(eax);
    /* 1D5E05: mov ecx, dword ptr [ebp - 0x84] */
    ecx = U32((ebp + 0xFFFFFF7Cu), 0);
    /* 1D5E0B: lea ecx, [ecx + ebx + 0x160] */
    ecx = (ecx + ebx + 0x160u);
    /* 1D5E12: mov dword ptr [ebp - 0x64], ecx */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(ecx);
    /* 1D5E15: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 1D5E18: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5E1A: mov eax, dword ptr [ebp - 0x64] */
    eax = U32((ebp + 0xFFFFFF9Cu), 0);
    /* 1D5E1D: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1D5E1F: ;
    /* 1D5E1F: mov dword ptr [ebp - 0xd0], edi */
    U32((ebp + 0xFFFFFF30u), 0) = (uint32_t)(edi);
    /* 1D5E25: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1D5E28: mov dword ptr [ebp - 0x128], ecx */
    U32((ebp + 0xFFFFFED8u), 0) = (uint32_t)(ecx);
    /* 1D5E2E: jmp 0x1d6030 */
    goto L_1D6030;
L_1D5E33: ;
    /* 1D5E33: lea ecx, [ebx + 0x180] */
    ecx = (ebx + 0x180u);
    /* 1D5E39: mov dword ptr [ebp - 0xd8], ecx */
    U32((ebp + 0xFFFFFF28u), 0) = (uint32_t)(ecx);
    /* 1D5E3F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_1D5E41: ;
    /* 1D5E41: mov dword ptr [ebp - 0x7c], eax */
    U32((ebp + 0xFFFFFF84u), 0) = (uint32_t)(eax);
    /* 1D5E44: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5E46: je 0x1d5e5a */
    if (CC_E(fl)) goto L_1D5E5A;
    /* 1D5E48: lea edi, [eax - 8] */
    edi = (eax + 0xFFFFFFF8u);
    /* 1D5E4B: mov dword ptr [ebp - 0x110], edi */
    U32((ebp + 0xFFFFFEF0u), 0) = (uint32_t)(edi);
    /* 1D5E51: cmp dx, word ptr [edi] */
    (void)lf_sub(&fl, LO16(edx), U16((edi), 0), 0xFFFFu, 0x8000u);
    /* 1D5E54: jbe 0x1d5e5a */
    if (CC_BE(fl)) goto L_1D5E5A;
    /* 1D5E56: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D5E58: jmp 0x1d5e41 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5E41; }
L_1D5E5A: ;
    /* 1D5E5A: mov dword ptr [ebp - 0xe0], eax */
    U32((ebp + 0xFFFFFF20u), 0) = (uint32_t)(eax);
    /* 1D5E60: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 1D5E63: mov dword ptr [ebp - 0x138], edi */
    U32((ebp + 0xFFFFFEC8u), 0) = (uint32_t)(edi);
L_1D5E69: ;
    /* 1D5E69: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 1D5E6C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D5E6E: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 1D5E71: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1D5E73: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_1D5E76: ;
    /* 1D5E76: add dword ptr [ebx + 0x30], edx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5E79: jmp 0x1d6085 */
    goto L_1D6085;
L_1D5E7E: ;
    /* 1D5E7E: mov eax, edx */
    eax = edx;
    /* 1D5E80: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5E83: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5E85: mov dword ptr [ebp - 0xe8], eax */
    U32((ebp + 0xFFFFFF18u), 0) = (uint32_t)(eax);
    /* 1D5E8B: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1D5E8E: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1D5E91: je 0x1d5f46 */
    if (CC_E(fl)) goto L_1D5F46;
    /* 1D5E97: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1D5E9B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5E9D: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 1D5EA0: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5EA3: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D5EA6: cmp dx, 0x80 */
    (void)lf_sub(&fl, LO16(edx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D5EAB: jae 0x1d5f0b */
    if (CC_AE(fl)) goto L_1D5F0B;
    /* 1D5EAD: movzx eax, dx */
    eax = LO16(edx);
    /* 1D5EB0: lea edi, [ebx + eax*8 + 0x180] */
    edi = (ebx + eax * 8 + 0x180u);
    /* 1D5EB7: mov dword ptr [ebp - 0x118], edi */
    U32((ebp + 0xFFFFFEE8u), 0) = (uint32_t)(edi);
    /* 1D5EBD: cmp dword ptr [edi], edi */
    (void)lf_sub(&fl, U32((edi), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5EBF: jne 0x1d5ef7 */
    if (CC_NE(fl)) goto L_1D5EF7;
    /* 1D5EC1: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D5EC4: mov eax, ecx */
    eax = ecx;
    /* 1D5EC6: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5EC9: mov dword ptr [ebp - 0x6c], eax */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(eax);
    /* 1D5ECC: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5ECF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5ED1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5ED2: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5ED4: mov dword ptr [ebp - 0x98], eax */
    U32((ebp + 0xFFFFFF68u), 0) = (uint32_t)(eax);
    /* 1D5EDA: mov ecx, dword ptr [ebp - 0x6c] */
    ecx = U32((ebp + 0xFFFFFF94u), 0);
    /* 1D5EDD: lea ecx, [ecx + ebx + 0x160] */
    ecx = (ecx + ebx + 0x160u);
    /* 1D5EE4: mov dword ptr [ebp - 0x8c], ecx */
    U32((ebp + 0xFFFFFF74u), 0) = (uint32_t)(ecx);
    /* 1D5EEA: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 1D5EED: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5EEF: mov eax, dword ptr [ebp - 0x8c] */
    eax = U32((ebp + 0xFFFFFF74u), 0);
    /* 1D5EF5: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1D5EF7: ;
    /* 1D5EF7: mov dword ptr [ebp - 0x9c], edi */
    U32((ebp + 0xFFFFFF64u), 0) = (uint32_t)(edi);
    /* 1D5EFD: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1D5F00: mov dword ptr [ebp - 0xa4], ecx */
    U32((ebp + 0xFFFFFF5Cu), 0) = (uint32_t)(ecx);
    /* 1D5F06: jmp 0x1d6030 */
    goto L_1D6030;
L_1D5F0B: ;
    /* 1D5F0B: lea ecx, [ebx + 0x180] */
    ecx = (ebx + 0x180u);
    /* 1D5F11: mov dword ptr [ebp - 0xac], ecx */
    U32((ebp + 0xFFFFFF54u), 0) = (uint32_t)(ecx);
    /* 1D5F17: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_1D5F19: ;
    /* 1D5F19: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* 1D5F1C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F1E: je 0x1d5f32 */
    if (CC_E(fl)) goto L_1D5F32;
    /* 1D5F20: lea edi, [eax - 8] */
    edi = (eax + 0xFFFFFFF8u);
    /* 1D5F23: mov dword ptr [ebp - 0xb4], edi */
    U32((ebp + 0xFFFFFF4Cu), 0) = (uint32_t)(edi);
    /* 1D5F29: cmp dx, word ptr [edi] */
    (void)lf_sub(&fl, LO16(edx), U16((edi), 0), 0xFFFFu, 0x8000u);
    /* 1D5F2C: jbe 0x1d5f32 */
    if (CC_BE(fl)) goto L_1D5F32;
    /* 1D5F2E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D5F30: jmp 0x1d5f19 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5F19; }
L_1D5F32: ;
    /* 1D5F32: mov dword ptr [ebp - 0xbc], eax */
    U32((ebp + 0xFFFFFF44u), 0) = (uint32_t)(eax);
    /* 1D5F38: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 1D5F3B: mov dword ptr [ebp - 0xc4], edi */
    U32((ebp + 0xFFFFFF3Cu), 0) = (uint32_t)(edi);
    /* 1D5F41: jmp 0x1d5e69 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5E69; }
L_1D5F46: ;
    /* 1D5F46: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5F49: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D5F4C: mov dword ptr [ebp - 0xcc], ecx */
    U32((ebp + 0xFFFFFF34u), 0) = (uint32_t)(ecx);
    /* 1D5F52: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 1D5F55: mov dword ptr [ebp - 0xd4], edi */
    U32((ebp + 0xFFFFFF2Cu), 0) = (uint32_t)(edi);
    /* 1D5F5B: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1D5F5D: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1D5F60: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F62: jne 0x1d5f9e */
    if (CC_NE(fl)) goto L_1D5F9E;
    /* 1D5F64: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1D5F67: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D5F6C: jae 0x1d5f9e */
    if (CC_AE(fl)) goto L_1D5F9E;
    /* 1D5F6E: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D5F71: mov edi, ecx */
    edi = ecx;
    /* 1D5F73: shr edi, 3 */
    edi = lf_shr(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F76: mov dword ptr [ebp - 0x50], edi */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edi);
    /* 1D5F79: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F7C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F7E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5F7F: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F81: mov dword ptr [ebp - 0xdc], edi */
    U32((ebp + 0xFFFFFF24u), 0) = (uint32_t)(edi);
    /* 1D5F87: mov ecx, dword ptr [ebp - 0x50] */
    ecx = U32((ebp + 0xFFFFFFB0u), 0);
    /* 1D5F8A: lea ecx, [ecx + ebx + 0x160] */
    ecx = (ecx + ebx + 0x160u);
    /* 1D5F91: mov dword ptr [ebp - 0x60], ecx */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(ecx);
    /* 1D5F94: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 1D5F97: xor ecx, edi */
    ecx = lf_logic(&fl, ecx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5F99: mov edi, dword ptr [ebp - 0x60] */
    edi = U32((ebp + 0xFFFFFFA0u), 0);
    /* 1D5F9C: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
L_1D5F9E: ;
    /* 1D5F9E: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D5FA1: sub dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x30u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5FA4: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 1D5FA7: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FA9: mov dword ptr [ebp - 0x68], edx */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(edx);
    /* 1D5FAC: cmp edx, 0xff00 */
    (void)lf_sub(&fl, edx, 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FB2: ja 0x1d607d */
    if (CC_A(fl)) goto L_1D607D;
    /* 1D5FB8: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 1D5FBB: test byte ptr [esi + 5], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D5FBF: jne 0x1d5fcb */
    if (CC_NE(fl)) goto L_1D5FCB;
    /* 1D5FC1: mov eax, edx */
    eax = edx;
    /* 1D5FC3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FC6: mov word ptr [eax + esi + 2], dx */
    U16((eax + esi + 0x2u), 0) = (uint16_t)(LO16(edx));
L_1D5FCB: ;
    /* 1D5FCB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FCD: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 1D5FD0: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FD3: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1D5FD6: cmp dx, 0x80 */
    (void)lf_sub(&fl, LO16(edx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D5FDB: jae 0x1d6042 */
    if (CC_AE(fl)) goto L_1D6042;
    /* 1D5FDD: movzx eax, dx */
    eax = LO16(edx);
    /* 1D5FE0: lea edi, [ebx + eax*8 + 0x180] */
    edi = (ebx + eax * 8 + 0x180u);
    /* 1D5FE7: mov dword ptr [ebp - 0xe4], edi */
    U32((ebp + 0xFFFFFF1Cu), 0) = (uint32_t)(edi);
    /* 1D5FED: cmp dword ptr [edi], edi */
    (void)lf_sub(&fl, U32((edi), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FEF: jne 0x1d6021 */
    if (CC_NE(fl)) goto L_1D6021;
    /* 1D5FF1: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D5FF4: mov eax, ecx */
    eax = ecx;
    /* 1D5FF6: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FF9: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
    /* 1D5FFC: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5FFF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6001: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D6002: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D6004: mov dword ptr [ebp - 0xec], eax */
    U32((ebp + 0xFFFFFF14u), 0) = (uint32_t)(eax);
    /* 1D600A: mov ecx, dword ptr [ebp - 0x70] */
    ecx = U32((ebp + 0xFFFFFF90u), 0);
    /* 1D600D: lea ecx, [ecx + ebx + 0x160] */
    ecx = (ecx + ebx + 0x160u);
    /* 1D6014: mov dword ptr [ebp - 0x78], ecx */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(ecx);
    /* 1D6017: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 1D601A: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D601C: mov eax, dword ptr [ebp - 0x78] */
    eax = U32((ebp + 0xFFFFFF88u), 0);
    /* 1D601F: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1D6021: ;
    /* 1D6021: mov dword ptr [ebp - 0xf4], edi */
    U32((ebp + 0xFFFFFF0Cu), 0) = (uint32_t)(edi);
    /* 1D6027: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1D602A: mov dword ptr [ebp - 0xfc], ecx */
    U32((ebp + 0xFFFFFF04u), 0) = (uint32_t)(ecx);
L_1D6030: ;
    /* 1D6030: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1D6033: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1D6035: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D6038: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D603A: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1D603D: jmp 0x1d5e76 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5E76; }
L_1D6042: ;
    /* 1D6042: lea ecx, [ebx + 0x180] */
    ecx = (ebx + 0x180u);
    /* 1D6048: mov dword ptr [ebp - 0x104], ecx */
    U32((ebp + 0xFFFFFEFCu), 0) = (uint32_t)(ecx);
    /* 1D604E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_1D6050: ;
    /* 1D6050: mov dword ptr [ebp - 0x80], eax */
    U32((ebp + 0xFFFFFF80u), 0) = (uint32_t)(eax);
    /* 1D6053: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6055: je 0x1d6069 */
    if (CC_E(fl)) goto L_1D6069;
    /* 1D6057: lea edi, [eax - 8] */
    edi = (eax + 0xFFFFFFF8u);
    /* 1D605A: mov dword ptr [ebp - 0x10c], edi */
    U32((ebp + 0xFFFFFEF4u), 0) = (uint32_t)(edi);
    /* 1D6060: cmp dx, word ptr [edi] */
    (void)lf_sub(&fl, LO16(edx), U16((edi), 0), 0xFFFFu, 0x8000u);
    /* 1D6063: jbe 0x1d6069 */
    if (CC_BE(fl)) goto L_1D6069;
    /* 1D6065: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D6067: jmp 0x1d6050 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D6050; }
L_1D6069: ;
    /* 1D6069: mov dword ptr [ebp - 0x114], eax */
    U32((ebp + 0xFFFFFEECu), 0) = (uint32_t)(eax);
    /* 1D606F: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 1D6072: mov dword ptr [ebp - 0x11c], edi */
    U32((ebp + 0xFFFFFEE4u), 0) = (uint32_t)(edi);
    /* 1D6078: jmp 0x1d5e69 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5E69; }
L_1D607D: ;
    /* 1D607D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D607E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D607F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6080: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D6085: ;
    /* 1D6085: mov byte ptr [ebp - 0x19], 0 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x0u);
    /* 1D6089: test byte ptr [esi + 5], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D608D: je 0x1d60a0 */
    if (CC_E(fl)) goto L_1D60A0;
    /* 1D608F: movzx eax, byte ptr [esi + 4] */
    eax = U8((esi + 0x4u), 0);
    /* 1D6093: mov eax, dword ptr [ebx + eax*4 + 0x60] */
    eax = U32((ebx + eax * 4 + 0x60u), 0);
    /* 1D6097: mov dword ptr [ebp - 0x124], eax */
    U32((ebp + 0xFFFFFEDCu), 0) = (uint32_t)(eax);
    /* 1D609D: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
L_1D60A0: ;
    /* 1D60A0: test byte ptr [ebp - 0x19], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFE7u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D60A4: je 0x1d60b2 */
    if (CC_E(fl)) goto L_1D60B2;
    /* 1D60A6: mov eax, dword ptr [ebp - 0x38] */
    eax = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1D60A9: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1D60AC: or cl, 0x10 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x10u, 0xFFu, 0x80u));
    /* 1D60AF: mov byte ptr [eax + 5], cl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ecx));
L_1D60B2: ;
    /* 1D60B2: mov esi, dword ptr [ebp - 0x38] */
    esi = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1D60B5: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D60B8: mov dword ptr [ebp - 0x3c], esi */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(esi);
    /* 1D60BB: cmp byte ptr [ebp - 0x1a], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE6u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D60BF: je 0x1d60d1 */
    if (CC_E(fl)) goto L_1D60D1;
    /* 1D60C1: push dword ptr [ebx + 0x580] */
    { uint32_t lf_v = U32((ebx + 0x580u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D60C7: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D60CD: mov byte ptr [ebp - 0x1a], 0 */
    U8((ebp + 0xFFFFFFE6u), 0) = (uint8_t)(0x0u);
L_1D60D1: ;
    /* 1D60D1: test byte ptr [ebp + 0xc], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D60D5: je 0x1d61e9 */
    if (CC_E(fl)) goto L_1D61E9;
    /* 1D60DB: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D60DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D60E0: mov edi, esi */
    edi = esi;
    /* 1D60E2: mov edx, ecx */
    edx = ecx;
    /* 1D60E4: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D60E7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D60E9: mov ecx, edx */
    ecx = edx;
    /* 1D60EB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D60EE: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D60F0: jmp 0x1d61e9 */
    goto L_1D61E9;
L_1D60F5: ;
    /* 1D60F5: mov dword ptr [ebp - 0x48], 0xc0000017 */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(0xC0000017u);
    /* 1D60FC: jmp 0x1d61a6 */
    goto L_1D61A6;
L_1D6101: ;
    /* 1D6101: test byte ptr [esi + 0x14], 2 */
    (void)lf_logic(&fl, U8((esi + 0x14u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D6105: je 0x1d619f */
    if (CC_E(fl)) goto L_1D619F;
    /* 1D610B: and dword ptr [ebp - 0x24], 0 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFDCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D610F: add dword ptr [ebp - 0x20], 0x20 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6113: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D6115: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D6118: shl eax, 0x14 */
    eax = lf_shl(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D611B: not eax */
    eax = ~eax;
    /* 1D611D: and eax, 0x800000 */
    eax = lf_logic(&fl, eax & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6122: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6127: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6128: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D612B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D612C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D612E: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D6131: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6132: call dword ptr [0x36bca8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BCA8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D6138: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 1D613B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D613D: jl 0x1d61a6 */
    if (CC_L(fl)) goto L_1D61A6;
    /* 1D613F: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1D6141: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D6142: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6144: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6147: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D6149: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D614C: sub eax, dword ptr [ebp + 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D614F: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6152: mov word ptr [ecx + 0x20], ax */
    U16((ecx + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 1D6156: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6159: mov byte ptr [eax + 0x25], 0xb */
    U8((eax + 0x25u), 0) = (uint8_t)(0xBu);
    /* 1D615D: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D6160: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6163: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 1D6166: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6169: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D616C: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1D616F: add esi, 0x58 */
    esi = lf_add(&fl, esi, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6172: mov dword ptr [ebp - 0x12c], esi */
    U32((ebp + 0xFFFFFED4u), 0) = (uint32_t)(esi);
    /* 1D6178: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D617B: mov dword ptr [ebp - 0x134], eax */
    U32((ebp + 0xFFFFFECCu), 0) = (uint32_t)(eax);
    /* 1D6181: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6184: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1D6186: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6189: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1D618C: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D618F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D6191: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D6194: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1D6197: mov esi, dword ptr [ebp - 0x24] */
    esi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D619A: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D619D: jmp 0x1d61e6 */
    goto L_1D61E6;
L_1D619F: ;
    /* 1D619F: mov dword ptr [ebp - 0x48], 0xc0000023 */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(0xC0000023u);
L_1D61A6: ;
    /* 1D61A6: test byte ptr [ebp + 0xc], 4 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1D61AA: je 0x1d61e4 */
    if (CC_E(fl)) goto L_1D61E4;
    /* 1D61AC: mov dword ptr [ebp - 0x190], 0xc0000017 */
    U32((ebp + 0xFFFFFE70u), 0) = (uint32_t)(0xC0000017u);
    /* 1D61B6: and dword ptr [ebp - 0x188], 0 */
    U32((ebp + 0xFFFFFE78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFE78u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D61BD: mov dword ptr [ebp - 0x180], 1 */
    U32((ebp + 0xFFFFFE80u), 0) = (uint32_t)(0x1u);
    /* 1D61C7: and dword ptr [ebp - 0x18c], 0 */
    U32((ebp + 0xFFFFFE74u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFE74u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D61CE: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D61D1: mov dword ptr [ebp - 0x17c], eax */
    U32((ebp + 0xFFFFFE84u), 0) = (uint32_t)(eax);
    /* 1D61D7: lea eax, [ebp - 0x190] */
    eax = (ebp + 0xFFFFFE70u);
    /* 1D61DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D61DE: call dword ptr [0x36bc30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC30u, 0))(P_U32(esp, 0));
    esp += 4;
L_1D61E4: ;
    /* 1D61E4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1D61E6: ;
    /* 1D61E6: mov dword ptr [ebp - 0x3c], esi */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(esi);
L_1D61E9: ;
    /* 1D61E9: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D61ED: call 0x1d622f */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D622F)(ebp, ebx);
    /* 1D61F2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D61F4: je 0x1d621c */
    if (CC_E(fl)) goto L_1D621C;
    /* 1D61F6: mov dword ptr [ebp - 0x5c], esi */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(esi);
    /* 1D61F9: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D61FC: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 1D61FF: and dword ptr [ebp - 0x54], 0 */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFACu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6203: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D6209: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D620F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6211: je 0x1d621c */
    if (CC_E(fl)) goto L_1D621C;
    /* 1D6213: lea ecx, [ebp - 0x5c] */
    ecx = (ebp + 0xFFFFFFA4u);
    /* 1D6216: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6217: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1D6219: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D621C: ;
    /* 1D621C: mov eax, esi */
    eax = esi;
    /* 1D621E: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 1D6223: ret 0xc */
    goto Lret;
Lret:
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern void xk_anillo_actual(char *, int, int); static int nz_; if (eax == 0 && nz_++ < 10) { char ab[300]; xk_anillo_actual(ab, 300, 16); boot_log("DIAGHEAP asignacion devuelve 0: args=%X %X %X | %s", a_s0, a_s1, a_s2, ab); } }   /*DIAG*/
    xb_ho_esi = esi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
