/* 0x00250655 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011000(void);
extern void fn_001D1CEB(void);
extern void fn_001D247D(void);
extern void fn_0024F373(void);
extern void fn_00250053(void);
extern void fn_002500AA(void);
extern void fn_002501BE(void);
extern void fn_0025061A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00250655(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6787);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_250655: ;
    /* 250655: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250656: mov ebp, esp */
    ebp = esp;
    /* 250658: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25065B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25065C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25065D: mov esi, ecx */
    esi = ecx;
    /* 25065F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250660: lea eax, [esi + 0x90] */
    eax = (esi + 0x90u);
    /* 250666: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 250668: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250669: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 25066C: call 0x1d247d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D247D)(P_U32(esp, 0));
    esp += 4;
    /* 250671: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250673: jne 0x25069c */
    if (CC_NE(fl)) goto L_25069C;
    /* 250675: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 25067A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25067C: jg 0x25068b */
    if (CC_G(fl)) goto L_25068B;
    /* 25067E: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
L_250683: ;
    /* 250683: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 250686: jmp 0x25086d */
    goto L_25086D;
L_25068B: ;
    /* 25068B: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 250690: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250695: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 25069A: jmp 0x250683 */
    XB_PUNTO();
    goto L_250683;
L_25069C: ;
    /* 25069C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 25069F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2506A1: fld qword ptr [eax + 0x18] */
    fp[0] = lf_ldd((eax + 0x18u));
    /* 2506A4: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 2506A7: fstp qword ptr [ebp - 0x14] */
    lf_std((ebp + 0xFFFFFFECu), fp[0]);
    /* 2506AA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2506AD: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 2506B0: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2506B3: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 2506B6: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2506B9: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 2506BC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2506BF: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 2506C2: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2506C5: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 2506C8: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 2506CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2506CC: mov ecx, esi */
    ecx = esi;
    /* 2506CE: call 0x2501be */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002501BE)(eax, P_U32(esp, 0));
    esp += 4;
    /* 2506D3: mov edi, dword ptr [ebp - 0x2c] */
    edi = U32((ebp + 0xFFFFFFD4u), 0);
    /* 2506D6: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2506D9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2506DB: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2506DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2506DE: mov ecx, esi */
    ecx = esi;
    /* 2506E0: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 2506E3: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 2506E6: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 2506E9: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2506EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2506ED: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 2506F0: call 0x2500aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002500AA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2506F5: fld qword ptr [ebp - 0x14] */
    fp[0] = lf_ldd((ebp + 0xFFFFFFECu));
    /* 2506F8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2506FA: fstp qword ptr [esi + 0x68] */
    lf_std((esi + 0x68u), fp[0]);
    /* 2506FD: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 250700: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 250703: jge 0x25070b */
    if (CC_GE(fl)) goto L_25070B;
    /* 250705: fadd qword ptr [0x3b1bd0] */
    fp[0] = x87_add(fp[0], lf_ldd(0x003B1BD0u));
L_25070B: ;
    /* 25070B: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 25070E: fmul qword ptr [0x371498] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x00371498u));
    /* 250714: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 250717: mov dword ptr [esi + 0xa8], eax */
    U32((esi + 0xA8u), 0) = (uint32_t)(eax);
    /* 25071D: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 250720: fstp qword ptr [esi + 0x70] */
    lf_std((esi + 0x70u), fp[0]);
    /* 250723: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250725: fldz  */
    fp[0] = x87_r24(0.0);
    /* 250727: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 250729: fstp qword ptr [esi + 0x78] */
    lf_std((esi + 0x78u), fp[0]);
    /* 25072C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25072E: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 250730: mov dword ptr [esi + 0x80], ebx */
    U32((esi + 0x80u), 0) = (uint32_t)(ebx);
    /* 250736: mov byte ptr [esi + 0x84], bl */
    U8((esi + 0x84u), 0) = (uint8_t)(LO8(ebx));
    /* 25073C: mov dword ptr [esi + 0x88], ebx */
    U32((esi + 0x88u), 0) = (uint32_t)(ebx);
    /* 250742: mov edi, eax */
    edi = eax;
    /* 250744: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 250747: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 250749: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 25074C: mov dword ptr [esi + 0x50], edi */
    U32((esi + 0x50u), 0) = (uint32_t)(edi);
    /* 25074F: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 250752: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 250755: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250757: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250758: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 25075B: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25075E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25075F: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250764: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 250766: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 250769: je 0x2507d2 */
    if (CC_E(fl)) goto L_2507D2;
    /* 25076B: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 25076E: imul eax, dword ptr [esi + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 250772: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 250774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250775: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25077A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25077C: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 25077F: je 0x2507d2 */
    if (CC_E(fl)) goto L_2507D2;
    /* 250781: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 250784: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 250787: push 0x8025 */
    esp -= 4;
    P_U32(esp, 0) = 0x8025u;
    /* 25078C: lea eax, [eax*8 + 4] */
    eax = (eax * 8 + 0x4u);
    /* 250793: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250794: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250799: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25079B: je 0x2507b8 */
    if (CC_E(fl)) goto L_2507B8;
    /* 25079D: push 0x250029 */
    esp -= 4;
    P_U32(esp, 0) = 0x250029u;
    /* 2507A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2507A3: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2507A5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2507A8: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 2507AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2507AB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2507AE: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2507B3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2507B6: jmp 0x2507ba */
    goto L_2507BA;
L_2507B8: ;
    /* 2507B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2507BA: ;
    /* 2507BA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2507BC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2507BE: je 0x2507d2 */
    if (CC_E(fl)) goto L_2507D2;
    /* 2507C0: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2507C3: lea ecx, [esi + 0x9c] */
    ecx = (esi + 0x9Cu);
    /* 2507C9: call 0x250053 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250053)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2507CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2507D0: jne 0x2507de */
    if (CC_NE(fl)) goto L_2507DE;
L_2507D2: ;
    /* 2507D2: mov dword ptr [ebp - 4], 0x8007000e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8007000Eu);
    /* 2507D9: jmp 0x250872 */
    goto L_250872;
L_2507DE: ;
    /* 2507DE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2507E1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2507E3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2507E4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2507E5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2507E7: jbe 0x25081b */
    if (CC_BE(fl)) goto L_25081B;
    /* 2507E9: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 2507EB: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_2507EC: ;
    /* 2507EC: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2507EF: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 2507F1: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2507F4: add ecx, dword ptr [esi + 4] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2507F7: mov dword ptr [eax + edi + 8], ecx */
    U32((eax + edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 2507FB: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2507FD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2507FF: lea edi, [ecx - 0x18] */
    edi = (ecx + 0xFFFFFFE8u);
    /* 250802: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 250805: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 250807: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250809: lea edi, [ecx + 0x18] */
    edi = (ecx + 0x18u);
    /* 25080C: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 25080F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 250812: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250813: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 250816: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250817: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250819: jb 0x2507ec */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2507EC; }
L_25081B: ;
    /* 25081B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 25081D: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 250820: lea ecx, [eax + 0x18] */
    ecx = (eax + 0x18u);
    /* 250823: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 250826: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 250828: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 25082B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 25082E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 250831: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 250833: lea edx, [eax + eax*2 - 6] */
    edx = (eax + eax * 2 + 0xFFFFFFFAu);
    /* 250837: lea edx, [ecx + edx*8] */
    edx = (ecx + edx * 8);
    /* 25083A: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 25083D: mov dword ptr [ecx + eax*8 - 0xc], edx */
    U32((ecx + eax * 8 + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 250841: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 250844: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 250846: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 250849: imul ecx, dword ptr [esi + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 25084D: add ecx, dword ptr [esi + 4] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250850: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 250853: mov dword ptr [edx + eax*8 - 0x10], ecx */
    U32((edx + eax * 8 + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 250857: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250859: cmp dword ptr [esi + 0x60], ebx */
    (void)lf_sub(&fl, U32((esi + 0x60u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25085C: jbe 0x250879 */
    if (CC_BE(fl)) goto L_250879;
L_25085E: ;
    /* 25085E: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 250861: fld qword ptr [esi + 0x68] */
    fp[0] = lf_ldd((esi + 0x68u));
    /* 250864: fstp qword ptr [ecx + eax*8] */
    lf_std((ecx + eax * 8), fp[0]);
    /* 250867: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 250868: cmp eax, dword ptr [esi + 0x60] */
    (void)lf_sub(&fl, eax, U32((esi + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25086B: jb 0x25085e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_25085E; }
L_25086D: ;
    /* 25086D: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 250870: jge 0x250879 */
    if (CC_GE(fl)) goto L_250879;
L_250872: ;
    /* 250872: mov ecx, esi */
    ecx = esi;
    /* 250874: call 0x25061a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0025061A)(ecx);
L_250879: ;
    /* 250879: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 25087C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25087D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25087E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25087F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 250880: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
