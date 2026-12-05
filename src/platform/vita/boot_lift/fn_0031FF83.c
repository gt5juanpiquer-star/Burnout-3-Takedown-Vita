/* 0x0031FF83 — elevado automáticamente de 1534 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_001D1830(void);
extern void fn_0020FD5E(void);
extern void fn_0031B867(void);
extern void fn_0031C141(void);
extern void fn_0031C17E(void);
extern void fn_0031EA56(void);
extern void fn_00322002(void);
extern void fn_00324CF1(void);
extern void fn_0032C012(void);
extern void fn_0032CF8E(void);
extern void fn_0032CFC0(void);
extern void fn_003396D9(void);
extern void fn_00339705(void);
extern void fn_0033972A(void);
extern void fn_00339C64(void);
extern void fn_0033C2D1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0031FF83(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7665);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_31FF83: ;
    /* 31FF83: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FF84: mov ebp, esp */
    ebp = esp;
    /* 31FF86: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FF8A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FF8B: mov esi, ecx */
    esi = ecx;
    /* 31FF8D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF8F: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF91: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 31FF94: jne 0x31ffa0 */
    if (CC_NE(fl)) goto L_31FFA0;
    /* 31FF96: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31FF9B: jmp 0x32057b */
    goto L_32057B;
L_31FFA0: ;
    /* 31FFA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FFA1: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 31FFA4: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 31FFA7: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 31FFAA: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 31FFAD: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 31FFB0: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 31FFB3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FFB5: call 0x20fd5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0020FD5E)();
    /* 31FFBA: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 31FFBC: jne 0x31ffca */
    if (CC_NE(fl)) goto L_31FFCA;
    /* 31FFBE: mov dword ptr [ebp + 0xc], 0x80151000 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80151000u);
    /* 31FFC5: jmp 0x320539 */
    goto L_320539;
L_31FFCA: ;
    /* 31FFCA: mov ecx, esi */
    ecx = esi;
    /* 31FFCC: call 0x33c2d1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0033C2D1)();
    /* 31FFD1: push 0x801a */
    esp -= 4;
    P_U32(esp, 0) = 0x801Au;
    /* 31FFD6: push 0x414 */
    esp -= 4;
    P_U32(esp, 0) = 0x414u;
    /* 31FFDB: mov ecx, esi */
    ecx = esi;
    /* 31FFDD: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31FFE2: mov ebx, eax */
    ebx = eax;
    /* 31FFE4: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FFE6: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 31FFE9: je 0x320032 */
    if (CC_E(fl)) goto L_320032;
    /* 31FFEB: lea edi, [esi + 0xc8] */
    edi = (esi + 0xC8u);
    /* 31FFF1: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 31FFF4: mov eax, 0 */
    eax = 0x0u;
    /* 31FFF9: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 31FFFC: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 31FFFF: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 320002: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320004: je 0x320012 */
    if (CC_E(fl)) goto L_320012;
    /* 320006: mov dword ptr [ebp + 0xc], 0x80150009 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80150009u);
    /* 32000D: jmp 0x320539 */
    goto L_320539;
L_320012: ;
    /* 320012: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 320014: push 0x8043 */
    esp -= 4;
    P_U32(esp, 0) = 0x8043u;
    /* 320019: push 0x38f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x38F8u;
    /* 32001E: mov ecx, esi */
    ecx = esi;
    /* 320020: mov dword ptr [esi + 0xc4], eax */
    U32((esi + 0xC4u), 0) = (uint32_t)(eax);
    /* 320026: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32002B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32002D: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 320030: jne 0x32003e */
    if (CC_NE(fl)) goto L_32003E;
L_320032: ;
    /* 320032: mov dword ptr [ebp + 0xc], 0x80150008 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80150008u);
    /* 320039: jmp 0x320539 */
    goto L_320539;
L_32003E: ;
    /* 32003E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320040: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320042: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 320044: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320047: jle 0x3200ea */
    if (CC_LE(fl)) goto L_3200EA;
    /* 32004D: lea ecx, [ebx + 0x28c] */
    ecx = (ebx + 0x28Cu);
    /* 320053: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
L_320056: ;
    /* 320056: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320058: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32005A: jle 0x320074 */
    if (CC_LE(fl)) goto L_320074;
    /* 32005C: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 32005F: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* 320062: lea esi, [ebx + 0x28c] */
    esi = (ebx + 0x28Cu);
L_320068: ;
    /* 320068: cmp dword ptr [esi], ecx */
    (void)lf_sub(&fl, U32((esi), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32006A: je 0x320074 */
    if (CC_E(fl)) goto L_320074;
    /* 32006C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32006D: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 320070: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320072: jl 0x320068 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_320068; }
L_320074: ;
    /* 320074: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320076: jne 0x3200d9 */
    if (CC_NE(fl)) goto L_3200D9;
    /* 320078: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 32007B: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 32007E: add dword ptr [ebp - 0x14], 0x14 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u));
    /* 320082: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 320085: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 320087: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 320089: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 32008B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32008C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32008D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32008E: je 0x3200d2 */
    if (CC_E(fl)) goto L_3200D2;
    /* 320090: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 320093: je 0x3200c9 */
    if (CC_E(fl)) goto L_3200C9;
    /* 320095: sub ecx, 9 */
    ecx = lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 320098: je 0x3200c0 */
    if (CC_E(fl)) goto L_3200C0;
    /* 32009A: sub ecx, 3 */
    ecx = lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32009D: je 0x3200b7 */
    if (CC_E(fl)) goto L_3200B7;
    /* 32009F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3200A0: je 0x3200ae */
    if (CC_E(fl)) goto L_3200AE;
    /* 3200A2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3200A3: jne 0x3200d9 */
    if (CC_NE(fl)) goto L_3200D9;
    /* 3200A5: mov dword ptr [ebp - 0x1c], 1 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x1u);
    /* 3200AC: jmp 0x3200d9 */
    goto L_3200D9;
L_3200AE: ;
    /* 3200AE: mov dword ptr [ebp - 0x20], 1 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x1u);
    /* 3200B5: jmp 0x3200d9 */
    goto L_3200D9;
L_3200B7: ;
    /* 3200B7: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 3200BE: jmp 0x3200d9 */
    goto L_3200D9;
L_3200C0: ;
    /* 3200C0: mov dword ptr [ebp - 0x10], 1 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1u);
    /* 3200C7: jmp 0x3200d9 */
    goto L_3200D9;
L_3200C9: ;
    /* 3200C9: mov dword ptr [ebp - 0x18], 1 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x1u);
    /* 3200D0: jmp 0x3200d9 */
    goto L_3200D9;
L_3200D2: ;
    /* 3200D2: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
L_3200D9: ;
    /* 3200D9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3200DA: cmp edx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3200DD: jl 0x320056 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_320056; }
    /* 3200E3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3200E5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3200E6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3200E8: jmp 0x3200ed */
    goto L_3200ED;
L_3200EA: ;
    /* 3200EA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3200EC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3200ED: ;
    /* 3200ED: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3200F0: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3200F2: je 0x32012e */
    if (CC_E(fl)) goto L_32012E;
    /* 3200F4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_3200F6: ;
    /* 3200F6: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 3200F8: or edi, dword ptr [ecx + 4] */
    edi = lf_logic(&fl, edi | U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3200FB: jne 0x32010a */
    if (CC_NE(fl)) goto L_32010A;
    /* 3200FD: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3200FE: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 320101: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 320104: jl 0x3200f6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3200F6; }
    /* 320106: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320108: jmp 0x32012e */
    goto L_32012E;
L_32010A: ;
    /* 32010A: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 32010D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32010F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320110: cmp dword ptr [ebp - 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320113: mov dword ptr [ebx + ecx*4 + 0x28c], esi */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(esi);
    /* 32011A: jne 0x32012e */
    if (CC_NE(fl)) goto L_32012E;
    /* 32011C: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 32011F: mov dword ptr [ebx + ecx*4 + 0x28c], 0x12 */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(0x12u);
    /* 32012A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32012B: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
L_32012E: ;
    /* 32012E: cmp dword ptr [ebp - 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320131: je 0x320147 */
    if (CC_E(fl)) goto L_320147;
    /* 320133: cmp dword ptr [ebp - 0x1c], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320136: jne 0x320147 */
    if (CC_NE(fl)) goto L_320147;
    /* 320138: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 32013B: mov dword ptr [ebx + ecx*4 + 0x28c], 0x14 */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(0x14u);
    /* 320146: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_320147: ;
    /* 320147: cmp dword ptr [ebp - 0x20], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32014A: je 0x320163 */
    if (CC_E(fl)) goto L_320163;
    /* 32014C: cmp dword ptr [ebp - 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32014F: jne 0x320163 */
    if (CC_NE(fl)) goto L_320163;
    /* 320151: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 320154: mov dword ptr [ebx + ecx*4 + 0x28c], 2 */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(0x2u);
    /* 32015F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320160: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
L_320163: ;
    /* 320163: cmp dword ptr [ebp - 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320166: je 0x320193 */
    if (CC_E(fl)) goto L_320193;
    /* 320168: cmp dword ptr [ebp - 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32016B: jne 0x32017c */
    if (CC_NE(fl)) goto L_32017C;
    /* 32016D: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 320170: mov dword ptr [ebx + ecx*4 + 0x28c], 2 */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(0x2u);
    /* 32017B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_32017C: ;
    /* 32017C: cmp dword ptr [ebp - 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32017F: jne 0x320198 */
    if (CC_NE(fl)) goto L_320198;
    /* 320181: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 320184: mov dword ptr [ebx + ecx*4 + 0x28c], 0xf */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(0xFu);
    /* 32018F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320190: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
L_320193: ;
    /* 320193: cmp dword ptr [ebp - 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320196: je 0x3201a7 */
    if (CC_E(fl)) goto L_3201A7;
L_320198: ;
    /* 320198: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 32019B: mov dword ptr [ebx + ecx*4 + 0x28c], 0xe */
    U32((ebx + ecx * 4 + 0x28Cu), 0) = (uint32_t)(0xEu);
    /* 3201A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3201A7: ;
    /* 3201A7: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* 3201AA: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3201AC: jle 0x3201ed */
    if (CC_LE(fl)) goto L_3201ED;
    /* 3201AE: mov dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 3201B5: lea ecx, [ebx + 0x28c] */
    ecx = (ebx + 0x28Cu);
    /* 3201BB: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
L_3201BE: ;
    /* 3201BE: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3201C1: jge 0x3201e2 */
    if (CC_GE(fl)) goto L_3201E2;
    /* 3201C3: mov edx, eax */
    edx = eax;
    /* 3201C5: sub edx, dword ptr [ebp + 0xc] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3201C8: lea esi, [ecx + 0x14] */
    esi = (ecx + 0x14u);
    /* 3201CB: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
L_3201CE: ;
    /* 3201CE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 3201D0: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 3201D2: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3201D4: jbe 0x3201da */
    if (CC_BE(fl)) goto L_3201DA;
    /* 3201D6: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 3201D8: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_3201DA: ;
    /* 3201DA: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3201DD: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3201E0: jne 0x3201ce */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3201CE; }
L_3201E2: ;
    /* 3201E2: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3201E5: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3201E8: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3201EB: jne 0x3201be */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3201BE; }
L_3201ED: ;
    /* 3201ED: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3201EF: lea eax, [ebx + 0x298] */
    eax = (ebx + 0x298u);
    /* 3201F5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_3201F6: ;
    /* 3201F6: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 3201FC: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3201FF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320200: jne 0x3201f6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3201F6; }
    /* 320202: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 320205: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 320207: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 320209: lea edi, [ebx + 0xcc] */
    edi = (ebx + 0xCCu);
    /* 32020F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 320210: je 0x320216 */
    if (CC_E(fl)) goto L_320216;
    /* 320212: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 320214: jmp 0x32021a */
    goto L_32021A;
L_320216: ;
    /* 320216: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320218: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_32021A: ;
    /* 32021A: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32021E: lea ecx, [ebx + 0xd4] */
    ecx = (ebx + 0xD4u);
L_320224: ;
    /* 320224: mov eax, dword ptr [ecx - 8] */
    eax = U32((ecx + 0xFFFFFFF8u), 0);
    /* 320227: mov edx, dword ptr [ecx - 4] */
    edx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 32022A: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32022C: je 0x32026a */
    if (CC_E(fl)) goto L_32026A;
    /* 32022E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 320230: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 320232: je 0x32026a */
    if (CC_E(fl)) goto L_32026A;
    /* 320234: or eax, 0x30000 */
    eax = lf_logic(&fl, eax | 0x30000u, 0xFFFFFFFFu, 0x80000000u);
    /* 320239: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 32023B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32023D: lea eax, [ebx + 0xd4] */
    eax = (ebx + 0xD4u);
L_320243: ;
    /* 320243: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* 320246: cmp esi, dword ptr [ecx - 8] */
    (void)lf_sub(&fl, esi, U32((ecx + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320249: jne 0x320258 */
    if (CC_NE(fl)) goto L_320258;
    /* 32024B: mov esi, dword ptr [eax - 4] */
    esi = U32((eax + 0xFFFFFFFCu), 0);
    /* 32024E: cmp esi, dword ptr [ecx - 4] */
    (void)lf_sub(&fl, esi, U32((ecx + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320251: jne 0x320258 */
    if (CC_NE(fl)) goto L_320258;
    /* 320253: test byte ptr [eax], 3 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x3u, 0xFFu, 0x80u);
    /* 320256: je 0x320261 */
    if (CC_E(fl)) goto L_320261;
L_320258: ;
    /* 320258: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320259: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 32025C: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32025F: jl 0x320243 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_320243; }
L_320261: ;
    /* 320261: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 320264: je 0x3203ee */
    if (CC_E(fl)) goto L_3203EE;
L_32026A: ;
    /* 32026A: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32026D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32026F: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 320270: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 320273: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 320276: jl 0x320224 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_320224; }
    /* 320278: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32027B: and dword ptr [eax + 0x594], 0 */
    U32((eax + 0x594u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x594u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 320282: lea ecx, [ebx + 0xcc] */
    ecx = (ebx + 0xCCu);
    /* 320288: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
L_32028B: ;
    /* 32028B: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 32028D: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 320290: mov edi, esi */
    edi = esi;
    /* 320292: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 320294: je 0x3202ea */
    if (CC_E(fl)) goto L_3202EA;
    /* 320296: mov edx, dword ptr [eax + 0x594] */
    edx = U32((eax + 0x594u), 0);
    /* 32029C: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3202A0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3202A2: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 3202A5: jle 0x3202d8 */
    if (CC_LE(fl)) goto L_3202D8;
    /* 3202A7: lea edx, [eax + 0x598] */
    edx = (eax + 0x598u);
    /* 3202AD: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
L_3202B0: ;
    /* 3202B0: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3202B3: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 3202B5: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 3202B7: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3202B9: jne 0x3202c3 */
    if (CC_NE(fl)) goto L_3202C3;
    /* 3202BB: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 3202BE: cmp edx, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3202C1: je 0x3202d5 */
    if (CC_E(fl)) goto L_3202D5;
L_3202C3: ;
    /* 3202C3: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3202C6: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3202C9: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3202CD: cmp edx, dword ptr [eax + 0x594] */
    (void)lf_sub(&fl, edx, U32((eax + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3202D3: jl 0x3202b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3202B0; }
L_3202D5: ;
    /* 3202D5: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
L_3202D8: ;
    /* 3202D8: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3202DB: jne 0x3202ea */
    if (CC_NE(fl)) goto L_3202EA;
    /* 3202DD: mov dword ptr [eax + edx*4 + 0x598], ecx */
    U32((eax + edx * 4 + 0x598u), 0) = (uint32_t)(ecx);
    /* 3202E4: inc dword ptr [eax + 0x594] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x594u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3202EA: ;
    /* 3202EA: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 3202ED: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3202F0: jne 0x32028b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32028B; }
    /* 3202F2: mov ecx, dword ptr [eax + 0x594] */
    ecx = U32((eax + 0x594u), 0);
    /* 3202F8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3202F9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3202FB: jle 0x320362 */
    if (CC_LE(fl)) goto L_320362;
    /* 3202FD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3202FF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320300: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 320303: lea esi, [eax + 0x598] */
    esi = (eax + 0x598u);
L_320309: ;
    /* 320309: cmp ecx, dword ptr [eax + 0x594] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32030F: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 320312: jge 0x32034d */
    if (CC_GE(fl)) goto L_32034D;
    /* 320314: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 320317: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
L_32031A: ;
    /* 32031A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 32031D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 32031F: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 320321: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 320324: cmp edi, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, edi, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320327: jb 0x320338 */
    if (CC_B(fl)) goto L_320338;
    /* 320329: ja 0x320331 */
    if (CC_A(fl)) goto L_320331;
    /* 32032B: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 32032D: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32032F: jbe 0x320338 */
    if (CC_BE(fl)) goto L_320338;
L_320331: ;
    /* 320331: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 320333: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 320336: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_320338: ;
    /* 320338: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32033B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 32033E: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 320342: cmp ecx, dword ptr [eax + 0x594] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320348: jl 0x32031a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32031A; }
    /* 32034A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_32034D: ;
    /* 32034D: mov edx, dword ptr [eax + 0x594] */
    edx = U32((eax + 0x594u), 0);
    /* 320353: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 320356: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320357: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320358: lea edi, [ecx - 1] */
    edi = (ecx + 0xFFFFFFFFu);
    /* 32035B: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32035D: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 320360: jl 0x320309 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_320309; }
L_320362: ;
    /* 320362: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 320365: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320366: mov ecx, esi */
    ecx = esi;
    /* 320368: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 32036D: and dword ptr [ebx + 0xc], 0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 320371: and dword ptr [ebx + 0x10], 0 */
    U32((ebx + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 320375: or dword ptr [ebx + 0x4c], 0xffffffff */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x4Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 320379: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32037B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32037C: lea eax, [esi + 0x9c] */
    eax = (esi + 0x9Cu);
    /* 320382: mov dword ptr [ebx], 0x31ea56 */
    U32((ebx), 0) = (uint32_t)(0x31EA56u);
    /* 320388: mov dword ptr [ebx + 4], 0x31e702 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x31E702u);
    /* 32038F: mov dword ptr [ebx + 0x38], edi */
    U32((ebx + 0x38u), 0) = (uint32_t)(edi);
    /* 320392: mov dword ptr [ebx + 0x3c], edi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 320395: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 320398: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32039B: je 0x3203aa */
    if (CC_E(fl)) goto L_3203AA;
    /* 32039D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32039F: mov dword ptr [ebx + 0x3c], ecx */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 3203A2: mov dword ptr [ebx + 0x40], ecx */
    U32((ebx + 0x40u), 0) = (uint32_t)(ecx);
    /* 3203A5: mov dword ptr [ebx + 0x44], edi */
    U32((ebx + 0x44u), 0) = (uint32_t)(edi);
    /* 3203A8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_3203AA: ;
    /* 3203AA: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 3203AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3203AE: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 3203B3: cmp dword ptr [ebp - 0x28], 0x1c19a15 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x1C19A15u, 0xFFFFFFFFu, 0x80000000u);
    /* 3203BA: ja 0x3203cb */
    if (CC_A(fl)) goto L_3203CB;
    /* 3203BC: jb 0x3203c7 */
    if (CC_B(fl)) goto L_3203C7;
    /* 3203BE: cmp dword ptr [ebp - 0x2c], 0xf088ea60 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0xF088EA60u, 0xFFFFFFFFu, 0x80000000u);
    /* 3203C5: jae 0x3203cb */
    if (CC_AE(fl)) goto L_3203CB;
L_3203C7: ;
    /* 3203C7: and dword ptr [ebx + 0x40], 0 */
    U32((ebx + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x40u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3203CB: ;
    /* 3203CB: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3203CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3203D0: jne 0x3203fa */
    if (CC_NE(fl)) goto L_3203FA;
    /* 3203D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3203D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3203D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3203D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3203D6: call 0x1d1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1830)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3203DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3203DD: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 3203E3: jne 0x3203fa */
    if (CC_NE(fl)) goto L_3203FA;
    /* 3203E5: or dword ptr [ebx + 0x30], 8 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 3203E9: jmp 0x32051d */
    goto L_32051D;
L_3203EE: ;
    /* 3203EE: mov dword ptr [ebp + 0xc], 0x80150004 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80150004u);
    /* 3203F5: jmp 0x320536 */
    goto L_320536;
L_3203FA: ;
    /* 3203FA: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3203FD: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 320400: mov dword ptr [ebx + 0x14], edi */
    U32((ebx + 0x14u), 0) = (uint32_t)(edi);
    /* 320403: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 320405: mov eax, dword ptr [esi + 0x738] */
    eax = U32((esi + 0x738u), 0);
    /* 32040B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32040D: je 0x320414 */
    if (CC_E(fl)) goto L_320414;
    /* 32040F: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 320412: jne 0x320447 */
    if (CC_NE(fl)) goto L_320447;
L_320414: ;
    /* 320414: lea eax, [esi + 0x734] */
    eax = (esi + 0x734u);
    /* 32041A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32041B: lea eax, [esi + 0x730] */
    eax = (esi + 0x730u);
    /* 320421: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320422: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 320424: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320427: mov ecx, esi */
    ecx = esi;
    /* 320429: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32042B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32042C: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 320431: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320433: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 320436: jge 0x320441 */
    if (CC_GE(fl)) goto L_320441;
    /* 320438: mov ecx, esi */
    ecx = esi;
    /* 32043A: call 0x31c141 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C141)(ecx);
    /* 32043F: jmp 0x320447 */
    goto L_320447;
L_320441: ;
    /* 320441: mov dword ptr [esi + 0x738], edi */
    U32((esi + 0x738u), 0) = (uint32_t)(edi);
L_320447: ;
    /* 320447: mov eax, dword ptr [esi + 0xcb0] */
    eax = U32((esi + 0xCB0u), 0);
    /* 32044D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32044F: je 0x320456 */
    if (CC_E(fl)) goto L_320456;
    /* 320451: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 320454: jne 0x32048a */
    if (CC_NE(fl)) goto L_32048A;
L_320456: ;
    /* 320456: lea eax, [esi + 0xcac] */
    eax = (esi + 0xCACu);
    /* 32045C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32045D: lea eax, [esi + 0xca8] */
    eax = (esi + 0xCA8u);
    /* 320463: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320464: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 320466: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320469: mov ecx, esi */
    ecx = esi;
    /* 32046B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32046D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32046F: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 320474: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320476: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 320479: jge 0x320484 */
    if (CC_GE(fl)) goto L_320484;
    /* 32047B: mov ecx, esi */
    ecx = esi;
    /* 32047D: call 0x31c17e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C17E)(ecx);
    /* 320482: jmp 0x32048a */
    goto L_32048A;
L_320484: ;
    /* 320484: mov dword ptr [esi + 0xcb0], edi */
    U32((esi + 0xCB0u), 0) = (uint32_t)(edi);
L_32048A: ;
    /* 32048A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32048C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32048D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32048F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 320491: call 0x3396d9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396D9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 320496: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 320499: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 32049C: jne 0x3204bf */
    if (CC_NE(fl)) goto L_3204BF;
L_32049E: ;
    /* 32049E: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 3204A1: and eax, 0xffff927f */
    eax = lf_logic(&fl, eax & 0xFFFF927Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3204A6: or eax, 0x9200 */
    eax = lf_logic(&fl, eax | 0x9200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3204AB: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 3204AE: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 3204B3: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 3204B6: mov dword ptr [ebx + 0xc], 0x80150007 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80150007u);
    /* 3204BD: jmp 0x320531 */
    goto L_320531;
L_3204BF: ;
    /* 3204BF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3204C1: lea ecx, [ebp - 0x3c] */
    ecx = (ebp + 0xFFFFFFC4u);
    /* 3204C4: mov word ptr [ebp - 0x3c], 2 */
    U16((ebp + 0xFFFFFFC4u), 0) = (uint16_t)(0x2u);
    /* 3204CA: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 3204CD: mov word ptr [ebp - 0x3a], 0xe904 */
    U16((ebp + 0xFFFFFFC6u), 0) = (uint16_t)(0xE904u);
    /* 3204D3: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 3204D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3204D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3204D8: call 0x33972a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033972A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 3204DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3204DF: jne 0x32049e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32049E; }
    /* 3204E1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3204E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3204E4: push 0x4001 */
    esp -= 4;
    P_U32(esp, 0) = 0x4001u;
    /* 3204E9: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 3204EE: push dword ptr [ebx + 0x4c] */
    { uint32_t lf_v = U32((ebx + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3204F1: call 0x339705 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339705)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 3204F6: mov ecx, esi */
    ecx = esi;
    /* 3204F8: call 0x322002 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00322002)(ecx);
    /* 3204FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3204FF: jl 0x32051d */
    if (CC_L(fl)) goto L_32051D;
    /* 320501: lea eax, [ebx + 0xb4] */
    eax = (ebx + 0xB4u);
    /* 320507: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320508: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32050B: lea eax, [ebx + 0xcc] */
    eax = (ebx + 0xCCu);
    /* 320511: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320512: mov ecx, esi */
    ecx = esi;
    /* 320514: call 0x324cf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00324CF1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 320519: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32051B: jge 0x320526 */
    if (CC_GE(fl)) goto L_320526;
L_32051D: ;
    /* 32051D: mov dword ptr [ebp + 0xc], 0x80150008 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x80150008u);
    /* 320524: jmp 0x320536 */
    goto L_320536;
L_320526: ;
    /* 320526: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320527: mov ecx, esi */
    ecx = esi;
    /* 320529: call 0x31ea56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031EA56)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32052E: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
L_320531: ;
    /* 320531: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320534: jge 0x320577 */
    if (CC_GE(fl)) goto L_320577;
L_320536: ;
    /* 320536: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_320539: ;
    /* 320539: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32053C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32053E: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320540: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 320542: je 0x320577 */
    if (CC_E(fl)) goto L_320577;
    /* 320544: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 320547: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 320549: je 0x320558 */
    if (CC_E(fl)) goto L_320558;
    /* 32054B: push 0x8043 */
    esp -= 4;
    P_U32(esp, 0) = 0x8043u;
    /* 320550: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320551: mov ecx, esi */
    ecx = esi;
    /* 320553: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_320558: ;
    /* 320558: lea eax, [esi + 0xc8] */
    eax = (esi + 0xC8u);
    /* 32055E: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 320560: jne 0x32056a */
    if (CC_NE(fl)) goto L_32056A;
    /* 320562: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 320564: mov dword ptr [esi + 0xc4], edi */
    U32((esi + 0xC4u), 0) = (uint32_t)(edi);
L_32056A: ;
    /* 32056A: push 0x801a */
    esp -= 4;
    P_U32(esp, 0) = 0x801Au;
    /* 32056F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320570: mov ecx, esi */
    ecx = esi;
    /* 320572: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_320577: ;
    /* 320577: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32057A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32057B: ;
    /* 32057B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32057C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32057D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32057E: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
