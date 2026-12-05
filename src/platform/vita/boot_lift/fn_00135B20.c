/* 0x00135B20 — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00135F60(void);
extern void fn_001372C0(void);
extern void fn_001AEE40(void);
extern void fn_001C9D90(void);
extern void fn_001CA040(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00135B20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3153);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_135B20: ;
    /* 135B20: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 135B23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135B24: mov esi, ecx */
    esi = ecx;
    /* 135B26: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 135B2C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 135B2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135B2F: jne 0x135b4d */
    if (CC_NE(fl)) goto L_135B4D;
    /* 135B31: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 135B36: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 135B38: push 0x3ad5ac */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD5ACu;
    /* 135B3D: push 0x40bbc4 */
    esp -= 4;
    P_U32(esp, 0) = 0x40BBC4u;
    /* 135B42: call 0x1ca040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CA040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 135B47: mov dword ptr [esi + 0x14c], eax */
    U32((esi + 0x14Cu), 0) = (uint32_t)(eax);
L_135B4D: ;
    /* 135B4D: mov edi, dword ptr [esi + 0x14c] */
    edi = U32((esi + 0x14Cu), 0);
    /* 135B53: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 135B55: je 0x135c2d */
    if (CC_E(fl)) goto L_135C2D;
    /* 135B5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135B5C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135B5D: mov eax, 0x3ad604 */
    eax = 0x3AD604u;
    /* 135B62: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 135B67: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 135B69: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 135B6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135B6E: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 135B72: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 135B76: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 135B7B: mov dword ptr [esi + 0x150], eax */
    U32((esi + 0x150u), 0) = (uint32_t)(eax);
    /* 135B81: mov eax, 0x3ad604 */
    eax = 0x3AD604u;
    /* 135B86: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 135B8B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 135B8F: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 135B95: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 135B97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135B98: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 135B9C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 135BA0: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 135BA5: mov dword ptr [esi + 0x154], eax */
    U32((esi + 0x154u), 0) = (uint32_t)(eax);
    /* 135BAB: mov eax, esi */
    eax = esi;
    /* 135BAD: call 0x135f60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00135F60)(eax);
    /* 135BB2: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 135BB6: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 135BBA: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 135BBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135BBF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135BC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135BC1: mov ecx, esi */
    ecx = esi;
    /* 135BC3: call 0x1372c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001372C0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 135BC8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 135BCA: je 0x135c09 */
    if (CC_E(fl)) goto L_135C09;
    /* 135BCC: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 135BCF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 135BD1: jne 0x135bfd */
    if (CC_NE(fl)) goto L_135BFD;
    /* 135BD3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 135BD5: mov edx, 0x40f285 */
    edx = 0x40F285u;
    /* 135BDA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 135BDC: lea esp, [esp] */
    esp = (esp);
L_135BE0: ;
    /* 135BE0: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 135BE3: je 0x135c13 */
    if (CC_E(fl)) goto L_135C13;
    /* 135BE5: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 135BEA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 135BEB: add edx, 0xd0 */
    edx = lf_add(&fl, edx, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 135BF1: cmp eax, 0x410 */
    (void)lf_sub(&fl, eax, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* 135BF6: jb 0x135be0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_135BE0; }
    /* 135BF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_135BFA: ;
    /* 135BFA: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
L_135BFD: ;
    /* 135BFD: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 135C00: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 135C02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135C05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 135C07: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));      /* el x86 empuja 4 argumentos (edi, ebx, ebp, 0) y el método los lee todos (ret 0x10) */
L_135C09: ;
    /* 135C09: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 135C0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 135C0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 135C0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135C0D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 135C10: ret 0xc */
    goto Lret;
L_135C13: ;
    /* 135C13: imul ecx, ecx, 0xd0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xD0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 135C19: lea eax, [ecx + 0x40f158] */
    eax = (ecx + 0x40F158u);
    /* 135C1F: mov byte ptr [eax + 0x12d], 1 */
    U8((eax + 0x12Du), 0) = (uint8_t)(0x1u);
    /* 135C26: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 135C2B: jmp 0x135bfa */
    XB_PUNTO();
    { XB_PUNTO(); goto L_135BFA; }
L_135C2D: ;
    /* 135C2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 135C2E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 135C30: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135C31: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 135C34: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
