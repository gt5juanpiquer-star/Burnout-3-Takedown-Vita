/* 0x00339469 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031B867(void);
extern void fn_0032C012(void);
extern void fn_0032CF8E(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
extern void fn_00338F56(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00339469(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8006);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_339469: ;
    /* 339469: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33946A: mov ebp, esp */
    ebp = esp;
    /* 33946C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33946D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33946E: mov ebx, ecx */
    ebx = ecx;
    /* 339470: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339472: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 339475: jne 0x339481 */
    if (CC_NE(fl)) goto L_339481;
    /* 339477: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 33947C: jmp 0x339575 */
    goto L_339575;
L_339481: ;
    /* 339481: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339482: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339483: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 339486: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 339488: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 33948A: mov ecx, ebx */
    ecx = ebx;
    /* 33948C: push 0x628 */
    esp -= 4;
    P_U32(esp, 0) = 0x628u;
    /* 339491: je 0x33949a */
    if (CC_E(fl)) goto L_33949A;
    /* 339493: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 339498: jmp 0x33949f */
    goto L_33949F;
L_33949A: ;
    /* 33949A: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33949F: ;
    /* 33949F: mov esi, eax */
    esi = eax;
    /* 3394A1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3394A3: jne 0x3394b1 */
    if (CC_NE(fl)) goto L_3394B1;
    /* 3394A5: mov dword ptr [ebp + 8], 0x8007000e */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8007000Eu);
    /* 3394AC: jmp 0x339570 */
    goto L_339570;
L_3394B1: ;
    /* 3394B1: lea eax, [esi + 0x590] */
    eax = (esi + 0x590u);
    /* 3394B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3394B8: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3394BB: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 3394BE: call 0x338f56 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00338F56)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3394C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3394C4: mov ecx, ebx */
    ecx = ebx;
    /* 3394C6: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 3394CB: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3394CF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3394D2: mov dword ptr [esi + 0x14], 0x80004005 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x80004005u);
    /* 3394D9: mov dword ptr [esi], 0x338f88 */
    U32((esi), 0) = (uint32_t)(0x338F88u);
    /* 3394DF: mov dword ptr [esi + 4], 0x338e3f */
    U32((esi + 0x4u), 0) = (uint32_t)(0x338E3Fu);
    /* 3394E6: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 3394E9: jne 0x339527 */
    if (CC_NE(fl)) goto L_339527;
    /* 3394EB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3394EE: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3394F2: lea edi, [esi + 0x4f8] */
    edi = (esi + 0x4F8u);
    /* 3394F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3394F9: lea ebx, [esi + 0x610] */
    ebx = (esi + 0x610u);
    /* 3394FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339500: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339503: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 33950A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33950B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33950D: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 33950F: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 339514: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339516: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 339519: jge 0x33956b */
    if (CC_GE(fl)) goto L_33956B;
    /* 33951B: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33951E: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 339521: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 339524: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_339527: ;
    /* 339527: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 339529: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 33952B: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 33952E: mov ecx, ebx */
    ecx = ebx;
    /* 339530: push 0x150 */
    esp -= 4;
    P_U32(esp, 0) = 0x150u;
    /* 339535: je 0x33953e */
    if (CC_E(fl)) goto L_33953E;
    /* 339537: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33953C: jmp 0x339543 */
    goto L_339543;
L_33953E: ;
    /* 33953E: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_339543: ;
    /* 339543: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339545: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 339548: jne 0x339560 */
    if (CC_NE(fl)) goto L_339560;
    /* 33954A: cmp dword ptr [esi + 0x1c], eax */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33954D: mov dword ptr [ebp + 8], 0x8007000e */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8007000Eu);
    /* 339554: je 0x339570 */
    if (CC_E(fl)) goto L_339570;
    /* 339556: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339557: mov ecx, ebx */
    ecx = ebx;
    /* 339559: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33955E: jmp 0x339570 */
    goto L_339570;
L_339560: ;
    /* 339560: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 339564: mov dword ptr [esi + 0x10], 2 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x2u);
L_33956B: ;
    /* 33956B: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 33956E: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_339570: ;
    /* 339570: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 339573: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 339574: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_339575: ;
    /* 339575: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 339576: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 339577: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
