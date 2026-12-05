/* 0x0021A2C0 — elevado automáticamente de 868 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_001B9410(void);
extern void fn_00213860(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_002166E0(void);
extern void fn_00216760(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0021A2C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5796);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21A2C0: ;
    /* 21A2C0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A2C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A2C5: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 21A2C9: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 21A2CC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2CE: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2D1: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 21A2D4: jne 0x21a61e */
    if (CC_NE(fl)) goto L_21A61E;
    /* 21A2DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A2DB: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 21A2DF: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 21A2E2: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 21A2E5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A2E8: je 0x21a32c */
    if (CC_E(fl)) goto L_21A32C;
    /* 21A2EA: cmp eax, 0x74696d65 */
    (void)lf_sub(&fl, eax, 0x74696D65u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2EF: jg 0x21a319 */
    if (CC_G(fl)) goto L_21A319;
    /* 21A2F1: je 0x21a30d */
    if (CC_E(fl)) goto L_21A30D;
    /* 21A2F3: cmp eax, 0x69706572 */
    (void)lf_sub(&fl, eax, 0x69706572u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2F8: je 0x21a301 */
    if (CC_E(fl)) goto L_21A301;
    /* 21A2FA: cmp eax, 0x73747274 */
    (void)lf_sub(&fl, eax, 0x73747274u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2FF: jne 0x21a320 */
    if (CC_NE(fl)) goto L_21A320;
L_21A301: ;
    /* 21A301: mov dword ptr [esi + 0x48], 0xfffffff9 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21A308: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A30D: ;
    /* 21A30D: mov dword ptr [esi + 0x48], 0xfffffff8 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF8u);
    /* 21A314: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A319: ;
    /* 21A319: cmp eax, 0x756c7374 */
    (void)lf_sub(&fl, eax, 0x756C7374u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A31E: je 0x21a301 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_21A301; }
L_21A320: ;
    /* 21A320: mov dword ptr [esi + 0x48], 0xfffffff9 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21A327: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A32C: ;
    /* 21A32C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 21A32F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21A331: push 0x3703e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E8u;
    /* 21A336: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A337: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A33C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A33F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A340: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A345: mov edi, eax */
    edi = eax;
    /* 21A347: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A34A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A34C: jge 0x21a35a */
    if (CC_GE(fl)) goto L_21A35A;
    /* 21A34E: mov dword ptr [esi + 0x48], 0xfffffff9 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21A355: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A35A: ;
    /* 21A35A: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 21A35D: sub edi, 6 */
    edi = lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A360: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A362: jb 0x21a370 */
    if (CC_B(fl)) goto L_21A370;
    /* 21A364: mov dword ptr [esi + 0x48], 0xfffffff9 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21A36B: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A370: ;
    /* 21A370: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 21A373: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 21A376: mov ebx, edi */
    ebx = edi;
    /* 21A378: imul ebx, ebx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21A37E: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21A380: push 0x37065c */
    esp -= 4;
    P_U32(esp, 0) = 0x37065Cu;
    /* 21A385: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A386: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A388: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A38D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A390: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A391: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A396: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 21A399: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A39C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A39E: jne 0x21a61c */
    if (CC_NE(fl)) goto L_21A61C;
    /* 21A3A4: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 21A3A7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21A3A9: push 0x370654 */
    esp -= 4;
    P_U32(esp, 0) = 0x370654u;
    /* 21A3AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A3AF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A3B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A3B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A3B8: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A3BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A3C0: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21A3C5: mov word ptr [ebx + 0x9a], ax */
    U16((ebx + 0x9Au), 0) = (uint16_t)(LO16(eax));
    /* 21A3CC: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 21A3CF: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 21A3D1: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 21A3D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A3D5: push 0x37064c */
    esp -= 4;
    P_U32(esp, 0) = 0x37064Cu;
    /* 21A3DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A3DB: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A3E0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A3E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A3E4: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21A3E9: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 21A3EC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A3EF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21A3F1: push 0x370614 */
    esp -= 4;
    P_U32(esp, 0) = 0x370614u;
    /* 21A3F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A3F7: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A3FC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A3FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A400: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A405: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A408: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21A40A: mov word ptr [ebx + 0x98], ax */
    U16((ebx + 0x98u), 0) = (uint16_t)(LO16(eax));
    /* 21A411: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 21A414: push 0x370648 */
    esp -= 4;
    P_U32(esp, 0) = 0x370648u;
    /* 21A419: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A41A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A41F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A422: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A423: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A428: mov word ptr [ebx + 0x9c], ax */
    U16((ebx + 0x9Cu), 0) = (uint16_t)(LO16(eax));
    /* 21A42F: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 21A432: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A435: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A437: je 0x21a450 */
    if (CC_E(fl)) goto L_21A450;
    /* 21A439: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 21A43B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A43C: lea ecx, [edi + 6] */
    ecx = (edi + 0x6u);
    /* 21A43F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A440: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A441: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21A446: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21A449: mov dword ptr [ebx + 0x28], 0 */
    U32((ebx + 0x28u), 0) = (uint32_t)(0x0u);
L_21A450: ;
    /* 21A450: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 21A453: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A455: jne 0x21a47f */
    if (CC_NE(fl)) goto L_21A47F;
    /* 21A457: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21A459: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A45A: push 0x21a260 */
    esp -= 4;
    P_U32(esp, 0) = 0x21A260u;
    /* 21A45F: add edi, 6 */
    edi = lf_add(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A462: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A463: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A464: call 0x2166e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002166E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21A469: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A46C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A46E: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 21A471: jne 0x21a47f */
    if (CC_NE(fl)) goto L_21A47F;
    /* 21A473: mov dword ptr [esi + 0x48], 0xfffffff9 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21A47A: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A47F: ;
    /* 21A47F: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 21A482: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A484: je 0x21a496 */
    if (CC_E(fl)) goto L_21A496;
    /* 21A486: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A487: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 21A48C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A48F: mov dword ptr [ebx + 0x24], 0 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0x0u);
L_21A496: ;
    /* 21A496: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 21A499: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A49B: jne 0x21a5e4 */
    if (CC_NE(fl)) goto L_21A5E4;
    /* 21A4A1: movzx ecx, word ptr [ebx + 0x98] */
    ecx = U16((ebx + 0x98u), 0);
    /* 21A4A8: imul ecx, ecx, 0x84 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x84u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21A4AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A4AF: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 21A4B4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A4B6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A4B9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A4BB: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 21A4BE: jne 0x21a4cc */
    if (CC_NE(fl)) goto L_21A4CC;
    /* 21A4C0: mov dword ptr [esi + 0x48], 0xfffffff9 */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21A4C7: jmp 0x21a5fc */
    goto L_21A5FC;
L_21A4CC: ;
    /* 21A4CC: cmp word ptr [ebx + 0x98], di */
    (void)lf_sub(&fl, U16((ebx + 0x98u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 21A4D3: je 0x21a5e4 */
    if (CC_E(fl)) goto L_21A5E4;
    /* 21A4D9: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 21A4DD: lea ecx, [ecx] */
    ecx = (ecx);
L_21A4E0: ;
    /* 21A4E0: mov esi, dword ptr [ebx + 0x24] */
    esi = U32((ebx + 0x24u), 0);
    /* 21A4E3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21A4E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A4E8: push 0x37063c */
    esp -= 4;
    P_U32(esp, 0) = 0x37063Cu;
    /* 21A4ED: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 21A4F1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 21A4F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A4F4: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A4F6: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21A4FB: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 21A4FE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A501: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21A506: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 21A508: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A509: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 21A50D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A50E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A50F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A514: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A517: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A518: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21A51D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A51E: push 0x370630 */
    esp -= 4;
    P_U32(esp, 0) = 0x370630u;
    /* 21A523: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 21A527: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 21A529: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A52A: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21A52F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 21A532: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A535: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21A53A: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21A53C: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 21A53F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A540: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 21A544: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A545: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A546: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A54B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A54E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A54F: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21A554: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A555: push 0x370624 */
    esp -= 4;
    P_U32(esp, 0) = 0x370624u;
    /* 21A55A: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 21A55E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 21A560: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A561: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21A566: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 21A569: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A56C: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21A571: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 21A573: lea ecx, [esi + 0x60] */
    ecx = (esi + 0x60u);
    /* 21A576: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A577: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 21A57B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A57C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A57D: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A582: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A585: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A586: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21A58B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A58C: push 0x370618 */
    esp -= 4;
    P_U32(esp, 0) = 0x370618u;
    /* 21A591: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 21A595: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 21A597: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A598: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21A59D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 21A5A0: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A5A3: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 21A5A5: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 21A5A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A5AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A5AB: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A5B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A5B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A5B4: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21A5B9: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 21A5BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A5C0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A5C1: add ecx, 0x84 */
    ecx = lf_add(&fl, ecx, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A5C7: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 21A5CD: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 21A5D1: movzx ecx, word ptr [ebx + 0x98] */
    ecx = U16((ebx + 0x98u), 0);
    /* 21A5D8: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A5DA: jne 0x21a4e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21A4E0; }
    /* 21A5E0: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
L_21A5E4: ;
    /* 21A5E4: mov dword ptr [esi + 0x48], 0 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x0u);
    /* 21A5EB: cmp word ptr [ebx + 0x9a], 0 */
    (void)lf_sub(&fl, U16((ebx + 0x9Au), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 21A5F3: jne 0x21a61c */
    if (CC_NE(fl)) goto L_21A61C;
    /* 21A5F5: mov dword ptr [ebx + 0x2c], 0xffffffff */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(0xFFFFFFFFu);
L_21A5FC: ;
    /* 21A5FC: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 21A5FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A601: je 0x21a61c */
    if (CC_E(fl)) goto L_21A61C;
    /* 21A603: mov dword ptr [ebp + 8], 0x6c697374 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x6C697374u);
    /* 21A60A: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 21A60D: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 21A610: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 21A613: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A614: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A615: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A616: call dword ptr [esi + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21A619: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21A61C: ;
    /* 21A61C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21A61D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_21A61E: ;
    /* 21A61E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21A61F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21A620: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A623: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
