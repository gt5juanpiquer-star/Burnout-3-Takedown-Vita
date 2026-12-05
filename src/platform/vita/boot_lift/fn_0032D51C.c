/* 0x0032D51C — elevado automáticamente de 175 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244990(void);
extern void fn_002461A0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032D51C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7882);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32D51C: ;
    /* 32D51C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D51D: mov ebp, esp */
    ebp = esp;
    /* 32D51F: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D522: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D523: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32D526: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D527: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D529: mov edi, esi */
    edi = esi;
    /* 32D52B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D52C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D52D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D52E: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 32D530: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 32D533: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32D535: or eax, dword ptr [edi + 4] */
    eax = lf_logic(&fl, eax | U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32D538: jne 0x32d553 */
    if (CC_NE(fl)) goto L_32D553;
    /* 32D53A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32D53D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D53F: mov word ptr [esi], 0x7b2 */
    U16((esi), 0) = (uint16_t)(0x7B2u);
    /* 32D544: mov byte ptr [esi + 2], 1 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x1u);
    /* 32D548: mov byte ptr [esi + 3], 1 */
    U8((esi + 0x3u), 0) = (uint8_t)(0x1u);
    /* 32D54C: je 0x32d5c1 */
    if (CC_E(fl)) goto L_32D5C1;
    /* 32D54E: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D551: jmp 0x32d5c1 */
    goto L_32D5C1;
L_32D553: ;
    /* 32D553: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32D556: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D557: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D558: call dword ptr [0x36bc5c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC5Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32D55E: mov ax, word ptr [ebp - 0x10] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF0u), 0));
    /* 32D562: cmp ax, 0x7f5 */
    (void)lf_sub(&fl, LO16(eax), 0x7F5u, 0xFFFFu, 0x8000u);
    /* 32D566: jle 0x32d56f */
    if (CC_LE(fl)) goto L_32D56F;
    /* 32D568: mov word ptr [esi], 0x7f5 */
    U16((esi), 0) = (uint16_t)(0x7F5u);
    /* 32D56D: jmp 0x32d572 */
    goto L_32D572;
L_32D56F: ;
    /* 32D56F: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
L_32D572: ;
    /* 32D572: mov al, byte ptr [ebp - 0xe] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF2u), 0));
    /* 32D575: and word ptr [esi + 8], 0 */
    U16((esi + 0x8u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x8u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 32D57A: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D57E: mov byte ptr [esi + 2], al */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 32D581: mov al, byte ptr [ebp - 0xc] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF4u), 0));
    /* 32D584: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 32D587: mov al, byte ptr [ebp - 0xa] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF6u), 0));
    /* 32D58A: mov byte ptr [esi + 4], al */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 32D58D: mov al, byte ptr [ebp - 8] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF8u), 0));
    /* 32D590: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 32D593: mov al, byte ptr [ebp - 6] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFAu), 0));
    /* 32D596: mov byte ptr [esi + 6], al */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(eax));
    /* 32D599: je 0x32d5bc */
    if (CC_E(fl)) goto L_32D5BC;
    /* 32D59B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D59D: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 32D59F: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5A2: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5A4: call 0x244990 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 32D5A9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D5AB: push 0xf4240 */
    esp -= 4;
    P_U32(esp, 0) = 0xF4240u;
    /* 32D5B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5B2: call 0x2461a0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_002461A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 32D5B7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 32D5BA: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_32D5BC: ;
    /* 32D5BC: and word ptr [esi + 0xc], 0 */
    U16((esi + 0xCu), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0xCu), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_32D5C1: ;
    /* 32D5C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32D5C2: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* 32D5C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D5C7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D5C8: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
