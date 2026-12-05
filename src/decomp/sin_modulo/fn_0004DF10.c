// @difftest ret=u8 calls=fn_0002DEF0:esi,s0:pop|fn_002435C5:s0,s1,s2|fn_00245001:s0,s1 globales=D_004D23A0:ptr zonas=16 cases=1500 min=150 finitos=1 mascara=fn_002435C5.0:0,fn_0002DEF0.1:0,fn_00245001.1:0
/* 0x0004DF10 — elevado automáticamente de 1005 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_0004dd00` binds the in-race HUD art by name into handle globals: || FUN_0004DD00, 6.5) — a 64x32 sheet, **solid star left / outline star */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint8_t fn_0004DF10(void)
{
    XB_COV(202);
    XB_SIN_ENT("fn_0004DF10"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    U32(esp, 0) = 0;
    /* 4DF10: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DF13: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 4DF14: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 4DF15: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 4DF16: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 4DF17: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4DF19: lea esp, [esp] */
    esp = (esp);
L_4DF20:
    /* 4DF20: lea ebx, [edi + 1] */
    ebx = (edi + 0x1u);
    /* 4DF23: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 4DF24: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 4DF28: push 0x3ab638 */
    esp -= 4;
    U32(esp, 0) = 0x3AB638u;
    /* 4DF2D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 4DF2E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 4DF33: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 4DF39: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DF3C: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 4DF40: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4DF41: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, U32(esp, 0));
    esp += 4;
    /* 4DF46: mov dword ptr [edi*4 + 0x460b88], eax */
    U32((edi * 4 + 0x460B88u), 0) = (uint32_t)(eax);
    /* 4DF4D: mov edi, ebx */
    edi = ebx;
    /* 4DF4F: cmp edi, 0x1e */
    (void)lf_sub(&fl, edi, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DF52: jl 0x4df20 */
    if (CC_L(fl)) goto L_4DF20;
    /* 4DF54: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4DF56:
    /* 4DF56: lea ebx, [edi + 1] */
    ebx = (edi + 0x1u);
    /* 4DF59: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 4DF5A: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 4DF5E: push 0x3ab624 */
    esp -= 4;
    U32(esp, 0) = 0x3AB624u;
    /* 4DF63: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 4DF64: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 4DF69: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 4DF6F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DF72: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 4DF76: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 4DF77: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, U32(esp, 0));
    esp += 4;
    /* 4DF7C: mov dword ptr [edi*4 + 0x460c08], eax */
    U32((edi * 4 + 0x460C08u), 0) = (uint32_t)(eax);
    /* 4DF83: mov edi, ebx */
    edi = ebx;
    /* 4DF85: cmp edi, 0x29 */
    (void)lf_sub(&fl, edi, 0x29u, 0xFFFFFFFFu, 0x80000000u);
    /* 4DF88: jl 0x4df56 */
    if (CC_L(fl)) goto L_4DF56;
    /* 4DF8A: mov dword ptr [esp + 0x10], 0 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
L_4DF92:
    /* 4DF92: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 4DF96: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4DF97: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 4DF98: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 4DF9C: push 0x3ab610 */
    esp -= 4;
    U32(esp, 0) = 0x3AB610u;
    /* 4DFA1: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4DFA2: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 4DFA6: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 4DFAB: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4DFB0: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4DFB3: lea ebx, [eax + 8] */
    ebx = (eax + 0x8u);
    /* 4DFB6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFB9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFBB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFBD: jle 0x4dff9 */
    if (CC_LE(fl)) goto L_4DFF9;
    /* 4DFBF: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFC2: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 4DFC6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFC8: jmp 0x4dfd0 */
    goto L_4DFD0;
L_4DFD0:
    /* 4DFD0: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 4DFD4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4DFD6: mov ebp, dword ptr [edi + eax + 8] */
    ebp = U32((edi + eax + 0x8u), 0);
    /* 4DFDA: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 4DFDE: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4DFDF: lea edx, [ebp + 0x48] */
    edx = (ebp + 0x48u);
    /* 4DFE2: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 4DFE3: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4DFE8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFEB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFED: je 0x4dffb */
    if (CC_E(fl)) goto L_4DFFB;
    /* 4DFEF: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 4DFF1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4DFF2: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFF5: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4DFF7: jl 0x4dfd0 */
    if (CC_L(fl)) goto L_4DFD0;
L_4DFF9:
    /* 4DFF9: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_4DFFB:
    /* 4DFFB: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 4DFFF: mov dword ptr [eax*4 + 0x460b30], ebp */
    U32((eax * 4 + 0x460B30u), 0) = (uint32_t)(ebp);
    /* 4E006: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 4E00A: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E00D: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 4E011: jl 0x4df92 */
    if (CC_L(fl)) goto L_4DF92;
    /* 4E017: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E01C: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E01F: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E022: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E024: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E026: jle 0x4e05b */
    if (CC_LE(fl)) goto L_4E05B;
    /* 4E028: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E02B: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E02F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_4E031:
    /* 4E031: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 4E035: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 4E037: mov edi, dword ptr [edx + esi + 8] */
    edi = U32((edx + esi + 0x8u), 0);
    /* 4E03B: lea eax, [edi + 0x48] */
    eax = (edi + 0x48u);
    /* 4E03E: push 0x3ab604 */
    esp -= 4;
    U32(esp, 0) = 0x3AB604u;
    /* 4E043: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 4E044: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E049: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E04C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E04E: je 0x4e05d */
    if (CC_E(fl)) goto L_4E05D;
    /* 4E050: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E053: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E054: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E057: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E059: jl 0x4e031 */
    if (CC_L(fl)) goto L_4E031;
L_4E05B:
    /* 4E05B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E05D:
    /* 4E05D: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E062: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E065: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E068: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E06A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E06C: mov dword ptr [0x460cf8], edi */
    U32(0x00460CF8u, 0) = (uint32_t)(edi);
    /* 4E072: jle 0x4e0aa */
    if (CC_LE(fl)) goto L_4E0AA;
    /* 4E074: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E077: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E07B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4E07D: lea ecx, [ecx] */
    ecx = (ecx);
L_4E080:
    /* 4E080: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 4E084: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 4E086: mov edi, dword ptr [edx + esi + 8] */
    edi = U32((edx + esi + 0x8u), 0);
    /* 4E08A: lea eax, [edi + 0x48] */
    eax = (edi + 0x48u);
    /* 4E08D: push 0x3ab5f4 */
    esp -= 4;
    U32(esp, 0) = 0x3AB5F4u;
    /* 4E092: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 4E093: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E098: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E09B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E09D: je 0x4e0ac */
    if (CC_E(fl)) goto L_4E0AC;
    /* 4E09F: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E0A2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E0A3: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0A6: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0A8: jl 0x4e080 */
    if (CC_L(fl)) goto L_4E080;
L_4E0AA:
    /* 4E0AA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E0AC:
    /* 4E0AC: mov dword ptr [0x460b84], edi */
    U32(0x00460B84u, 0) = (uint32_t)(edi);
    /* 4E0B2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0B4: jmp 0x4e0c0 */
    goto L_4E0C0;
L_4E0C0:
    /* 4E0C0: mov ecx, dword ptr [edi + 0x388920] */
    ecx = U32((edi + 0x388920u), 0);
    /* 4E0C6: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 4E0CC: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E0CD: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, U32(esp, 0));
    esp += 4;
    /* 4E0D2: mov dword ptr [edi + 0x460cb0], eax */
    U32((edi + 0x460CB0u), 0) = (uint32_t)(eax);
    /* 4E0D8: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0DB: cmp edi, 0x44 */
    (void)lf_sub(&fl, edi, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0DE: jl 0x4e0c0 */
    if (CC_L(fl)) goto L_4E0C0;
    /* 4E0E0: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E0E5: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E0E8: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E0EB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0ED: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0EF: jle 0x4e133 */
    if (CC_LE(fl)) goto L_4E133;
    /* 4E0F1: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0F4: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E0F8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4E0FA: lea ebx, [ebx] */
    ebx = (ebx);
L_4E100:
    /* 4E100: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4E104: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4E106: mov edi, dword ptr [esi + eax + 8] */
    edi = U32((esi + eax + 0x8u), 0);
    /* 4E10A: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* 4E10D: push 0x3ab690 */
    esp -= 4;
    U32(esp, 0) = 0x3AB690u;
    /* 4E112: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E113: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E118: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E11B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E11D: je 0x4e2cb */
    if (CC_E(fl)) goto L_4E2CB;
    /* 4E123: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E126: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E127: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E12A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E12C: jl 0x4e100 */
    if (CC_L(fl)) goto L_4E100;
    /* 4E12E: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
L_4E133:
    /* 4E133: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E135:
    /* 4E135: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E138: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E13B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E13D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E13F: mov dword ptr [0x460cf4], edi */
    U32(0x00460CF4u, 0) = (uint32_t)(edi);
    /* 4E145: jle 0x4e183 */
    if (CC_LE(fl)) goto L_4E183;
    /* 4E147: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E14A: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E14E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_4E150:
    /* 4E150: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4E154: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4E156: mov edi, dword ptr [esi + eax + 8] */
    edi = U32((esi + eax + 0x8u), 0);
    /* 4E15A: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* 4E15D: push 0x3ab684 */
    esp -= 4;
    U32(esp, 0) = 0x3AB684u;
    /* 4E162: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E163: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E168: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E16B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E16D: je 0x4e2d5 */
    if (CC_E(fl)) goto L_4E2D5;
    /* 4E173: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E176: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E177: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E17A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E17C: jl 0x4e150 */
    if (CC_L(fl)) goto L_4E150;
    /* 4E17E: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
L_4E183:
    /* 4E183: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E185:
    /* 4E185: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E188: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E18B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E18D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E18F: mov dword ptr [0x460c04], edi */
    U32(0x00460C04u, 0) = (uint32_t)(edi);
    /* 4E195: jle 0x4e1d3 */
    if (CC_LE(fl)) goto L_4E1D3;
    /* 4E197: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E19A: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E19E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_4E1A0:
    /* 4E1A0: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4E1A4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4E1A6: mov edi, dword ptr [esi + eax + 8] */
    edi = U32((esi + eax + 0x8u), 0);
    /* 4E1AA: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* 4E1AD: push 0x3ab678 */
    esp -= 4;
    U32(esp, 0) = 0x3AB678u;
    /* 4E1B2: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E1B3: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E1B8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1BD: je 0x4e2df */
    if (CC_E(fl)) goto L_4E2DF;
    /* 4E1C3: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E1C6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E1C7: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1CA: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1CC: jl 0x4e1a0 */
    if (CC_L(fl)) goto L_4E1A0;
    /* 4E1CE: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
L_4E1D3:
    /* 4E1D3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E1D5:
    /* 4E1D5: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E1D8: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E1DB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1DD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1DF: mov dword ptr [0x460c00], edi */
    U32(0x00460C00u, 0) = (uint32_t)(edi);
    /* 4E1E5: jle 0x4e223 */
    if (CC_LE(fl)) goto L_4E223;
    /* 4E1E7: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E1EA: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E1EE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_4E1F0:
    /* 4E1F0: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4E1F4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4E1F6: mov edi, dword ptr [esi + eax + 8] */
    edi = U32((esi + eax + 0x8u), 0);
    /* 4E1FA: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* 4E1FD: push 0x3ab65c */
    esp -= 4;
    U32(esp, 0) = 0x3AB65Cu;
    /* 4E202: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E203: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E208: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E20B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E20D: je 0x4e2e9 */
    if (CC_E(fl)) goto L_4E2E9;
    /* 4E213: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E216: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E217: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E21A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E21C: jl 0x4e1f0 */
    if (CC_L(fl)) goto L_4E1F0;
    /* 4E21E: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
L_4E223:
    /* 4E223: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E225:
    /* 4E225: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E228: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E22B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E22D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E22F: mov dword ptr [0x460b80], edi */
    U32(0x00460B80u, 0) = (uint32_t)(edi);
    /* 4E235: jle 0x4e273 */
    if (CC_LE(fl)) goto L_4E273;
    /* 4E237: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E23A: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E23E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_4E240:
    /* 4E240: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4E244: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4E246: mov edi, dword ptr [esi + eax + 8] */
    edi = U32((esi + eax + 0x8u), 0);
    /* 4E24A: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* 4E24D: push 0x3ab668 */
    esp -= 4;
    U32(esp, 0) = 0x3AB668u;
    /* 4E252: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E253: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E258: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E25B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E25D: je 0x4e2f3 */
    if (CC_E(fl)) goto L_4E2F3;
    /* 4E263: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E266: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E267: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E26A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E26C: jl 0x4e240 */
    if (CC_L(fl)) goto L_4E240;
    /* 4E26E: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
L_4E273:
    /* 4E273: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_4E275:
    /* 4E275: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4E278: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 4E27B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E27D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E27F: mov dword ptr [0x460cfc], edi */
    U32(0x00460CFCu, 0) = (uint32_t)(edi);
    /* 4E285: jle 0x4e2ba */
    if (CC_LE(fl)) goto L_4E2BA;
    /* 4E287: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E28A: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4E28E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_4E290:
    /* 4E290: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 4E294: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 4E296: mov edi, dword ptr [esi + eax + 8] */
    edi = U32((esi + eax + 0x8u), 0);
    /* 4E29A: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* 4E29D: push 0x3ab64c */
    esp -= 4;
    U32(esp, 0) = 0x3AB64Cu;
    /* 4E2A2: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 4E2A3: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 4E2A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E2AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E2AD: je 0x4e2fd */
    if (CC_E(fl)) goto L_4E2FD;
    /* 4E2AF: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 4E2B2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4E2B3: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E2B6: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E2B8: jl 0x4e290 */
    if (CC_L(fl)) goto L_4E290;
L_4E2BA:
    /* 4E2BA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4E2BB: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4E2BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4E2BE: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4E2BF: mov dword ptr [0x460d00], eax */
    U32(0x00460D00u, 0) = (uint32_t)(eax);
    /* 4E2C4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 4E2C6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4E2C7: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E2CA: ret  */
    goto Lret;
L_4E2CB:
    /* 4E2CB: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E2D0: jmp 0x4e135 */
    goto L_4E135;
L_4E2D5:
    /* 4E2D5: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E2DA: jmp 0x4e185 */
    goto L_4E185;
L_4E2DF:
    /* 4E2DF: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E2E4: jmp 0x4e1d5 */
    goto L_4E1D5;
L_4E2E9:
    /* 4E2E9: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E2EE: jmp 0x4e225 */
    goto L_4E225;
L_4E2F3:
    /* 4E2F3: mov eax, dword ptr [0x4d23a0] */
    eax = U32(0x004D23A0u, 0);
    /* 4E2F8: jmp 0x4e275 */
    goto L_4E275;
L_4E2FD:
    /* 4E2FD: mov dword ptr [0x460d00], edi */
    U32(0x00460D00u, 0) = (uint32_t)(edi);
    /* 4E303: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4E304: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4E305: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4E306: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 4E308: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4E309: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4E30C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
