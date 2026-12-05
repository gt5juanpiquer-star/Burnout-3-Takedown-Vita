/* 0x000DC7E0 — elevado automáticamente de 3693 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `StartFlag`, `CarArrow` (the cursor — `FUN_000DC3E0` binds it by name at */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_0002DEF0(void);
extern void fn_000D7120(void);
extern void fn_000DDA30(void);
extern void fn_000E15F0(void);
extern void fn_000F6CE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DC7E0(uint32_t edi)
{
    XB_COV(2755);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000DC7E0 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000DC7E0 #%u", kn); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_DC7E0: ;
    /* DC7E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC7E1: mov ebp, esp */
    ebp = esp;
    /* DC7E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DC7E6: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* DC7E9: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* DC7EE: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* DC7F2: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* DC7F6: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* DC7F9: lea edx, [eax + 0xa] */
    edx = (eax + 0xAu);
    /* DC7FC: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* DC800: lea ecx, [eax + 0x11] */
    ecx = (eax + 0x11u);
    /* DC803: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC804: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* DC808: lea edx, [eax + 0x12] */
    edx = (eax + 0x12u);
    /* DC80B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC80C: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* DC812: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* DC816: lea ecx, [eax + 0x13] */
    ecx = (eax + 0x13u);
    /* DC819: lea ebx, [eax + 0xf] */
    ebx = (eax + 0xFu);
    /* DC81C: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* DC820: mov edx, dword ptr [0x44d37c] */
    edx = U32(0x0044D37Cu, 0);
    /* DC826: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* DC829: push 0x3abb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ABB9Cu;
    /* DC82E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* DC832: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* DC836: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* DC83A: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* DC83F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DC843: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DC847: mov eax, dword ptr [edi + 0x27c] */
    eax = U32((edi + 0x27Cu), 0);
    /* DC84D: mov eax, dword ptr [edi + eax*4 + 0x78c] */
    eax = U32((edi + eax * 4 + 0x78Cu), 0);
    /* DC854: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DC856: mov word ptr [edi + 0x250], dx */
    U16((edi + 0x250u), 0) = (uint16_t)(LO16(edx));
    /* DC85D: mov word ptr [edi + 0x252], ax */
    U16((edi + 0x252u), 0) = (uint16_t)(LO16(eax));
    /* DC864: mov byte ptr [edi + 0x8e5], 0xff */
    U8((edi + 0x8E5u), 0) = (uint8_t)(0xFFu);
    /* DC86B: mov dword ptr [edi + 0x8dc], edx */
    U32((edi + 0x8DCu), 0) = (uint32_t)(edx);
    /* DC871: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* DC874: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DC877: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DC879: jne 0xdc87f */
    if (CC_NE(fl)) goto L_DC87F;
    /* DC87B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC87D: jmp 0xdc8a8 */
    goto L_DC8A8;
L_DC87F: ;
    /* DC87F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DC881: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* DC884: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DC886: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DC888: je 0xdc891 */
    if (CC_E(fl)) goto L_DC891;
    /* DC88A: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_DC891: ;
    /* DC891: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DC895: mov ecx, dword ptr [edx + 0x44] */
    ecx = U32((edx + 0x44u), 0);
    /* DC898: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DC89A: jne 0xdc8a0 */
    if (CC_NE(fl)) goto L_DC8A0;
    /* DC89C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DC89E: jmp 0xdc8a5 */
    goto L_DC8A5;
L_DC8A0: ;
    /* DC8A0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DC8A2: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DC8A5: ;
    /* DC8A5: mov dword ptr [edx + 0x44], eax */
    U32((edx + 0x44u), 0) = (uint32_t)(eax);
L_DC8A8: ;
    /* DC8A8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC8B0: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* DC8B3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DC8B7: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* DC8BA: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* DC8BF: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* DC8C4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC8C7: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* DC8CC: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* DC8D1: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* DC8D6: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* DC8DB: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* DC8E0: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* DC8E5: mov dword ptr [edi + 0x24c], eax */
    U32((edi + 0x24Cu), 0) = (uint32_t)(eax);
    /* DC8EB: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* DC8EF: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* DC8F4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* DC8F9: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* DC8FE: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* DC903: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* DC908: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* DC90D: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* DC912: mov edx, dword ptr [edi + 0x24c] */
    edx = U32((edi + 0x24Cu), 0);
    /* DC918: movss xmm0, dword ptr [0x5719c0] */
    xm0.u[0] = U32(0x005719C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC920: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DC926: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* DC92A: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* DC92C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* DC930: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DC936: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DC93A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* DC93D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DC943: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DC946: mov dword ptr [edx + ebx], 8 */
    U32((edx + ebx), 0) = (uint32_t)(0x8u);
    /* DC94D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DC953: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DC956: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* DC95A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DC95C: mov dword ptr [ecx + eax], 0x10 */
    U32((ecx + eax), 0) = (uint32_t)(0x10u);
    /* DC963: cmp word ptr [edi + 0x252], bx */
    (void)lf_sub(&fl, U16((edi + 0x252u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* DC96A: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* DC96E: jbe 0xdc9ca */
    if (CC_BE(fl)) goto L_DC9CA;
    /* DC970: lea esi, [edi + 0xa4] */
    esi = (edi + 0xA4u);
L_DC976: ;
    /* DC976: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DC979: jne 0xdc992 */
    if (CC_NE(fl)) goto L_DC992;
    /* DC97B: mov edx, dword ptr [edi + 0x24c] */
    edx = U32((edi + 0x24Cu), 0);
    /* DC981: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* DC985: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC986: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DC98B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DC990: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_DC992: ;
    /* DC992: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* DC995: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC997: jne 0xdc9b1 */
    if (CC_NE(fl)) goto L_DC9B1;
    /* DC999: mov eax, dword ptr [edi + 0x24c] */
    eax = U32((edi + 0x24Cu), 0);
    /* DC99F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC9A0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DC9A4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DC9A9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DC9AE: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_DC9B1: ;
    /* DC9B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DC9B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DC9B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC9B6: call 0xd7120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D7120)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DC9BB: movzx ecx, word ptr [edi + 0x252] */
    ecx = U16((edi + 0x252u), 0);
    /* DC9C2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DC9C3: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DC9C6: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DC9C8: jl 0xdc976 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DC976; }
L_DC9CA: ;
    /* DC9CA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* DC9CC: mov byte ptr [edi + 0x8e7], al */
    U8((edi + 0x8E7u), 0) = (uint8_t)(LO8(eax));
    /* DC9D2: mov byte ptr [0x4a2114], al */
    U8(0x004A2114u, 0) = (uint8_t)(LO8(eax));
    /* DC9D7: mov al, byte ptr [edi + 0x8e6] */
    SET_LO8(eax, U8((edi + 0x8E6u), 0));
    /* DC9DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DC9DF: mov dword ptr [esp + 8], 0xffffffff */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* DC9E7: jne 0xdcb26 */
    if (CC_NE(fl)) goto L_DCB26;
    /* DC9ED: mov edx, dword ptr [edi + 0x27c] */
    edx = U32((edi + 0x27Cu), 0);
    /* DC9F3: mov ebx, dword ptr [edi + edx*4 + 0x78c] */
    ebx = U32((edi + edx * 4 + 0x78Cu), 0);
    /* DC9FA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DC9FC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DC9FE: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* DCA02: jle 0xdca55 */
    if (CC_LE(fl)) goto L_DCA55;
    /* DCA04: lea esi, [edi + 0xb0] */
    esi = (edi + 0xB0u);
    /* DCA0A: lea ebx, [ebx] */
    ebx = (ebx);
L_DCA10: ;
    /* DCA10: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DCA12: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCA15: je 0xdca46 */
    if (CC_E(fl)) goto L_DCA46;
    /* DCA17: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DCA1B: movsx ecx, byte ptr [eax + ecx + 0x386] */
    ecx = SX8(U8((eax + ecx + 0x386u), 0));
    /* DCA23: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DCA25: jg 0xdca46 */
    if (CC_G(fl)) goto L_DCA46;
    /* DCA27: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCA2A: je 0xdca3b */
    if (CC_E(fl)) goto L_DCA3B;
    /* DCA2C: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* DCA32: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* DCA34: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DCA37: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DCA39: jne 0xdca46 */
    if (CC_NE(fl)) goto L_DCA46;
L_DCA3B: ;
    /* DCA3B: mov eax, dword ptr [esi - 0xc] */
    eax = U32((esi + 0xFFFFFFF4u), 0);
    /* DCA3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCA40: je 0xdca46 */
    if (CC_E(fl)) goto L_DCA46;
    /* DCA42: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
L_DCA46: ;
    /* DCA46: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DCA47: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DCA4A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCA4C: jl 0xdca10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DCA10; }
    /* DCA4E: cmp dword ptr [esp + 8], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCA53: jne 0xdcaa4 */
    if (CC_NE(fl)) goto L_DCAA4;
L_DCA55: ;
    /* DCA55: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DCA57: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DCA59: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* DCA5D: jle 0xdcaa4 */
    if (CC_LE(fl)) goto L_DCAA4;
    /* DCA5F: lea esi, [edi + 0xb0] */
    esi = (edi + 0xB0u);
L_DCA65: ;
    /* DCA65: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DCA67: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCA6A: je 0xdca9c */
    if (CC_E(fl)) goto L_DCA9C;
    /* DCA6C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DCA70: movsx ecx, byte ptr [eax + ecx + 0x386] */
    ecx = SX8(U8((eax + ecx + 0x386u), 0));
    /* DCA78: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DCA7B: jge 0xdca9c */
    if (CC_GE(fl)) goto L_DCA9C;
    /* DCA7D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCA80: je 0xdca91 */
    if (CC_E(fl)) goto L_DCA91;
    /* DCA82: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* DCA88: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* DCA8A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DCA8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DCA8F: jne 0xdca9c */
    if (CC_NE(fl)) goto L_DCA9C;
L_DCA91: ;
    /* DCA91: mov eax, dword ptr [esi - 0xc] */
    eax = U32((esi + 0xFFFFFFF4u), 0);
    /* DCA94: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCA96: je 0xdca9c */
    if (CC_E(fl)) goto L_DCA9C;
    /* DCA98: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
L_DCA9C: ;
    /* DCA9C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DCA9D: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DCAA0: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCAA2: jl 0xdca65 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DCA65; }
L_DCAA4: ;
    /* DCAA4: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* DCAA8: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
L_DCAAC: ;
    /* DCAAC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_DCAAE: ;
    /* DCAAE: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* DCAB2: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* DCAB4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DCAB5: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* DCABA: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DCABE: mov eax, 6 */
    eax = 0x6u;
    /* DCAC3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCAC6: cmp word ptr [edi + 0x252], ax */
    (void)lf_sub(&fl, U16((edi + 0x252u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* DCACD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DCAD1: jbe 0xdcfa2 */
    if (CC_BE(fl)) goto L_DCFA2;
    /* DCAD7: lea eax, [edi + 0x10c] */
    eax = (edi + 0x10Cu);
    /* DCADD: lea ecx, [ecx] */
    ecx = (ecx);
L_DCAE0: ;
    /* DCAE0: mov ecx, dword ptr [eax - 8] */
    ecx = U32((eax + 0xFFFFFFF8u), 0);
    /* DCAE3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCAE5: je 0xdcedd */
    if (CC_E(fl)) goto L_DCEDD;
    /* DCAEB: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* DCAEF: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* DCAF5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DCAF8: add ecx, -8 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCAFB: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* DCAFF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* DCB01: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCB03: je 0xdcb0d */
    if (CC_E(fl)) goto L_DCB0D;
    /* DCB05: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* DCB08: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* DCB0B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_DCB0D: ;
    /* DCB0D: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* DCB10: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCB12: je 0xdcec2 */
    if (CC_E(fl)) goto L_DCEC2;
    /* DCB18: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* DCB1A: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* DCB1C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCB1E: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* DCB21: jmp 0xdcec7 */
    goto L_DCEC7;
L_DCB26: ;
    /* DCB26: mov eax, dword ptr [edi + 0x27c] */
    eax = U32((edi + 0x27Cu), 0);
    /* DCB2C: mov ecx, dword ptr [edi + eax*4 + 0x78c] */
    ecx = U32((edi + eax * 4 + 0x78Cu), 0);
    /* DCB33: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* DCB35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DCB36: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* DCB3B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DCB3F: mov eax, dword ptr [edi + 0x27c] */
    eax = U32((edi + 0x27Cu), 0);
    /* DCB45: mov eax, dword ptr [edi + eax*4 + 0x78c] */
    eax = U32((edi + eax * 4 + 0x78Cu), 0);
    /* DCB4C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCB4F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DCB51: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCB53: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DCB57: jle 0xdcbb9 */
    if (CC_LE(fl)) goto L_DCBB9;
    /* DCB59: mov ecx, dword ptr [edi + 0x27c] */
    ecx = U32((edi + 0x27Cu), 0);
    /* DCB5F: mov ebx, dword ptr [edi + ecx*4 + 0x78c] */
    ebx = U32((edi + ecx * 4 + 0x78Cu), 0);
    /* DCB66: lea esi, [edi + 0xb0] */
    esi = (edi + 0xB0u);
    /* DCB6C: lea esp, [esp] */
    esp = (esp);
L_DCB70: ;
    /* DCB70: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DCB72: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCB75: je 0xdcba6 */
    if (CC_E(fl)) goto L_DCBA6;
    /* DCB77: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DCB7B: movsx ecx, byte ptr [eax + ecx + 0x3cf] */
    ecx = SX8(U8((eax + ecx + 0x3CFu), 0));
    /* DCB83: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DCB85: jg 0xdcba6 */
    if (CC_G(fl)) goto L_DCBA6;
    /* DCB87: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCB8A: je 0xdcb9b */
    if (CC_E(fl)) goto L_DCB9B;
    /* DCB8C: mov cl, byte ptr [eax + 0x44d428] */
    SET_LO8(ecx, U8((eax + 0x44D428u), 0));
    /* DCB92: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* DCB94: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DCB97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DCB99: jne 0xdcba6 */
    if (CC_NE(fl)) goto L_DCBA6;
L_DCB9B: ;
    /* DCB9B: mov eax, dword ptr [esi - 0xc] */
    eax = U32((esi + 0xFFFFFFF4u), 0);
    /* DCB9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCBA0: je 0xdcba6 */
    if (CC_E(fl)) goto L_DCBA6;
    /* DCBA2: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
L_DCBA6: ;
    /* DCBA6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DCBA7: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DCBAA: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCBAC: jl 0xdcb70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DCB70; }
    /* DCBAE: cmp dword ptr [esp + 8], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCBB3: jne 0xdcc1b */
    if (CC_NE(fl)) goto L_DCC1B;
    /* DCBB5: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
L_DCBB9: ;
    /* DCBB9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCBBB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* DCBBD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCBBF: jle 0xdcc1f */
    if (CC_LE(fl)) goto L_DCC1F;
    /* DCBC1: mov edx, dword ptr [edi + 0x27c] */
    edx = U32((edi + 0x27Cu), 0);
    /* DCBC7: mov eax, dword ptr [edi + edx*4 + 0x78c] */
    eax = U32((edi + edx * 4 + 0x78Cu), 0);
    /* DCBCE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DCBD2: lea edx, [edi + 0xb0] */
    edx = (edi + 0xB0u);
L_DCBD8: ;
    /* DCBD8: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* DCBDA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCBDD: je 0xdcc0d */
    if (CC_E(fl)) goto L_DCC0D;
    /* DCBDF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DCBE3: movsx ecx, byte ptr [eax + ecx + 0x3cf] */
    ecx = SX8(U8((eax + ecx + 0x3CFu), 0));
    /* DCBEB: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DCBEE: jge 0xdcc0d */
    if (CC_GE(fl)) goto L_DCC0D;
    /* DCBF0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DCBF3: je 0xdcc04 */
    if (CC_E(fl)) goto L_DCC04;
    /* DCBF5: mov cl, byte ptr [eax + 0x44d428] */
    SET_LO8(ecx, U8((eax + 0x44D428u), 0));
    /* DCBFB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* DCBFD: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DCC00: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DCC02: jne 0xdcc0d */
    if (CC_NE(fl)) goto L_DCC0D;
L_DCC04: ;
    /* DCC04: mov eax, dword ptr [edx - 0xc] */
    eax = U32((edx + 0xFFFFFFF4u), 0);
    /* DCC07: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCC09: je 0xdcc0d */
    if (CC_E(fl)) goto L_DCC0D;
    /* DCC0B: mov ebx, esi */
    ebx = esi;
L_DCC0D: ;
    /* DCC0D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* DCC11: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DCC12: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DCC15: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCC17: jl 0xdcbd8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DCBD8; }
    /* DCC19: jmp 0xdcc1f */
    goto L_DCC1F;
L_DCC1B: ;
    /* DCC1B: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
L_DCC1F: ;
    /* DCC1F: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* DCC22: mov dword ptr [esp + 8], ebx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebx);
    /* DCC26: jle 0xdcc42 */
    if (CC_LE(fl)) goto L_DCC42;
    /* DCC28: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCC2A: jle 0xdcc48 */
    if (CC_LE(fl)) goto L_DCC48;
    /* DCC2C: mov dword ptr [esp + 8], 5 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x5u);
    /* DCC34: mov esi, ebx */
    esi = ebx;
L_DCC36: ;
    /* DCC36: mov eax, edi */
    eax = edi;
    /* DCC38: call 0xe15f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E15F0)(eax);
    /* DCC3D: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DCC3E: jne 0xdcc36 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DCC36; }
    /* DCC40: jmp 0xdcc48 */
    goto L_DCC48;
L_DCC42: ;
    /* DCC42: mov dword ptr [edi + 0x9b8], ebx */
    U32((edi + 0x9B8u), 0) = (uint32_t)(ebx);
L_DCC48: ;
    /* DCC48: mov edx, dword ptr [edi + 0x27c] */
    edx = U32((edi + 0x27Cu), 0);
    /* DCC4E: cmp dword ptr [edi + edx*4 + 0x78c], 6 */
    (void)lf_sub(&fl, U32((edi + edx * 4 + 0x78Cu), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* DCC56: jle 0xdcaac */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_DCAAC; }
    /* DCC5C: mov eax, dword ptr [edi + 0x220] */
    eax = U32((edi + 0x220u), 0);
    /* DCC62: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCC64: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCC66: jne 0xdccbb */
    if (CC_NE(fl)) goto L_DCCBB;
    /* DCC68: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* DCC6C: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DCC72: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DCC78: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DCC7B: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* DCC7F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DCC81: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DCC84: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCC86: jne 0xdcc8c */
    if (CC_NE(fl)) goto L_DCC8C;
    /* DCC88: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCC8A: jmp 0xdccaf */
    goto L_DCCAF;
L_DCC8C: ;
    /* DCC8C: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DCC8E: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DCC91: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DCC93: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCC95: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCC97: je 0xdcc9c */
    if (CC_E(fl)) goto L_DCC9C;
    /* DCC99: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DCC9C: ;
    /* DCC9C: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DCC9F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCCA1: jne 0xdcca7 */
    if (CC_NE(fl)) goto L_DCCA7;
    /* DCCA3: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DCCA5: jmp 0xdccac */
    goto L_DCCAC;
L_DCCA7: ;
    /* DCCA7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DCCA9: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DCCAC: ;
    /* DCCAC: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DCCAF: ;
    /* DCCAF: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCCB2: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DCCB5: mov dword ptr [edi + 0x220], eax */
    U32((edi + 0x220u), 0) = (uint32_t)(eax);
L_DCCBB: ;
    /* DCCBB: cmp dword ptr [edi + 0x224], ebx */
    (void)lf_sub(&fl, U32((edi + 0x224u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCCC1: jne 0xdcd17 */
    if (CC_NE(fl)) goto L_DCD17;
    /* DCCC3: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* DCCC7: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DCCCC: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DCCD2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DCCD5: mov ecx, dword ptr [edx + eax + 4] */
    ecx = U32((edx + eax + 0x4u), 0);
    /* DCCD9: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* DCCDD: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DCCE0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCCE2: jne 0xdcce8 */
    if (CC_NE(fl)) goto L_DCCE8;
    /* DCCE4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCCE6: jmp 0xdcd0b */
    goto L_DCD0B;
L_DCCE8: ;
    /* DCCE8: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DCCEA: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DCCED: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DCCEF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCCF1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCCF3: je 0xdccf8 */
    if (CC_E(fl)) goto L_DCCF8;
    /* DCCF5: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DCCF8: ;
    /* DCCF8: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DCCFB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCCFD: jne 0xdcd03 */
    if (CC_NE(fl)) goto L_DCD03;
    /* DCCFF: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DCD01: jmp 0xdcd08 */
    goto L_DCD08;
L_DCD03: ;
    /* DCD03: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DCD05: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DCD08: ;
    /* DCD08: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DCD0B: ;
    /* DCD0B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCD0E: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DCD11: mov dword ptr [edi + 0x224], eax */
    U32((edi + 0x224u), 0) = (uint32_t)(eax);
L_DCD17: ;
    /* DCD17: mov eax, dword ptr [edi + 0x9b8] */
    eax = U32((edi + 0x9B8u), 0);
    /* DCD1D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCD1F: movaps xmm2, xmmword ptr [0x408570] */
    lf_load_ps(&xm2, 0x00408570u);
    /* DCD26: movaps xmm0, xmmword ptr [0x408580] */
    lf_load_ps(&xm0, 0x00408580u);
    /* DCD2D: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* DCD30: jg 0xdcd35 */
    if (CC_G(fl)) goto L_DCD35;
    /* DCD32: movaps xmm1, xmm0 */
    xm1 = xm0;
L_DCD35: ;
    /* DCD35: cmp eax, dword ptr [edi + 0x9bc] */
    (void)lf_sub(&fl, eax, U32((edi + 0x9BCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DCD3B: jge 0xdcd40 */
    if (CC_GE(fl)) goto L_DCD40;
    /* DCD3D: movaps xmm0, xmm2 */
    xm0 = xm2;
L_DCD40: ;
    /* DCD40: mov eax, dword ptr [edi + 0x220] */
    eax = U32((edi + 0x220u), 0);
    /* DCD46: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* DCD49: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DCD4D: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* DCD50: mov edx, dword ptr [0x4a3810] */
    edx = U32(0x004A3810u, 0);
    /* DCD56: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DCD59: mov edx, dword ptr [0x4a3814] */
    edx = U32(0x004A3814u, 0);
    /* DCD5F: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DCD62: mov edx, dword ptr [0x408568] */
    edx = U32(0x00408568u, 0);
    /* DCD68: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DCD6B: mov edx, dword ptr [0x40856c] */
    edx = U32(0x0040856Cu, 0);
    /* DCD71: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* DCD74: movss xmm2, dword ptr [0x408540] */
    xm2.u[0] = U32(0x00408540u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DCD7C: mulss xmm2, dword ptr [0x408550] */
    xm2.f[0] = xm2.f[0] * F32(0x00408550u, 0);
    /* DCD84: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* DCD8A: movss xmm2, dword ptr [0x408544] */
    xm2.u[0] = U32(0x00408544u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DCD92: mulss xmm2, dword ptr [0x408554] */
    xm2.f[0] = xm2.f[0] * F32(0x00408554u, 0);
    /* DCD9A: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DCD9E: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DCDA2: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* DCDA8: movss xmm2, dword ptr [0x408548] */
    xm2.u[0] = U32(0x00408548u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DCDB0: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DCDB4: subss xmm2, dword ptr [esp + 0x20] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x20u), 0);
    /* DCDBA: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DCDBE: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* DCDC4: movss xmm2, dword ptr [0x40854c] */
    xm2.u[0] = U32(0x0040854Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DCDCC: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DCDD0: subss xmm2, dword ptr [esp + 0x24] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x24u), 0);
    /* DCDD6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DCDD8: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* DCDDE: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DCDE2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DCDE5: mov edx, dword ptr [0x408550] */
    edx = U32(0x00408550u, 0);
    /* DCDEB: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DCDEE: mov edx, dword ptr [0x408554] */
    edx = U32(0x00408554u, 0);
    /* DCDF4: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DCDF7: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DCDFB: mov edx, 0x1c1e20 */
    edx = 0x1C1E20u;
    /* DCE00: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* DCE03: mov eax, dword ptr [edi + 0x224] */
    eax = U32((edi + 0x224u), 0);
    /* DCE09: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* DCE0C: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* DCE0F: mov ecx, dword ptr [0x408560] */
    ecx = U32(0x00408560u, 0);
    /* DCE15: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* DCE18: mov ecx, dword ptr [0x408564] */
    ecx = U32(0x00408564u, 0);
    /* DCE1E: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* DCE21: mov ecx, dword ptr [0x408558] */
    ecx = U32(0x00408558u, 0);
    /* DCE27: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* DCE2A: mov ecx, dword ptr [0x40855c] */
    ecx = U32(0x0040855Cu, 0);
    /* DCE30: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DCE33: movss xmm1, dword ptr [0x408540] */
    xm1.u[0] = U32(0x00408540u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DCE3B: mulss xmm1, dword ptr [0x408550] */
    xm1.f[0] = xm1.f[0] * F32(0x00408550u, 0);
    /* DCE43: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* DCE49: movss xmm1, dword ptr [0x408544] */
    xm1.u[0] = U32(0x00408544u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DCE51: mulss xmm1, dword ptr [0x408554] */
    xm1.f[0] = xm1.f[0] * F32(0x00408554u, 0);
    /* DCE59: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DCE5D: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* DCE63: movss xmm1, dword ptr [0x571ad8] */
    xm1.u[0] = U32(0x00571AD8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DCE6B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DCE6F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DCE73: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* DCE79: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* DCE7D: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* DCE83: movss xmm1, dword ptr [0x571adc] */
    xm1.u[0] = U32(0x00571ADCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DCE8B: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DCE8F: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* DCE95: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DCE97: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* DCE9D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DCEA1: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* DCEA4: mov ecx, dword ptr [0x408550] */
    ecx = U32(0x00408550u, 0);
    /* DCEAA: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* DCEAD: mov ecx, dword ptr [0x408554] */
    ecx = U32(0x00408554u, 0);
    /* DCEB3: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* DCEB6: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DCEBA: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* DCEBD: jmp 0xdcaae */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DCAAE; }
L_DCEC2: ;
    /* DCEC2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* DCEC4: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DCEC7: ;
    /* DCEC7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DCEC9: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DCECC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCECE: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* DCED0: je 0xdced5 */
    if (CC_E(fl)) goto L_DCED5;
    /* DCED2: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DCED5: ;
    /* DCED5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DCED7: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* DCEDA: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_DCEDD: ;
    /* DCEDD: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* DCEE0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCEE2: je 0xdcf33 */
    if (CC_E(fl)) goto L_DCF33;
    /* DCEE4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* DCEE8: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* DCEEE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DCEF1: add ecx, -8 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCEF4: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* DCEF8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* DCEFA: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCEFC: je 0xdcf06 */
    if (CC_E(fl)) goto L_DCF06;
    /* DCEFE: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* DCF01: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* DCF04: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_DCF06: ;
    /* DCF06: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* DCF09: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF0B: je 0xdcf18 */
    if (CC_E(fl)) goto L_DCF18;
    /* DCF0D: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* DCF0F: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* DCF11: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF13: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* DCF16: jmp 0xdcf1d */
    goto L_DCF1D;
L_DCF18: ;
    /* DCF18: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* DCF1A: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DCF1D: ;
    /* DCF1D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DCF1F: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DCF22: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF24: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* DCF26: je 0xdcf2b */
    if (CC_E(fl)) goto L_DCF2B;
    /* DCF28: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DCF2B: ;
    /* DCF2B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DCF2D: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* DCF30: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_DCF33: ;
    /* DCF33: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DCF35: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF37: je 0xdcf87 */
    if (CC_E(fl)) goto L_DCF87;
    /* DCF39: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* DCF3D: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* DCF43: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DCF46: add ecx, -8 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DCF49: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* DCF4D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* DCF4F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF51: je 0xdcf5b */
    if (CC_E(fl)) goto L_DCF5B;
    /* DCF53: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* DCF56: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* DCF59: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_DCF5B: ;
    /* DCF5B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* DCF5E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF60: je 0xdcf6d */
    if (CC_E(fl)) goto L_DCF6D;
    /* DCF62: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* DCF64: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* DCF66: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF68: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* DCF6B: jmp 0xdcf72 */
    goto L_DCF72;
L_DCF6D: ;
    /* DCF6D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* DCF6F: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DCF72: ;
    /* DCF72: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DCF74: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DCF77: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF79: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* DCF7B: je 0xdcf80 */
    if (CC_E(fl)) goto L_DCF80;
    /* DCF7D: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DCF80: ;
    /* DCF80: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DCF82: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* DCF85: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_DCF87: ;
    /* DCF87: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DCF8B: movzx edx, word ptr [edi + 0x252] */
    edx = U16((edi + 0x252u), 0);
    /* DCF92: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DCF93: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DCF96: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DCF98: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* DCF9C: jl 0xdcae0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DCAE0; }
L_DCFA2: ;
    /* DCFA2: mov ax, word ptr [esp + 8] */
    SET_LO16(eax, P_U16((esp + 0x8u), 0));
    /* DCFA7: mov cx, word ptr [esp + 0x18] */
    SET_LO16(ecx, P_U16((esp + 0x18u), 0));
    /* DCFAC: mov word ptr [edi + 0x250], ax */
    U16((edi + 0x250u), 0) = (uint16_t)(LO16(eax));
    /* DCFB3: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* DCFB7: mov word ptr [edi + 0x252], cx */
    U16((edi + 0x252u), 0) = (uint16_t)(LO16(ecx));
    /* DCFBE: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DCFC4: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DCFCA: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DCFCD: mov ecx, dword ptr [eax + edx + 4] */
    ecx = U32((eax + edx + 0x4u), 0);
    /* DCFD1: lea edx, [eax + edx + 4] */
    edx = (eax + edx + 0x4u);
    /* DCFD5: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DCFD8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCFDA: jne 0xdcfe0 */
    if (CC_NE(fl)) goto L_DCFE0;
    /* DCFDC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DCFDE: jmp 0xdd003 */
    goto L_DD003;
L_DCFE0: ;
    /* DCFE0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DCFE2: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DCFE5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DCFE7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCFE9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCFEB: je 0xdcff0 */
    if (CC_E(fl)) goto L_DCFF0;
    /* DCFED: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DCFF0: ;
    /* DCFF0: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DCFF3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DCFF5: jne 0xdcffb */
    if (CC_NE(fl)) goto L_DCFFB;
    /* DCFF7: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DCFF9: jmp 0xdd000 */
    goto L_DD000;
L_DCFFB: ;
    /* DCFFB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DCFFD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD000: ;
    /* DD000: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD003: ;
    /* DD003: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* DD007: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD00A: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD00D: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DD013: mov dword ptr [edi + 0x230], eax */
    U32((edi + 0x230u), 0) = (uint32_t)(eax);
    /* DD019: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DD01E: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* DD022: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD024: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD027: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD029: jne 0xdd02f */
    if (CC_NE(fl)) goto L_DD02F;
    /* DD02B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD02D: jmp 0xdd052 */
    goto L_DD052;
L_DD02F: ;
    /* DD02F: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD031: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD034: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD036: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD038: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD03A: je 0xdd03f */
    if (CC_E(fl)) goto L_DD03F;
    /* DD03C: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD03F: ;
    /* DD03F: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD042: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD044: jne 0xdd04a */
    if (CC_NE(fl)) goto L_DD04A;
    /* DD046: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD048: jmp 0xdd04f */
    goto L_DD04F;
L_DD04A: ;
    /* DD04A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD04C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD04F: ;
    /* DD04F: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD052: ;
    /* DD052: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD055: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD058: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DD05E: mov dword ptr [edi + 0x234], eax */
    U32((edi + 0x234u), 0) = (uint32_t)(eax);
    /* DD064: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* DD068: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD06E: mov ecx, dword ptr [edx + eax + 4] */
    ecx = U32((edx + eax + 0x4u), 0);
    /* DD072: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* DD076: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD079: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD07B: jne 0xdd081 */
    if (CC_NE(fl)) goto L_DD081;
    /* DD07D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD07F: jmp 0xdd0a4 */
    goto L_DD0A4;
L_DD081: ;
    /* DD081: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD083: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD086: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD088: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD08A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD08C: je 0xdd091 */
    if (CC_E(fl)) goto L_DD091;
    /* DD08E: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD091: ;
    /* DD091: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD094: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD096: jne 0xdd09c */
    if (CC_NE(fl)) goto L_DD09C;
    /* DD098: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD09A: jmp 0xdd0a1 */
    goto L_DD0A1;
L_DD09C: ;
    /* DD09C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD09E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD0A1: ;
    /* DD0A1: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD0A4: ;
    /* DD0A4: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DD0A8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD0AB: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD0AE: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DD0B4: mov dword ptr [edi + 0x238], eax */
    U32((edi + 0x238u), 0) = (uint32_t)(eax);
    /* DD0BA: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DD0C0: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD0C4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD0C6: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD0C9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD0CB: jne 0xdd0d1 */
    if (CC_NE(fl)) goto L_DD0D1;
    /* DD0CD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD0CF: jmp 0xdd0f4 */
    goto L_DD0F4;
L_DD0D1: ;
    /* DD0D1: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD0D3: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD0D6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD0D8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD0DA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD0DC: je 0xdd0e1 */
    if (CC_E(fl)) goto L_DD0E1;
    /* DD0DE: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD0E1: ;
    /* DD0E1: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD0E4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD0E6: jne 0xdd0ec */
    if (CC_NE(fl)) goto L_DD0EC;
    /* DD0E8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD0EA: jmp 0xdd0f1 */
    goto L_DD0F1;
L_DD0EC: ;
    /* DD0EC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD0EE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD0F1: ;
    /* DD0F1: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD0F4: ;
    /* DD0F4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD0F7: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD0FA: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DD100: mov dword ptr [edi + 0x23c], eax */
    U32((edi + 0x23Cu), 0) = (uint32_t)(eax);
    /* DD106: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* DD10A: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DD110: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD113: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* DD117: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD119: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD11C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD11E: jne 0xdd124 */
    if (CC_NE(fl)) goto L_DD124;
    /* DD120: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD122: jmp 0xdd147 */
    goto L_DD147;
L_DD124: ;
    /* DD124: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD126: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD129: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD12B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD12D: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD12F: je 0xdd134 */
    if (CC_E(fl)) goto L_DD134;
    /* DD131: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD134: ;
    /* DD134: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD137: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD139: jne 0xdd13f */
    if (CC_NE(fl)) goto L_DD13F;
    /* DD13B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD13D: jmp 0xdd144 */
    goto L_DD144;
L_DD13F: ;
    /* DD13F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD141: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD144: ;
    /* DD144: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD147: ;
    /* DD147: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD14A: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD14D: mov esi, dword ptr [edi + 0x24c] */
    esi = U32((edi + 0x24Cu), 0);
    /* DD153: mov dword ptr [edi + 0x240], eax */
    U32((edi + 0x240u), 0) = (uint32_t)(eax);
    /* DD159: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* DD15D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD163: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD166: mov ecx, dword ptr [eax + edx + 4] */
    ecx = U32((eax + edx + 0x4u), 0);
    /* DD16A: lea edx, [eax + edx + 4] */
    edx = (eax + edx + 0x4u);
    /* DD16E: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD171: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD173: jne 0xdd179 */
    if (CC_NE(fl)) goto L_DD179;
    /* DD175: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD177: jmp 0xdd19c */
    goto L_DD19C;
L_DD179: ;
    /* DD179: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD17B: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD17E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD180: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD182: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD184: je 0xdd189 */
    if (CC_E(fl)) goto L_DD189;
    /* DD186: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD189: ;
    /* DD189: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD18C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD18E: jne 0xdd194 */
    if (CC_NE(fl)) goto L_DD194;
    /* DD190: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD192: jmp 0xdd199 */
    goto L_DD199;
L_DD194: ;
    /* DD194: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD196: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD199: ;
    /* DD199: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD19C: ;
    /* DD19C: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* DD1A0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD1A3: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD1A6: mov dword ptr [edi + 0x244], eax */
    U32((edi + 0x244u), 0) = (uint32_t)(eax);
    /* DD1AC: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DD1B1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD1B4: mov ecx, dword ptr [edx + eax + 4] */
    ecx = U32((edx + eax + 0x4u), 0);
    /* DD1B8: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* DD1BC: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD1BF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD1C1: jne 0xdd1c7 */
    if (CC_NE(fl)) goto L_DD1C7;
    /* DD1C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD1C5: jmp 0xdd1e8 */
    goto L_DD1E8;
L_DD1C7: ;
    /* DD1C7: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DD1C9: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* DD1CC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD1CE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD1D0: je 0xdd1d5 */
    if (CC_E(fl)) goto L_DD1D5;
    /* DD1D2: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD1D5: ;
    /* DD1D5: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD1D8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD1DA: jne 0xdd1e0 */
    if (CC_NE(fl)) goto L_DD1E0;
    /* DD1DC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD1DE: jmp 0xdd1e5 */
    goto L_DD1E5;
L_DD1E0: ;
    /* DD1E0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD1E2: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD1E5: ;
    /* DD1E5: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD1E8: ;
    /* DD1E8: movss xmm0, dword ptr [0x3984b8] */
    xm0.u[0] = U32(0x003984B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DD1F0: movss xmm1, dword ptr [0x5719dc] */
    xm1.u[0] = U32(0x005719DCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD1F8: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DD1FC: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* DD1FF: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DD205: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DD20D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD210: mov dword ptr [edi + 0x248], eax */
    U32((edi + 0x248u), 0) = (uint32_t)(eax);
    /* DD216: mov eax, dword ptr [edi + 0x230] */
    eax = U32((edi + 0x230u), 0);
    /* DD21C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DD222: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DD228: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DD22B: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD22F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DD233: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DD239: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DD23D: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DD241: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* DD245: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DD248: subss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x40u), 0);
    /* DD24E: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD254: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD258: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DD25A: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DD25E: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DD261: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DD264: subss xmm1, dword ptr [esp + 0x44] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x44u), 0);
    /* DD26A: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DD270: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DD274: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* DD277: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DD27B: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* DD27E: movaps xmm1, xmmword ptr [0x408530] */
    lf_load_ps(&xm1, 0x00408530u);
    /* DD285: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DD289: movss xmm1, dword ptr [0x571950] */
    xm1.u[0] = U32(0x00571950u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD291: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DD297: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DD29B: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DD2A1: movss xmm4, dword ptr [0x571a90] */
    xm4.u[0] = U32(0x00571A90u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DD2A9: movss xmm5, dword ptr [0x571988] */
    xm5.u[0] = U32(0x00571988u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DD2B1: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DD2B7: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD2BB: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DD2BF: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD2C3: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* DD2C7: mov ecx, 0x1c1cf0 */
    ecx = 0x1C1CF0u;
    /* DD2CC: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DD2CF: mov eax, dword ptr [edi + 0x234] */
    eax = U32((edi + 0x234u), 0);
    /* DD2D5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DD2D8: subss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x40u), 0);
    /* DD2DE: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD2E4: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD2E8: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DD2EA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DD2ED: subss xmm1, dword ptr [esp + 0x44] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x44u), 0);
    /* DD2F3: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DD2F9: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD2FD: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DD300: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* DD306: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DD30A: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DD30D: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* DD311: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DD314: movaps xmm1, xmmword ptr [0x557d60] */
    lf_load_ps(&xm1, 0x00557D60u);
    /* DD31B: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DD31F: movss xmm1, dword ptr [0x571b38] */
    xm1.u[0] = U32(0x00571B38u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD327: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DD32D: movss xmm1, dword ptr [0x571ad0] */
    xm1.u[0] = U32(0x00571AD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD335: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DD338: mov eax, dword ptr [edi + 0x238] */
    eax = U32((edi + 0x238u), 0);
    /* DD33E: mov ecx, dword ptr [0x464a18] */
    ecx = U32(0x00464A18u, 0);
    /* DD344: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DD34A: movss xmm1, dword ptr [0x571a04] */
    xm1.u[0] = U32(0x00571A04u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD352: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD358: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD35C: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DD362: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* DD368: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* DD36E: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* DD371: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* DD374: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DD377: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DD37B: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DD37F: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DD382: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* DD385: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* DD389: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DD38C: movss xmm6, dword ptr [0x571a80] */
    xm6.u[0] = U32(0x00571A80u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DD394: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* DD397: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DD39B: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD3A1: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD3A5: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DD3A9: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* DD3AC: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* DD3B0: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DD3B6: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DD3BA: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* DD3BE: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DD3C1: subss xmm3, dword ptr [esp + 0x40] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x40u), 0);
    /* DD3C7: movss dword ptr [esp + 0x48], xmm3 */
    P_U32((esp + 0x48u), 0) = xm3.u[0];
    /* DD3CD: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD3D1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DD3D3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DD3D7: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DD3DA: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DD3DD: subss xmm3, dword ptr [esp + 0x44] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x44u), 0);
    /* DD3E3: movss dword ptr [esp + 0x4c], xmm3 */
    P_U32((esp + 0x4Cu), 0) = xm3.u[0];
    /* DD3E9: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DD3ED: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* DD3F0: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DD3F4: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* DD3F7: movaps xmm3, xmmword ptr [0x557d50] */
    lf_load_ps(&xm3, 0x00557D50u);
    /* DD3FE: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* DD402: movss xmm3, dword ptr [0x57192c] */
    xm3.u[0] = U32(0x0057192Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DD40A: mov ecx, 0x1c1e20 */
    ecx = 0x1C1E20u;
    /* DD40F: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DD412: mov eax, dword ptr [edi + 0x23c] */
    eax = U32((edi + 0x23Cu), 0);
    /* DD418: mov edx, dword ptr [0x464a20] */
    edx = U32(0x00464A20u, 0);
    /* DD41E: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* DD421: movss dword ptr [esp + 0x48], xmm3 */
    P_U32((esp + 0x48u), 0) = xm3.u[0];
    /* DD427: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD42B: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DD42E: movss dword ptr [esp + 0x4c], xmm3 */
    P_U32((esp + 0x4Cu), 0) = xm3.u[0];
    /* DD434: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD438: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DD43B: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* DD43F: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* DD445: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DD449: movss xmm6, dword ptr [0x571a34] */
    xm6.u[0] = U32(0x00571A34u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DD451: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DD454: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD45A: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* DD45E: movss dword ptr [esp + 0x44], xmm6 */
    P_U32((esp + 0x44u), 0) = xm6.u[0];
    /* DD464: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* DD468: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* DD46B: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD46F: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DD473: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* DD476: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DD47C: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD480: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* DD484: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DD487: subss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x40u), 0);
    /* DD48D: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD493: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DD497: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DD499: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DD49C: subss xmm1, dword ptr [esp + 0x44] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x44u), 0);
    /* DD4A2: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DD4A8: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD4AC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DD4AF: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* DD4B5: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DD4B9: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DD4BC: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* DD4C2: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* DD4C6: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DD4C9: movaps xmm1, xmmword ptr [0x557d30] */
    lf_load_ps(&xm1, 0x00557D30u);
    /* DD4D0: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DD4D4: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DD4D7: mov eax, dword ptr [0x55a438] */
    eax = U32(0x0055A438u, 0);
    /* DD4DC: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD4DE: je 0xdd4f4 */
    if (CC_E(fl)) goto L_DD4F4;
    /* DD4E0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DD4E1: je 0xdd4ed */
    if (CC_E(fl)) goto L_DD4ED;
    /* DD4E3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DD4E4: jne 0xdd4f4 */
    if (CC_NE(fl)) goto L_DD4F4;
    /* DD4E6: mov eax, 0x15 */
    eax = 0x15u;
    /* DD4EB: jmp 0xdd4f6 */
    goto L_DD4F6;
L_DD4ED: ;
    /* DD4ED: mov eax, 9 */
    eax = 0x9u;
    /* DD4F2: jmp 0xdd4f6 */
    goto L_DD4F6;
L_DD4F4: ;
    /* DD4F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DD4F6: ;
    /* DD4F6: mov ecx, dword ptr [edi + 0x27c] */
    ecx = U32((edi + 0x27Cu), 0);
    /* DD4FC: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD504: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* DD509: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* DD50B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD50D: mov edx, dword ptr [ecx*4 + 0x39fd70] */
    edx = U32((ecx * 4 + 0x39FD70u), 0);
    /* DD514: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* DD519: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* DD51C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DD521: push 0x41c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C00000u;
    /* DD526: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* DD52B: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* DD530: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* DD534: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD535: mov eax, dword ptr [edi + 0x244] */
    eax = U32((edi + 0x244u), 0);
    /* DD53B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD53C: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* DD53F: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* DD545: movss xmm0, dword ptr [0x3b2064] */
    xm0.u[0] = U32(0x003B2064u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DD54D: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* DD551: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* DD555: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* DD55B: movss dword ptr [esp + 0x68], xmm4 */
    P_U32((esp + 0x68u), 0) = xm4.u[0];
    /* DD561: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* DD567: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* DD56C: mov eax, dword ptr [edi + 0x240] */
    eax = U32((edi + 0x240u), 0);
    /* DD572: movss xmm1, dword ptr [0x571a90] */
    xm1.u[0] = U32(0x00571A90u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DD57A: movss xmm2, dword ptr [0x3a7d24] */
    xm2.u[0] = U32(0x003A7D24u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DD582: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DD58A: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DD590: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* DD593: subss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] - F32(0x003A82F4u, 0);
    /* DD59B: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* DD59E: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* DD5A2: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DD5A8: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DD5AC: movss xmm2, dword ptr [0x3b1fac] */
    xm2.u[0] = U32(0x003B1FACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DD5B4: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* DD5B7: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DD5BD: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DD5C1: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DD5C7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DD5CA: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DD5D0: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD5D4: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DD5D7: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DD5DD: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD5E1: movss xmm0, dword ptr [0x3b1a94] */
    xm0.u[0] = U32(0x003B1A94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DD5E9: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* DD5ED: subss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x44u), 0);
    /* DD5F3: mov dword ptr [eax + 0x28], 0x48 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x48u);
    /* DD5FA: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* DD5FD: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* DD601: subss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x40u), 0);
    /* DD607: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DD60D: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DD611: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DD617: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DD61B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DD61E: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* DD622: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD624: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* DD628: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DD62B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* DD62E: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* DD635: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DD639: mov edx, edi */
    edx = edi;
    /* DD63B: mov dword ptr [eax + 0x3c], 0xfb200 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFB200u);
    /* DD642: call 0xdda30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000DDA30)(edx, xm3.f[0]);
    /* DD647: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DD648: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DD649: mov esp, ebp */
    esp = ebp;
    /* DD64B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DD64C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
