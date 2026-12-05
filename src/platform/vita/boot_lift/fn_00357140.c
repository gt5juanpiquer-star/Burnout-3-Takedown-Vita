#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00357140 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00356E60(void);
extern void fn_00357070(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_v)(void);

uint32_t fn_00357140(uint32_t eax)
{
    XB_COV(8608);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_357140: ;
    /* 357140: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 357143: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357144: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357145: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357146: mov esi, eax */
    esi = eax;
    /* 357148: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357149: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 35714B: mov ecx, esi */
    ecx = esi;
    /* 35714D: call 0x356e60 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_v)fn_00356E60)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 357152: mov ecx, dword ptr [esi + 0x1d8] */
    ecx = U32((esi + 0x1D8u), 0);
    /* 357158: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35715A: je 0x357166 */
    if (CC_E(fl)) goto L_357166;
    /* 35715C: mov edx, eax */
    edx = eax;
    /* 35715E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357160: mov dword ptr [esi + 0x1d4], edx */
    U32((esi + 0x1D4u), 0) = (uint32_t)(edx);
L_357166: ;
    /* 357166: mov ebx, dword ptr [esi + 0x1c0] */
    ebx = U32((esi + 0x1C0u), 0);
    /* 35716C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35716D: mov dword ptr [esi + 0x1d8], eax */
    U32((esi + 0x1D8u), 0) = (uint32_t)(eax);
    /* 357173: mov dword ptr [esi + 0x1c0], ebx */
    U32((esi + 0x1C0u), 0) = (uint32_t)(ebx);
    /* 357179: mov bl, byte ptr [edi + 0x6013d4] */
    SET_LO8(ebx, U8((edi + 0x6013D4u), 0));
    /* 35717F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 357181: call 0x357070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357070)(esi);
    /* 357186: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357188: mov ecx, 1 */
    ecx = 0x1u;
    /* 35718D: je 0x357193 */
    if (CC_E(fl)) goto L_357193;
    /* 35718F: mov ebp, ecx */
    ebp = ecx;
    /* 357191: jmp 0x3571ad */
    goto L_3571AD;
L_357193: ;
    /* 357193: mov eax, dword ptr [esi + 0x1c4] */
    eax = U32((esi + 0x1C4u), 0);
    /* 357199: cmp dword ptr [esi + 0x1c0], eax */
    (void)lf_sub(&fl, U32((esi + 0x1C0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35719F: jne 0x3571ad */
    if (CC_NE(fl)) goto L_3571AD;
    /* 3571A1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3571A2: mov dword ptr [esi + 0x1c4], eax */
    U32((esi + 0x1C4u), 0) = (uint32_t)(eax);
    /* 3571A8: mov ebp, 2 */
    ebp = 0x2u;
L_3571AD: ;
    /* 3571AD: test dword ptr [esi + 0x1b4], 0x1000000 */
    (void)lf_logic(&fl, U32((esi + 0x1B4u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3571B7: jne 0x3571e9 */
    if (CC_NE(fl)) goto L_3571E9;
    /* 3571B9: mov dx, 0x80c0 */
    SET_LO16(edx, 0x80C0u);
    /* 3571BD: in al, dx */
    eax = ((edx & 0xFFFFu) == 0x80C0u) ? 0x20u : 0u;
    /* 3571BE: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 3571C1: and edx, 0xc0000000 */
    edx = lf_logic(&fl, edx & 0xC0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3571C7: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3571CA: not eax */
    eax = ~eax;
    /* 3571CC: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3571CE: cmp edx, 0x40000000 */
    (void)lf_sub(&fl, edx, 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3571D4: mov dword ptr [esi + 0x1d0], eax */
    U32((esi + 0x1D0u), 0) = (uint32_t)(eax);
    /* 3571DA: jne 0x3571e9 */
    if (CC_NE(fl)) goto L_3571E9;
    /* 3571DC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3571DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3571E0: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 3571E3: mov dword ptr [esi + 0x1d0], edx */
    U32((esi + 0x1D0u), 0) = (uint32_t)(edx);
L_3571E9: ;
    /* 3571E9: mov eax, 0x1000000 */
    eax = 0x1000000u;
    /* 3571EE: mov edi, edi */
    edi = edi;
L_3571F0: ;
    /* 3571F0: mov dword ptr [edi + 0x600100], ecx */
    U32((edi + 0x600100u), 0) = (uint32_t)(ecx);
    /* 3571F6: test dword ptr [edi + 0x100], eax */
    (void)lf_logic(&fl, U32((edi + 0x100u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3571FC: jne 0x3571f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3571F0; }
    /* 3571FE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 357200: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357201: lea eax, [esi + 0x194] */
    eax = (esi + 0x194u);
    /* 357207: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357208: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 35720E: mov eax, dword ptr [esi + 0x190] */
    eax = U32((esi + 0x190u), 0);
    { extern void boot_log(const char *, ...); static unsigned nq; static uint32_t pe; if (nq++ < 3 || eax != pe) { pe = eax; boot_log("ISRCB #%u dev=%X cb=%X ctx=%X vt=%X", nq, esi, eax, U32((esi + 0x194u), 0), eax ? U32(eax, 0) : 0); } } /* PGFN */
    /* 357214: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357216: je 0x35723a */
    if (CC_E(fl)) goto L_35723A;
    /* 357218: mov ecx, dword ptr [esi + 0x1c0] */
    ecx = U32((esi + 0x1C0u), 0);
    /* 35721E: mov edx, dword ptr [esi + 0x1bc] */
    edx = U32((esi + 0x1BCu), 0);
    /* 357224: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 357228: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 35722C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35722D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 357231: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 357235: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 357237: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_35723A: ;
    /* 35723A: mov byte ptr [edi + 0x6013d4], bl */
    U8((edi + 0x6013D4u), 0) = (uint8_t)(LO8(ebx));
    /* 357240: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357241: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 357242: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 357243: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357245: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 357246: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 357249: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
