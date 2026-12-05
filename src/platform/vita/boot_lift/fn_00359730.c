/* 0x00359730 — elevado automáticamente de 944 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D19C8(void);
extern void fn_001D19DA(void);
extern void fn_001D246C(void);
extern void fn_001D247D(void);
extern void fn_0034CC00(void);
extern void fn_0034CC40(void);
extern void fn_00351520(void);
extern void fn_00351B10(void);
extern void fn_003596E0(void);
extern void fn_0035B7F0(void);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00359730(uint32_t edx)
{
    XB_COV(8634);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_359730: ;
    /* 359730: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 359733: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359734: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359735: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359736: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359737: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 35973D: mov eax, dword ptr [edi + 0x8d8] */
    eax = U32((edi + 0x8D8u), 0);
    /* 359743: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 359745: mov dword ptr [esp + 0x18], 0x3f800000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3F800000u);
    /* 35974D: mov dword ptr [esp + 0x1c], 0x40000000 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x40000000u);
    /* 359755: mov dword ptr [esp + 0x20], 0x40800000 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x40800000u);
    /* 35975D: mov dword ptr [esp + 0x24], 0x41000000 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x41000000u);
    /* 359765: je 0x359867 */
    if (CC_E(fl)) goto L_359867;
    /* 35976B: mov esi, dword ptr [0x360da8] */
    esi = U32(0x00360DA8u, 0);
    /* 359771: mov eax, dword ptr [edi + 0x8dc] */
    eax = U32((edi + 0x8DCu), 0);
    /* 359777: mov ecx, dword ptr [0x360de8] */
    ecx = U32(0x00360DE8u, 0);
    /* 35977D: push 0x360de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x360DE0u;
    /* 359782: add esi, 0x1ff */
    esi = lf_add(&fl, esi, 0x1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 359788: and esi, 0xfffffe00 */
    esi = lf_logic(&fl, esi & 0xFFFFFE00u, 0xFFFFFFFFu, 0x80000000u);
    /* 35978E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35978F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359790: push 0x360db0 */
    esp -= 4;
    P_U32(esp, 0) = 0x360DB0u;
    /* 359795: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 359797: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359798: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359799: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35979A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35979B: call dword ptr [0x36bb98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB98u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 3597A1: mov ebx, dword ptr [edi + 0x8dc] */
    ebx = U32((edi + 0x8DCu), 0);
    /* 3597A7: add ebx, 0x18 */
    ebx = lf_add(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3597AA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3597AC: jge 0x3597b2 */
    if (CC_GE(fl)) goto L_3597B2;
    /* 3597AE: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 3597B0: jmp 0x359806 */
    goto L_359806;
L_3597B2: ;
    /* 3597B2: mov edx, dword ptr [0x360de8] */
    edx = U32(0x00360DE8u, 0);
    /* 3597B8: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 3597BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3597BE: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3597C3: cmp eax, 0x102 */
    (void)lf_sub(&fl, eax, 0x102u, 0xFFFFFFFFu, 0x80000000u);
    /* 3597C8: jne 0x3597df */
    if (CC_NE(fl)) goto L_3597DF;
    /* 3597CA: push 0x35d4a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x35D4A4u;
    /* 3597CF: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3597D4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3597D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3597D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3597D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3597DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3597DB: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 3597DE: ret  */
    goto Lret;
L_3597DF: ;
    /* 3597DF: mov eax, dword ptr [0x360de0] */
    eax = U32(0x00360DE0u, 0);
    /* 3597E4: mov edx, dword ptr [0x360de4] */
    edx = U32(0x00360DE4u, 0);
    /* 3597EA: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3597EC: mov dword ptr [0x360de0], eax */
    U32(0x00360DE0u, 0) = (uint32_t)(eax);
    /* 3597F1: mov eax, dword ptr [0x360dc8] */
    eax = U32(0x00360DC8u, 0);
    /* 3597F6: adc edx, ebp */
    edx = lf_adc(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3597F8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3597F9: mov dword ptr [0x360de4], edx */
    U32(0x00360DE4u, 0) = (uint32_t)(edx);
    /* 3597FF: mov dword ptr [0x360dc8], eax */
    U32(0x00360DC8u, 0) = (uint32_t)(eax);
    /* 359804: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_359806: ;
    /* 359806: cmp dword ptr [edi + 0x8d4], ebp */
    (void)lf_sub(&fl, U32((edi + 0x8D4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35980C: jne 0x359ad8 */
    if (CC_NE(fl)) goto L_359AD8;
    /* 359812: mov dword ptr [edi + 0x8d4], 0x26000000 */
    U32((edi + 0x8D4u), 0) = (uint32_t)(0x26000000u);
    /* 35981C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35981E: mov ebx, 0xffffffef */
    ebx = 0xFFFFFFEFu;
L_359823: ;
    /* 359823: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 359825: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 35982A: mov eax, esi */
    eax = esi;
    /* 35982C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35982D: cmp eax, 0x2710 */
    (void)lf_sub(&fl, eax, 0x2710u, 0xFFFFFFFFu, 0x80000000u);
    /* 359832: jb 0x359853 */
    if (CC_B(fl)) goto L_359853;
    /* 359834: mov ecx, dword ptr [edi + 0x8d8] */
    ecx = U32((edi + 0x8D8u), 0);
    /* 35983A: mov eax, dword ptr [0x360dc8] */
    eax = U32(0x00360DC8u, 0);
    /* 35983F: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 359841: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 359842: mov dword ptr [edi + 0x8d4], ebp */
    U32((edi + 0x8D4u), 0) = (uint32_t)(ebp);
    /* 359848: mov dword ptr [edi + 0x8d8], ecx */
    U32((edi + 0x8D8u), 0) = (uint32_t)(ecx);
    /* 35984E: mov dword ptr [0x360dc8], eax */
    U32(0x00360DC8u, 0) = (uint32_t)(eax);
L_359853: ;
    /* 359853: cmp dword ptr [edi + 0x8d4], 0x26000000 */
    (void)lf_sub(&fl, U32((edi + 0x8D4u), 0), 0x26000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35985D: je 0x359823 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_359823; }
    /* 35985F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 359860: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 359861: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 359862: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 359863: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 359866: ret  */
    goto Lret;
L_359867: ;
    /* 359867: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 359869: je 0x359ad8 */
    if (CC_E(fl)) goto L_359AD8;
    /* 35986F: mov ecx, dword ptr [0x360dc0] */
    ecx = U32(0x00360DC0u, 0);
    /* 359875: or ecx, dword ptr [0x360dc4] */
    ecx = lf_logic(&fl, ecx | U32(0x00360DC4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35987B: je 0x3598cc */
    if (CC_E(fl)) goto L_3598CC;
    /* 35987D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 359881: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359882: call 0x1d246c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D246C)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 359887: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 35988B: mov eax, dword ptr [0x360dc0] */
    eax = U32(0x00360DC0u, 0);
    /* 359890: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 359894: mov ebp, dword ptr [0x360dc4] */
    ebp = U32(0x00360DC4u, 0);
    /* 35989A: mov ebx, dword ptr [0x360dd4] */
    ebx = U32(0x00360DD4u, 0);
    /* 3598A0: mov ecx, edx */
    ecx = edx;
    /* 3598A2: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3598A4: mov eax, esi */
    eax = esi;
    /* 3598A6: sbb eax, ebp */
    eax = lf_sbb(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3598A8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3598AA: jl 0x359ad8 */
    if (CC_L(fl)) goto L_359AD8;
    /* 3598B0: jg 0x3598be */
    if (CC_G(fl)) goto L_3598BE;
    /* 3598B2: cmp ecx, dword ptr [0x360dd0] */
    (void)lf_sub(&fl, ecx, U32(0x00360DD0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3598B8: jb 0x359ad8 */
    if (CC_B(fl)) goto L_359AD8;
L_3598BE: ;
    /* 3598BE: mov dword ptr [0x360dc0], edx */
    U32(0x00360DC0u, 0) = (uint32_t)(edx);
    /* 3598C4: mov dword ptr [0x360dc4], esi */
    U32(0x00360DC4u, 0) = (uint32_t)(esi);
    /* 3598CA: jmp 0x3598d6 */
    goto L_3598D6;
L_3598CC: ;
    /* 3598CC: push 0x360dc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x360DC0u;
    /* 3598D1: call 0x1d246c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D246C)(eax, edx, P_U32(esp, 0));
    esp += 4;
L_3598D6: ;
    /* 3598D6: mov ecx, dword ptr [0x360dec] */
    ecx = U32(0x00360DECu, 0);
    /* 3598DC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 3598DE: jns 0x359912 */
    if (CC_NS(fl)) goto L_359912;
    /* 3598E0: mov eax, dword ptr [0x360de8] */
    eax = U32(0x00360DE8u, 0);
    /* 3598E5: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 3598EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3598EB: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3598F0: cmp eax, 0x102 */
    (void)lf_sub(&fl, eax, 0x102u, 0xFFFFFFFFu, 0x80000000u);
    /* 3598F5: jne 0x35990c */
    if (CC_NE(fl)) goto L_35990C;
    /* 3598F7: push 0x35d484 */
    esp -= 4;
    P_U32(esp, 0) = 0x35D484u;
    /* 3598FC: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 359901: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 359904: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 359905: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 359906: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 359907: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 359908: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 35990B: ret  */
    goto Lret;
L_35990C: ;
    /* 35990C: mov ecx, dword ptr [0x360dec] */
    ecx = U32(0x00360DECu, 0);
L_359912: ;
    /* 359912: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 359918: mov ebx, dword ptr [edx + 0x1a18] */
    ebx = U32((edx + 0x1A18u), 0);
    /* 35991E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 359920: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 359925: jne 0x359940 */
    if (CC_NE(fl)) goto L_359940;
    /* 359927: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35992C: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 359931: jne 0x359940 */
    if (CC_NE(fl)) goto L_359940;
    /* 359933: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 359936: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 359938: je 0x359940 */
    if (CC_E(fl)) goto L_359940;
    /* 35993A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35993B: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_359940: ;
    /* 359940: mov ebp, dword ptr [ebx] */
    ebp = U32((ebx), 0);
    /* 359942: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 359945: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 359946: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 359948: mov ebp, ecx */
    ebp = ecx;
    /* 35994A: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35994D: and ebp, 3 */
    ebp = lf_logic(&fl, ebp & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 359950: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 359952: mov edx, ecx */
    edx = ecx;
    /* 359954: jne 0x359967 */
    if (CC_NE(fl)) goto L_359967;
    /* 359956: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 359958: mov cl, byte ptr [ebx + 0xf] */
    SET_LO8(ecx, U8((ebx + 0xFu), 0));
    /* 35995B: mov eax, 1 */
    eax = 0x1u;
    /* 359960: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 359963: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 359965: jmp 0x359972 */
    goto L_359972;
L_359967: ;
    /* 359967: mov eax, esi */
    eax = esi;
    /* 359969: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35996C: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 359971: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_359972: ;
    /* 359972: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 359974: jne 0x359988 */
    if (CC_NE(fl)) goto L_359988;
    /* 359976: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 359979: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 35997C: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35997F: mov esi, 1 */
    esi = 0x1u;
    /* 359984: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 359986: jmp 0x35998f */
    goto L_35998F;
L_359988: ;
    /* 359988: and esi, 0xfff */
    esi = lf_logic(&fl, esi & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35998E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_35998F: ;
    /* 35998F: mov ecx, dword ptr [edi + 0x8dc] */
    ecx = U32((edi + 0x8DCu), 0);
    /* 359995: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 359998: and ecx, 0xfffffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35999E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35999F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3599A1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3599A3: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 3599A6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3599A8: lea ecx, [ecx + ecx + 0x1c] */
    ecx = (ecx + ecx + 0x1Cu);
    /* 3599AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599AD: mov ecx, ebp */
    ecx = ebp;
    /* 3599AF: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3599B1: shr esi, cl */
    esi = lf_shr(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3599B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599B5: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 3599B9: call 0x3596e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_003596E0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3599BE: mov edx, dword ptr [esp + ebp*4 + 0x18] */
    edx = U32((esp + ebp * 4 + 0x18u), 0);
    /* 3599C2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599C4: mov eax, esi */
    eax = esi;
    /* 3599C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599C7: call 0x351520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00351520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3599CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599CD: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 3599D2: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 3599D8: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* 3599DB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3599DD: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 3599E2: mov esi, dword ptr [edi + 0x8dc] */
    esi = U32((edi + 0x8DCu), 0);
    /* 3599E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599E9: call 0x1d246c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D246C)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 3599EE: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3599F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3599F2: call 0x1d247d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D247D)(P_U32(esp, 0));
    esp += 4;
    /* 3599F7: mov al, byte ptr [0x360dec] */
    SET_LO8(eax, U8(0x00360DECu, 0));
    /* 3599FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3599FE: mov edx, dword ptr [0x360dc8] */
    edx = U32(0x00360DC8u, 0);
    /* 359A04: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 359A07: jns 0x359a78 */
    if (CC_NS(fl)) goto L_359A78;
    /* 359A09: mov esi, dword ptr [0x360da8] */
    esi = U32(0x00360DA8u, 0);
    /* 359A0F: mov eax, dword ptr [edi + 0x8dc] */
    eax = U32((edi + 0x8DCu), 0);
    /* 359A15: mov ecx, dword ptr [0x360de8] */
    ecx = U32(0x00360DE8u, 0);
    /* 359A1B: push 0x360de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x360DE0u;
    /* 359A20: add esi, 0x1ff */
    esi = lf_add(&fl, esi, 0x1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 359A26: and esi, 0xfffffe00 */
    esi = lf_logic(&fl, esi & 0xFFFFFE00u, 0xFFFFFFFFu, 0x80000000u);
    /* 359A2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359A2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359A2E: push 0x360db0 */
    esp -= 4;
    P_U32(esp, 0) = 0x360DB0u;
    /* 359A33: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 359A35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 359A37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 359A39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 359A3A: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 359A40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 359A42: jl 0x359ad8 */
    if (CC_L(fl)) goto L_359AD8;
    /* 359A48: mov edx, dword ptr [0x360dc8] */
    edx = U32(0x00360DC8u, 0);
    /* 359A4E: mov ecx, dword ptr [0x360de0] */
    ecx = U32(0x00360DE0u, 0);
    /* 359A54: mov eax, dword ptr [0x360de4] */
    eax = U32(0x00360DE4u, 0);
    /* 359A59: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 359A5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 359A5B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 359A5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 359A5E: adc eax, 0 */
    eax = lf_adc(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 359A61: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 359A62: mov dword ptr [0x360dc8], edx */
    U32(0x00360DC8u, 0) = (uint32_t)(edx);
    /* 359A68: mov dword ptr [0x360de0], ecx */
    U32(0x00360DE0u, 0) = (uint32_t)(ecx);
    /* 359A6E: mov dword ptr [0x360de4], eax */
    U32(0x00360DE4u, 0) = (uint32_t)(eax);
    /* 359A73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 359A74: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 359A77: ret  */
    goto Lret;
L_359A78: ;
    /* 359A78: mov eax, dword ptr [edi + 0x8d4] */
    eax = U32((edi + 0x8D4u), 0);
    /* 359A7E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 359A80: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 359A82: jne 0x359ad8 */
    if (CC_NE(fl)) goto L_359AD8;
    /* 359A84: mov dword ptr [edi + 0x8d4], 0x26000000 */
    U32((edi + 0x8D4u), 0) = (uint32_t)(0x26000000u);
    /* 359A8E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 359A90: mov ebx, 0xffffffef */
    ebx = 0xFFFFFFEFu;
L_359A95: ;
    /* 359A95: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 359A97: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 359A9C: mov edx, esi */
    edx = esi;
    /* 359A9E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 359A9F: cmp edx, 0x2710 */
    (void)lf_sub(&fl, edx, 0x2710u, 0xFFFFFFFFu, 0x80000000u);
    /* 359AA5: jb 0x359ac6 */
    if (CC_B(fl)) goto L_359AC6;
    /* 359AA7: mov ecx, dword ptr [edi + 0x8d8] */
    ecx = U32((edi + 0x8D8u), 0);
    /* 359AAD: mov eax, dword ptr [0x360dc8] */
    eax = U32(0x00360DC8u, 0);
    /* 359AB2: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 359AB4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 359AB5: mov dword ptr [edi + 0x8d4], ebp */
    U32((edi + 0x8D4u), 0) = (uint32_t)(ebp);
    /* 359ABB: mov dword ptr [edi + 0x8d8], ecx */
    U32((edi + 0x8D8u), 0) = (uint32_t)(ecx);
    /* 359AC1: mov dword ptr [0x360dc8], eax */
    U32(0x00360DC8u, 0) = (uint32_t)(eax);
L_359AC6: ;
    /* 359AC6: cmp dword ptr [edi + 0x8d4], 0x26000000 */
    (void)lf_sub(&fl, U32((edi + 0x8D4u), 0), 0x26000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 359AD0: je 0x359a95 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_359A95; }
    /* 359AD2: inc dword ptr [0x360dc8] */
    { uint32_t lf_c = fl.cf;
      U32(0x00360DC8u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00360DC8u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_359AD8: ;
    /* 359AD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 359AD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 359ADA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 359ADB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 359ADC: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 359ADF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
