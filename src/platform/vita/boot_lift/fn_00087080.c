/* 0x00087080 — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_00242AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087080(uint32_t eax)
{
    XB_COV(2107);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_87080: ;
    /* 87080: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 87083: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87084: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87085: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87086: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87087: mov edi, eax */
    edi = eax;
    /* 87089: movzx ebp, word ptr [edi + 4] */
    ebp = U16((edi + 0x4u), 0);
    /* 8708D: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* 87090: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 87095: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
    /* 8709A: mov ebx, dword ptr [0x57bfd0] */
    ebx = U32(0x0057BFD0u, 0);
    /* 870A0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 870A1: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 870A4: jl 0x870aa */
    if (CC_L(fl)) goto L_870AA;
    /* 870A6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 870A8: jmp 0x870ae */
    goto L_870AE;
L_870AA: ;
    /* 870AA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 870AC: jne 0x870d0 */
    if (CC_NE(fl)) goto L_870D0;
L_870AE: ;
    /* 870AE: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 870B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 870B5: je 0x870cb */
    if (CC_E(fl)) goto L_870CB;
    /* 870B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 870B8: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* 870BD: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 870C0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 870C3: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 870C5: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* 870C9: jne 0x870d0 */
    if (CC_NE(fl)) goto L_870D0;
L_870CB: ;
    /* 870CB: mov ebx, 1 */
    ebx = 0x1u;
L_870D0: ;
    /* 870D0: sub ebx, 0 */
    ebx = lf_sub(&fl, ebx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 870D3: je 0x870fc */
    if (CC_E(fl)) goto L_870FC;
    /* 870D5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 870D6: je 0x870eb */
    if (CC_E(fl)) goto L_870EB;
    /* 870D8: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 870D9: jne 0x8710d */
    if (CC_NE(fl)) goto L_8710D;
    /* 870DB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 870E0: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 870E3: mov eax, dword ptr [ecx + 0x2c4] */
    eax = U32((ecx + 0x2C4u), 0);
    /* 870E9: jmp 0x87111 */
    goto L_87111;
L_870EB: ;
    /* 870EB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 870F1: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 870F4: mov eax, dword ptr [eax + 0x2bc] */
    eax = U32((eax + 0x2BCu), 0);
    /* 870FA: jmp 0x87111 */
    goto L_87111;
L_870FC: ;
    /* 870FC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 87102: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 87105: mov eax, dword ptr [edx + 0x2c0] */
    eax = U32((edx + 0x2C0u), 0);
    /* 8710B: jmp 0x87111 */
    goto L_87111;
L_8710D: ;
    /* 8710D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_87111: ;
    /* 87111: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 87114: mov eax, dword ptr [0x56c754] */
    eax = U32(0x0056C754u, 0);
    /* 87119: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8711A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8711C: mov byte ptr [edi + 0x34], 0 */
    U8((edi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 87120: mov byte ptr [edi + 0x35], 0 */
    U8((edi + 0x35u), 0) = (uint8_t)(0x0u);
    /* 87124: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 87127: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87128: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87129: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 8712E: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 87133: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 87138: mov word ptr [esi + 2], 7 */
    U16((esi + 0x2u), 0) = (uint16_t)(0x7u);
    /* 8713E: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 87143: mov word ptr [esi], bp */
    U16((esi), 0) = (uint16_t)(LO16(ebp));
    /* 87146: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 8714B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 8714D: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 87152: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 87157: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87158: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87159: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8715A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8715B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8715E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
