/* 0x001FC730 — elevado automáticamente de 669 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rwaVoiceManagerUpdate [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FAB60(void);
extern void fn_001FBE70(void);
extern void fn_001FBED0(void);
extern void fn_001FBF00(void);
extern void fn_001FBF40(void);
extern void fn_001FBF80(void);
extern void fn_001FC400(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FC730(void)
{
    XB_COV(5157);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 384 - 4;
    P_U32(esp, 0) = 0;
L_1FC730: ;
    /* 1FC730: mov eax, dword ptr [0x41bc2c] */
    eax = U32(0x0041BC2Cu, 0);
    /* 1FC735: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC738: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC739: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC73B: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC73D: je 0x1fc9c8 */
    if (CC_E(fl)) goto L_1FC9C8;
    /* 1FC743: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC744: mov esi, dword ptr [0x41bc10] */
    esi = U32(0x0041BC10u, 0);
    /* 1FC74A: cmp esi, 0x41bc10 */
    (void)lf_sub(&fl, esi, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC750: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 1FC754: je 0x1fc9c7 */
    if (CC_E(fl)) goto L_1FC9C7;
    /* 1FC75A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC75B: jmp 0x1fc760 */
    goto L_1FC760;
L_1FC760: ;
    /* 1FC760: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FC762: mov ecx, dword ptr [0x41bc3c] */
    ecx = U32(0x0041BC3Cu, 0);
    /* 1FC768: mov edx, dword ptr [0x41bc34] */
    edx = U32(0x0041BC34u, 0);
    /* 1FC76E: mov edi, dword ptr [esi + 0x38] */
    edi = U32((esi + 0x38u), 0);
    /* 1FC771: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1FC775: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FC779: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC77B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC77D: jge 0x1fc87d */
    if (CC_GE(fl)) goto L_1FC87D;
    /* 1FC783: mov al, byte ptr [esi + 0x62] */
    SET_LO8(eax, U8((esi + 0x62u), 0));
    /* 1FC786: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1FC788: je 0x1fc791 */
    if (CC_E(fl)) goto L_1FC791;
    /* 1FC78A: call 0x1fc400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FC400)(esi);
    /* 1FC78F: jmp 0x1fc7e5 */
    goto L_1FC7E5;
L_1FC791: ;
    /* 1FC791: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC793: je 0x1fc7e5 */
    if (CC_E(fl)) goto L_1FC7E5;
    /* 1FC795: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1FC797: je 0x1fc7a1 */
    if (CC_E(fl)) goto L_1FC7A1;
    /* 1FC799: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 1FC79C: mov dword ptr [esi + 0x44], edx */
    U32((esi + 0x44u), 0) = (uint32_t)(edx);
    /* 1FC79F: jmp 0x1fc7b2 */
    goto L_1FC7B2;
L_1FC7A1: ;
    /* 1FC7A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7A2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1FC7A4: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1FC7A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7A7: call 0x1fbf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001FBF40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1FC7AC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC7AF: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
L_1FC7B2: ;
    /* 1FC7B2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7B3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC7B5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1FC7B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7B8: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC7BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7BE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC7C0: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1FC7C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7C3: call 0x1fbf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC7C8: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1FC7CB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7CC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC7CE: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1FC7D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7D1: call 0x1fbf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC7D6: mov ecx, dword ptr [0x41bc40] */
    ecx = U32(0x0041BC40u, 0);
    /* 1FC7DC: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC7DF: mov dword ptr [esi + 0x4c], ecx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FC7E2: mov dword ptr [esi + 0x38], ebp */
    U32((esi + 0x38u), 0) = (uint32_t)(ebp);
L_1FC7E5: ;
    /* 1FC7E5: mov al, byte ptr [esi + 0x62] */
    SET_LO8(eax, U8((esi + 0x62u), 0));
    /* 1FC7E8: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1FC7EA: je 0x1fc9a8 */
    if (CC_E(fl)) goto L_1FC9A8;
    /* 1FC7F0: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1FC7F2: jne 0x1fc9a8 */
    if (CC_NE(fl)) goto L_1FC9A8;
    /* 1FC7F8: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 1FC7FB: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1FC7FE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC7FF: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC802: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC803: call 0x1fab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FAB60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FC808: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 1FC80B: mov edi, eax */
    edi = eax;
    /* 1FC80D: mov eax, dword ptr [0x41bc40] */
    eax = U32(0x0041BC40u, 0);
    /* 1FC812: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC814: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC817: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC819: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1FC81D: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 1FC821: jge 0x1fc829 */
    if (CC_GE(fl)) goto L_1FC829;
    /* 1FC823: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1FC829: ;
    /* 1FC829: fmul dword ptr [esi + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x50u), 0))));
    /* 1FC82C: fmul dword ptr [0x3b1a90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* 1FC832: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1FC837: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1FC83A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC83C: mov eax, ecx */
    eax = ecx;
    /* 1FC83E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC840: mov dword ptr [esi + 0x44], ecx */
    U32((esi + 0x44u), 0) = (uint32_t)(ecx);
    /* 1FC843: jb 0x1fc86f */
    if (CC_B(fl)) goto L_1FC86F;
    /* 1FC845: test byte ptr [esi + 0x62], 4 */
    (void)lf_logic(&fl, U8((esi + 0x62u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1FC849: je 0x1fc867 */
    if (CC_E(fl)) goto L_1FC867;
    /* 1FC84B: mov eax, ecx */
    eax = ecx;
    /* 1FC84D: lea ecx, [ecx] */
    ecx = (ecx);
    /* 1FC850..1FC854: do { eax -= edi; } while (eax >= edi) — vuelta de la posición de una voz en bucle. (18-nov) Con una posición enorme
     * (cuenta de tiempo negativa al acabar la carrera) eran miles de millones de vueltas y con longitud 0 no acababa nunca: el juego se
     * congelaba en rwaVoiceManagerUpdate. Mismo resultado de una vez: (eax - edi) mod edi; longitud 0 → posición 0. */
    if (edi) eax = (eax - edi) % edi; else eax = 0;
    /* 1FC856: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 1FC859: mov ecx, dword ptr [0x41bc40] */
    ecx = U32(0x0041BC40u, 0);
    /* 1FC85F: mov dword ptr [esi + 0x4c], ecx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FC862: jmp 0x1fc9a8 */
    goto L_1FC9A8;
L_1FC867: ;
    /* 1FC867: call 0x1fc400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FC400)(esi);
    /* 1FC86C: mov dword ptr [esi + 0x38], ebp */
    U32((esi + 0x38u), 0) = (uint32_t)(ebp);
L_1FC86F: ;
    /* 1FC86F: mov ecx, dword ptr [0x41bc40] */
    ecx = U32(0x0041BC40u, 0);
    /* 1FC875: mov dword ptr [esi + 0x4c], ecx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FC878: jmp 0x1fc9a8 */
    goto L_1FC9A8;
L_1FC87D: ;
    /* 1FC87D: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC87F: jne 0x1fc9a8 */
    if (CC_NE(fl)) goto L_1FC9A8;
    /* 1FC885: mov edx, dword ptr [0x41bc2c] */
    edx = U32(0x0041BC2Cu, 0);
    /* 1FC88B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC88C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1FC88E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FC890: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC891: call 0x1fbf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC896: mov edi, eax */
    edi = eax;
    /* 1FC898: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC89B: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC89D: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
    /* 1FC8A0: je 0x1fc9a8 */
    if (CC_E(fl)) goto L_1FC9A8;
    /* 1FC8A6: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 1FC8A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8AA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC8AC: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1FC8AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8AF: call 0x1fbf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC8B4: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 1FC8B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8B8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC8BA: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1FC8BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8BD: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC8C2: movzx edx, byte ptr [esi + 0x5d] */
    edx = U8((esi + 0x5Du), 0);
    /* 1FC8C6: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1FC8CA: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC8CD: fild dword ptr [esp + 0x14] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1FC8D1: fmul dword ptr [0x3b1a6c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC8D7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1FC8DA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC8DC: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1FC8DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8DF: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC8E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC8E6: mov al, byte ptr [esi + 0x62] */
    SET_LO8(eax, U8((esi + 0x62u), 0));
    /* 1FC8E9: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC8EC: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC8EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8F0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC8F2: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1FC8F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC8F5: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC8FA: mov al, byte ptr [esi + 0x62] */
    SET_LO8(eax, U8((esi + 0x62u), 0));
    /* 1FC8FD: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC900: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1FC902: jne 0x1fc915 */
    if (CC_NE(fl)) goto L_1FC915;
    /* 1FC904: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1FC907: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC908: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC90A: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1FC90C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC90D: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC912: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1FC915: ;
    /* 1FC915: movsx edx, byte ptr [esi + 0x63] */
    edx = SX8(U8((esi + 0x63u), 0));
    /* 1FC919: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1FC91D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC91E: fild dword ptr [esp + 0x14] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1FC922: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1FC925: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC927: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1FC929: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC92A: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC92F: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1FC932: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC933: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC935: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC936: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC937: call 0x1fbe70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC93C: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 1FC93F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC940: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC942: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC944: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC945: call 0x1fbe70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC94A: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 1FC94D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC94E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC950: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FC952: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC953: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC958: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 1FC95B: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC95E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC95F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC961: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1FC963: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC964: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC969: movzx ecx, byte ptr [esi + 0x5e] */
    ecx = U8((esi + 0x5Eu), 0);
    /* 1FC96D: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1FC971: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC974: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 1FC978: fmul dword ptr [0x3b1a6c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1FC97E: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1FC981: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC983: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 1FC985: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC986: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC98B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC98D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC98F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1FC991: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC992: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1FC997: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1FC99A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC99B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC99D: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1FC99F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC9A0: call 0x1fbf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC9A5: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
L_1FC9A8: ;
    /* 1FC9A8: movzx eax, byte ptr [esi + 0x61] */
    eax = U8((esi + 0x61u), 0);
    /* 1FC9AC: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1FC9B0: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1FC9B4: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC9B6: cmp esi, 0x41bc10 */
    (void)lf_sub(&fl, esi, 0x41BC10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC9BC: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1FC9C0: jne 0x1fc760 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FC760; }
    /* 1FC9C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1FC9C7: ;
    /* 1FC9C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1FC9C8: ;
    /* 1FC9C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FC9C9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC9CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
