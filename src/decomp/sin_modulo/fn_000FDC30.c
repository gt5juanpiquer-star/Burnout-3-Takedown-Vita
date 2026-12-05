// @difftest args=s0:k00500000 ret=f32 calls=fn_00020DD0:|fn_000FC280:edx,s0:pop|fn_001049F0:edx,ebx,edi|fn_001B8210:ebx,edi:ptr|fn_001BDD30:edi,ebx|fn_00214B50:|fn_00214BF0:s0,s1,s2|fn_00214CC0:s0 virtuales=t0 campos=a0+0x937C:vtab,a0+0x9A50:idx2,a0+0x30E1C:idx2 globales=D_0057C0CC:idx2 zonas=16 cases=1500 min=150 finitos=1
/* 0x000FDC30 — elevado automáticamente de 635 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 635 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

float fn_000FDC30(uint32_t a_s0)
{
    XB_COV(295);
    XB_SIN_ENT("fn_000FDC30"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* FDC30: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FDC33: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FDC3B: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* FDC3C: mov ebp, dword ptr [esp + 0x14] */
    ebp = U32((esp + 0x14u), 0);
    /* FDC40: mov eax, dword ptr [ebp + 0x9a50] */
    eax = U32((ebp + 0x9A50u), 0);
    /* FDC46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDC48: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* FDC4E: je 0xfde68 */
    if (CC_E(fl)) goto L_FDE68;
    /* FDC54: mov eax, dword ptr [ebp + 0x30e1c] */
    eax = U32((ebp + 0x30E1Cu), 0);
    /* FDC5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDC5C: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* FDC5D: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* FDC5E: jne 0xfdcad */
    if (CC_NE(fl)) goto L_FDCAD;
    /* FDC60: mov al, byte ptr [0x57c0cc] */
    SET_LO8(eax, U8(0x0057C0CCu, 0));
    /* FDC65: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FDC67: je 0xfde66 */
    if (CC_E(fl)) goto L_FDE66;
    /* FDC6D: mov eax, dword ptr [ebp + 0x937c] */
    eax = U32((ebp + 0x937Cu), 0);
    /* FDC73: lea edi, [ebp + 0x937c] */
    edi = (ebp + 0x937Cu);
    /* FDC79: mov ecx, edi */
    ecx = edi;
    /* FDC7B: call dword ptr [eax + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x78u), 0))(ecx);
    /* FDC7E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FDC81: je 0xfde66 */
    if (CC_E(fl)) goto L_FDE66;
    /* FDC87: mov ebx, eax */
    ebx = eax;
    /* FDC89: call 0x1bdd30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BDD30)(edi, ebx);
    /* FDC8E: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* FDC90: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* FDC92: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* FDC94: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* FDC95: call 0x214b50 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_00214B50)();
    /* FDC9A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* FDC9D: mov dword ptr [ebp + 0x30e1c], eax */
    U32((ebp + 0x30E1Cu), 0) = (uint32_t)(eax);
    /* FDCA3: mov dword ptr [ebp + 0x30e20], 0xffffffff */
    U32((ebp + 0x30E20u), 0) = (uint32_t)(0xFFFFFFFFu);
L_FDCAD:
    /* FDCAD: cmp dword ptr [ebp + 0x30e20], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x30E20u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FDCB4: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* FDCB5: je 0xfddbc */
    if (CC_E(fl)) goto L_FDDBC;
    /* FDCBB: mov ecx, dword ptr [ebp + 0x30e1c] */
    ecx = U32((ebp + 0x30E1Cu), 0);
    /* FDCC1: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* FDCC2: call 0x20dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00020DD0)();
    /* FDCC7: mov ecx, dword ptr [ebp + 0x30e1c] */
    ecx = U32((ebp + 0x30E1Cu), 0);
    /* FDCCD: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* FDCD1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* FDCD2: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* FDCD6: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* FDCD7: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* FDCD8: call 0x214cc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00214CC0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32));
    /* FDCDD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* FDCE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDCE2: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* FDCE6: je 0xfde65 */
    if (CC_E(fl)) goto L_FDE65;
    /* FDCEC: mov ebx, dword ptr [ebp + 0x30e20] */
    ebx = U32((ebp + 0x30E20u), 0);
    /* FDCF2: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* FDCF7: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* FDCFC: mov esi, eax */
    esi = eax;
    /* FDCFE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* FDD00: je 0xfdda4 */
    if (CC_E(fl)) goto L_FDDA4;
    /* FDD06: mov eax, dword ptr [esi + 0x4f0] */
    eax = U32((esi + 0x4F0u), 0);
    /* FDD0C: mov ebx, 1 */
    ebx = 0x1u;
    /* FDD11: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FDD13: jne 0xfdda4 */
    if (CC_NE(fl)) goto L_FDDA4;
    /* FDD19: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* FDD1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDD1F: jle 0xfdd9a */
    if (CC_LE(fl)) goto L_FDD9A;
    /* FDD21: mov dword ptr [esi + 0x4f0], 2 */
    U32((esi + 0x4F0u), 0) = (uint32_t)(0x2u);
    /* FDD2B: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* FDD2F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* FDD30: mov edx, esi */
    edx = esi;
    /* FDD32: call 0xfc280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000FC280)(edx, U32(esp, 0));
    esp += 4;
    /* FDD37: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* FDD3B: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* FDD3E: mov al, byte ptr [esi + 0x5c0] */
    SET_LO8(eax, U8((esi + 0x5C0u), 0));
    /* FDD44: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* FDD46: je 0xfdd50 */
    if (CC_E(fl)) goto L_FDD50;
    /* FDD48: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* FDD4A: mov byte ptr [esi + 0x5c0], al */
    U8((esi + 0x5C0u), 0) = (uint8_t)(LO8(eax));
L_FDD50:
    /* FDD50: mov al, byte ptr [esi + 0x5c0] */
    SET_LO8(eax, U8((esi + 0x5C0u), 0));
    /* FDD56: mov cx, word ptr [0x4a2144] */
    SET_LO16(ecx, U16(0x004A2144u, 0));
    /* FDD5D: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FDD63: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* FDD65: mov byte ptr [esi + 0x5c2], bl */
    U8((esi + 0x5C2u), 0) = (uint8_t)(LO8(ebx));
    /* FDD6B: mov byte ptr [esi + 0x5c3], 6 */
    U8((esi + 0x5C3u), 0) = (uint8_t)(0x6u);
    /* FDD72: mov word ptr [esi + 0x5cc], cx */
    U16((esi + 0x5CCu), 0) = (uint16_t)(LO16(ecx));
    /* FDD79: mov byte ptr [esi + 0x5c0], al */
    U8((esi + 0x5C0u), 0) = (uint8_t)(LO8(eax));
    /* FDD7F: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* FDD82: lea edi, [esi + 0x14] */
    edi = (esi + 0x14u);
    /* FDD85: lea ebx, [ebp + 0xfac] */
    ebx = (ebp + 0xFACu);
    /* FDD8B: movss dword ptr [esi + 0x5d0], xmm0 */
    U32((esi + 0x5D0u), 0) = xm0.u[0];
    /* FDD93: call 0x1049f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001049F0)(edx, ebx, edi);
    /* FDD98: jmp 0xfdda4 */
    goto L_FDDA4;
L_FDD9A:
    /* FDD9A: mov dword ptr [esi + 0x4f0], 4 */
    U32((esi + 0x4F0u), 0) = (uint32_t)(0x4u);
L_FDDA4:
    /* FDDA4: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FDDAA: mov dword ptr [ebp + 0x30e20], 0xffffffff */
    U32((ebp + 0x30E20u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* FDDB4: movss dword ptr [ebp + 0x30e24], xmm0 */
    U32((ebp + 0x30E24u), 0) = xm0.u[0];
L_FDDBC:
    /* FDDBC: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* FDDC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDDC4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* FDDC6: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* FDDCA: jle 0xfde12 */
    if (CC_LE(fl)) goto L_FDE12;
    /* FDDCC: lea esp, [esp] */
    esp = (esp);
L_FDDD0:
    /* FDDD0: mov esi, dword ptr [eax*4 + 0x572d38] */
    esi = U32((eax * 4 + 0x572D38u), 0);
    /* FDDD7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* FDDD9: je 0xfde09 */
    if (CC_E(fl)) goto L_FDE09;
    /* FDDDB: cmp dword ptr [ebp + 0x30e20], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x30E20u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FDDE2: jne 0xfde09 */
    if (CC_NE(fl)) goto L_FDE09;
    /* FDDE4: mov ecx, dword ptr [esi + 0x4f0] */
    ecx = U32((esi + 0x4F0u), 0);
    /* FDDEA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FDDEC: jne 0xfde09 */
    if (CC_NE(fl)) goto L_FDE09;
    /* FDDEE: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* FDDF1: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* FDDF6: call 0x1bdd30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BDD30)(edi, ebx);
    /* FDDFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDDFD: jne 0xfde6f */
    if (CC_NE(fl)) goto L_FDE6F;
    /* FDDFF: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* FDE05: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
L_FDE09:
    /* FDE09: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FDE0A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FDE0C: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* FDE10: jl 0xfddd0 */
    if (CC_L(fl)) goto L_FDDD0;
L_FDE12:
    /* FDE12: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FDE18: subss xmm0, dword ptr [ebp + 0x30e24] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x30E24u), 0);
    /* FDE20: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FDE28: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* FDE2B: ja 0xfde65 */
    if (CC_A(fl)) goto L_FDE65;
    /* FDE2D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FDE2F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* FDE31: jle 0xfde65 */
    if (CC_LE(fl)) goto L_FDE65;
    /* FDE33: mov esi, 4 */
    esi = 0x4u;
    /* FDE38: jmp 0xfde40 */
    goto L_FDE40;
L_FDE40:
    /* FDE40: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* FDE47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FDE49: je 0xfde60 */
    if (CC_E(fl)) goto L_FDE60;
    /* FDE4B: cmp dword ptr [eax + 0x4f0], 2 */
    (void)lf_sub(&fl, U32((eax + 0x4F0u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* FDE52: jne 0xfde60 */
    if (CC_NE(fl)) goto L_FDE60;
    /* FDE54: mov dword ptr [eax + 0x4f0], esi */
    U32((eax + 0x4F0u), 0) = (uint32_t)(esi);
    /* FDE5A: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
L_FDE60:
    /* FDE60: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FDE61: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FDE63: jl 0xfde40 */
    if (CC_L(fl)) goto L_FDE40;
L_FDE65:
    /* FDE65: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_FDE66:
    /* FDE66: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* FDE67: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_FDE68:
    /* FDE68: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FDE69: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FDE6C: ret 4 */
    goto Lret;
L_FDE6F:
    /* FDE6F: mov edx, dword ptr [ebp + 0x30e1c] */
    edx = U32((ebp + 0x30E1Cu), 0);
    /* FDE75: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* FDE76: push 0x3e8 */
    esp -= 4;
    U32(esp, 0) = 0x3E8u;
    /* FDE7B: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* FDE7C: call 0x214bf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00214BF0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* FDE81: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* FDE84: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FDE8C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FDE8F: mov dword ptr [esi + 0x4f0], 1 */
    U32((esi + 0x4F0u), 0) = (uint32_t)(0x1u);
    /* FDE99: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* FDE9A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* FDE9B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FDE9C: mov dword ptr [ebp + 0x30e20], eax */
    U32((ebp + 0x30E20u), 0) = (uint32_t)(eax);
    /* FDEA2: movss dword ptr [ebp + 0x30e24], xmm0 */
    U32((ebp + 0x30E24u), 0) = xm0.u[0];
    /* FDEAA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FDEAB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FDEAE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

