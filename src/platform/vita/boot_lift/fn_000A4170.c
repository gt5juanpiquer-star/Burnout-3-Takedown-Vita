/* 0x000A4170 — elevado automáticamente de 1057 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A3F20(void);
extern void fn_000CB0A0(void);
extern void fn_000FDA60(void);
extern void fn_001578E0(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
extern void fn_001B3240(void);
extern void fn_001B3290(void);
extern void fn_001B3390(void);
extern void fn_001B8210(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A4170(uint32_t a_s0)
{
    XB_COV(2322);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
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
    esp = lf_base + 576 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A4170: ;
    /* A4170: sub esp, 0x148 */
    esp = lf_sub(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* A4176: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4177: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4178: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4179: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A417A: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* A417E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* A4180: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4181: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A4186: mov word ptr [esp + 0x14], 0x20 */
    P_U16((esp + 0x14u), 0) = (uint16_t)(0x20u);
    /* A418D: mov word ptr [esp + 0x16], bp */
    P_U16((esp + 0x16u), 0) = (uint16_t)(LO16(ebp));
    /* A4192: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* A4196: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A419B: mov ebx, dword ptr [esp + 0x15c] */
    ebx = P_U32((esp + 0x15Cu), 0);
    /* A41A2: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* A41A6: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A41A9: mov ecx, dword ptr [ebx + 0x1384] */
    ecx = U32((ebx + 0x1384u), 0);
    /* A41AF: mov word ptr [ecx], bp */
    U16((ecx), 0) = (uint16_t)(LO16(ebp));
    /* A41B2: jne 0xa420c */
    if (CC_NE(fl)) goto L_A420C;
    /* A41B4: mov al, byte ptr [0x57c77a] */
    SET_LO8(eax, U8(0x0057C77Au, 0));
    /* A41B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A41BB: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A41C0: je 0xa41d3 */
    if (CC_E(fl)) goto L_A41D3;
    /* A41C2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A41C8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A41CB: mov ecx, dword ptr [eax + 0xec4] */
    ecx = U32((eax + 0xEC4u), 0);
    /* A41D1: jmp 0xa41e2 */
    goto L_A41E2;
L_A41D3: ;
    /* A41D3: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A41D9: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A41DC: mov ecx, dword ptr [edx + 0xec0] */
    ecx = U32((edx + 0xEC0u), 0);
L_A41E2: ;
    /* A41E2: mov eax, dword ptr [ebx + 0x1384] */
    eax = U32((ebx + 0x1384u), 0);
    /* A41E8: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A41ED: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A41F3: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A41F6: mov ecx, dword ptr [edx + 0xe9c] */
    ecx = U32((edx + 0xE9Cu), 0);
    /* A41FC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A41FF: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A4204: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* A4209: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_A420C: ;
    /* A420C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4212: mov eax, dword ptr [edi*4 + 0x393e4c] */
    eax = U32((edi * 4 + 0x393E4Cu), 0);
    /* A4219: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A421C: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* A421F: mov eax, dword ptr [ebx + 0x1384] */
    eax = U32((ebx + 0x1384u), 0);
    /* A4225: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A422A: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A422F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4235: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A4238: mov ecx, dword ptr [edx + 0xe9c] */
    ecx = U32((edx + 0xE9Cu), 0);
    /* A423E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4241: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A4246: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* A424B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A424E: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* A4250: mov esi, eax */
    esi = eax;
    /* A4252: je 0xa4299 */
    if (CC_E(fl)) goto L_A4299;
    /* A4254: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A4257: je 0xa4299 */
    if (CC_E(fl)) goto L_A4299;
    /* A4259: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* A425D: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* A4261: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4262: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4263: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* A4268: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A426B: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* A426D: jl 0xa4286 */
    if (CC_L(fl)) goto L_A4286;
    /* A426F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4275: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A4278: mov ecx, dword ptr [edx + eax*4 + 0x16b4] */
    ecx = U32((edx + eax * 4 + 0x16B4u), 0);
    /* A427F: add eax, 0x5ad */
    eax = lf_add(&fl, eax, 0x5ADu, 0xFFFFFFFFu, 0x80000000u);
    /* A4284: jmp 0xa42ca */
    goto L_A42CA;
L_A4286: ;
    /* A4286: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A428C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A428F: mov eax, 0x47b */
    eax = 0x47Bu;
    /* A4294: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* A4297: jmp 0xa42ca */
    goto L_A42CA;
L_A4299: ;
    /* A4299: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* A429D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* A42A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A42A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A42A3: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* A42A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A42AB: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A42AE: jle 0xa42b9 */
    if (CC_LE(fl)) goto L_A42B9;
    /* A42B0: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* A42B7: jmp 0xa42be */
    goto L_A42BE;
L_A42B9: ;
    /* A42B9: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_A42BE: ;
    /* A42BE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A42C4: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A42C7: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
L_A42CA: ;
    /* A42CA: mov eax, esi */
    eax = esi;
    /* A42CC: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A42D1: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A42D6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A42DC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A42DF: mov ecx, dword ptr [ecx + 0xe9c] */
    ecx = U32((ecx + 0xE9Cu), 0);
    /* A42E5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A42E8: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A42ED: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A42F2: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* A42F6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A42F9: mov ebp, eax */
    ebp = eax;
    /* A42FB: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* A42FF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4300: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4301: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* A4306: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A430B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A430D: je 0xa4320 */
    if (CC_E(fl)) goto L_A4320;
    /* A430F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* A4311: je 0xa43da */
    if (CC_E(fl)) goto L_A43DA;
    /* A4317: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A431A: je 0xa43df */
    if (CC_E(fl)) goto L_A43DF;
L_A4320: ;
    /* A4320: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A4323: je 0xa43da */
    if (CC_E(fl)) goto L_A43DA;
    /* A4329: mov bl, byte ptr [esp + 0x37] */
    SET_LO8(ebx, P_U8((esp + 0x37u), 0));
    /* A432D: movzx ecx, bl */
    ecx = LO8(ebx);
    /* A4330: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4332: mov eax, ebp */
    eax = ebp;
    /* A4334: jge 0xa4346 */
    if (CC_GE(fl)) goto L_A4346;
    /* A4336: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* A433D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A433F: mov word ptr [ebp], dx */
    U16((ebp), 0) = (uint16_t)(LO16(edx));
    /* A4343: lea eax, [ebp + 2] */
    eax = (ebp + 0x2u);
L_A4346: ;
    /* A4346: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A4348: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A434A: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* A434F: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A4354: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* A4358: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* A435D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A4360: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* A4362: je 0xa438c */
    if (CC_E(fl)) goto L_A438C;
    /* A4364: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A4367: je 0xa438c */
    if (CC_E(fl)) goto L_A438C;
    /* A4369: cmp bl, 1 */
    (void)lf_sub(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u);
    /* A436C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4372: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A4375: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A437A: jne 0xa4384 */
    if (CC_NE(fl)) goto L_A4384;
    /* A437C: mov ecx, dword ptr [edx + 0xeac] */
    ecx = U32((edx + 0xEACu), 0);
    /* A4382: jmp 0xa43ad */
    goto L_A43AD;
L_A4384: ;
    /* A4384: mov ecx, dword ptr [edx + 0xeb0] */
    ecx = U32((edx + 0xEB0u), 0);
    /* A438A: jmp 0xa43ad */
    goto L_A43AD;
L_A438C: ;
    /* A438C: cmp bl, 1 */
    (void)lf_sub(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u);
    /* A438F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4395: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A4398: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A439D: jne 0xa43a7 */
    if (CC_NE(fl)) goto L_A43A7;
    /* A439F: mov ecx, dword ptr [edx + 0xea4] */
    ecx = U32((edx + 0xEA4u), 0);
    /* A43A5: jmp 0xa43ad */
    goto L_A43AD;
L_A43A7: ;
    /* A43A7: mov ecx, dword ptr [edx + 0xea8] */
    ecx = U32((edx + 0xEA8u), 0);
L_A43AD: ;
    /* A43AD: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A43B2: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A43B8: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A43BB: mov ecx, dword ptr [edx + 0xe9c] */
    ecx = U32((edx + 0xE9Cu), 0);
    /* A43C1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A43C4: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A43C9: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* A43CE: mov ebx, dword ptr [esp + 0x160] */
    ebx = P_U32((esp + 0x160u), 0);
    /* A43D5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A43D8: mov ebp, eax */
    ebp = eax;
L_A43DA: ;
    /* A43DA: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A43DD: jne 0xa43ed */
    if (CC_NE(fl)) goto L_A43ED;
L_A43DF: ;
    /* A43DF: mov al, byte ptr [0x57c77a] */
    SET_LO8(eax, U8(0x0057C77Au, 0));
    /* A43E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A43E6: movzx ecx, byte ptr [esp + 0x31] */
    ecx = P_U8((esp + 0x31u), 0);
    /* A43EB: jne 0xa43f2 */
    if (CC_NE(fl)) goto L_A43F2;
L_A43ED: ;
    /* A43ED: movzx ecx, byte ptr [esp + 0x35] */
    ecx = P_U8((esp + 0x35u), 0);
L_A43F2: ;
    /* A43F2: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A43F5: jne 0xa44e7 */
    if (CC_NE(fl)) goto L_A44E7;
    /* A43FB: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A4400: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A4405: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A4407: je 0xa4416 */
    if (CC_E(fl)) goto L_A4416;
    /* A4409: mov eax, dword ptr [0x57c768] */
    eax = U32(0x0057C768u, 0);
    /* A440E: mov ecx, dword ptr [0x57c76c] */
    ecx = U32(0x0057C76Cu, 0);
    /* A4414: jmp 0xa447c */
    goto L_A447C;
L_A4416: ;
    /* A4416: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A441B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A441D: je 0xa4426 */
    if (CC_E(fl)) goto L_A4426;
    /* A441F: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A4424: jmp 0xa4433 */
    goto L_A4433;
L_A4426: ;
    /* A4426: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A442B: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A4430: call dword ptr [eax + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x78u), 0))(ecx);
L_A4433: ;
    /* A4433: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A4435: jge 0xa4444 */
    if (CC_GE(fl)) goto L_A4444;
    /* A4437: mov eax, dword ptr [0x57c768] */
    eax = U32(0x0057C768u, 0);
    /* A443C: mov ecx, dword ptr [0x57c76c] */
    ecx = U32(0x0057C76Cu, 0);
    /* A4442: jmp 0xa447c */
    goto L_A447C;
L_A4444: ;
    /* A4444: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A4449: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A444B: je 0xa4454 */
    if (CC_E(fl)) goto L_A4454;
    /* A444D: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A4452: jmp 0xa4462 */
    goto L_A4462;
L_A4454: ;
    /* A4454: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A445A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A445F: call dword ptr [edx + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x78u), 0))(ecx);
L_A4462: ;
    /* A4462: mov ebx, eax */
    ebx = eax;
    /* A4464: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* A4469: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* A446E: mov ecx, eax */
    ecx = eax;
    /* A4470: mov eax, dword ptr [ecx + 0x4d8] */
    eax = U32((ecx + 0x4D8u), 0);
    /* A4476: mov ecx, dword ptr [ecx + 0x4dc] */
    ecx = U32((ecx + 0x4DCu), 0);
L_A447C: ;
    /* A447C: mov edx, eax */
    edx = eax;
    /* A447E: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A4480: je 0xa448b */
    if (CC_E(fl)) goto L_A448B;
    /* A4482: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4483: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4484: call 0xa3f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A3F20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A4489: jmp 0xa448d */
    goto L_A448D;
L_A448B: ;
    /* A448B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_A448D: ;
    /* A448D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4493: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* A4496: mov eax, dword ptr [eax*4 + 0x393e68] */
    eax = U32((eax * 4 + 0x393E68u), 0);
    /* A449D: mov edx, dword ptr [ecx + 0xebc] */
    edx = U32((ecx + 0xEBCu), 0);
    /* A44A3: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* A44A6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A44A8: mov word ptr [esp + 0x18], 0 */
    P_U16((esp + 0x18u), 0) = (uint16_t)(0x0u);
    /* A44AF: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* A44B3: jne 0xa44b9 */
    if (CC_NE(fl)) goto L_A44B9;
    /* A44B5: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
L_A44B9: ;
    /* A44B9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A44BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A44BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A44BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A44BF: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* A44C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A44C4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A44C6: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* A44CB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* A44CE: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A44D3: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* A44D7: mov eax, ebp */
    eax = ebp;
    /* A44D9: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A44DE: mov ebx, dword ptr [esp + 0x160] */
    ebx = P_U32((esp + 0x160u), 0);
    /* A44E5: jmp 0xa4564 */
    goto L_A4564;
L_A44E7: ;
    /* A44E7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A44E9: jle 0xa4545 */
    if (CC_LE(fl)) goto L_A4545;
    /* A44EB: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A44F1: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A44F4: mov ecx, dword ptr [ecx*4 + 0x393e60] */
    ecx = U32((ecx * 4 + 0x393E60u), 0);
    /* A44FB: mov edx, dword ptr [eax + 0xebc] */
    edx = U32((eax + 0xEBCu), 0);
    /* A4501: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* A4504: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A4506: mov word ptr [esp + 0x18], 0 */
    P_U16((esp + 0x18u), 0) = (uint16_t)(0x0u);
    /* A450D: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* A4511: jne 0xa4517 */
    if (CC_NE(fl)) goto L_A4517;
    /* A4513: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
L_A4517: ;
    /* A4517: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A4519: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A451B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A451C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A451D: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* A4521: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4522: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A4524: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* A4529: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* A452C: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A4531: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* A4535: mov eax, ebp */
    eax = ebp;
    /* A4537: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* A453C: mov ebx, dword ptr [esp + 0x160] */
    ebx = P_U32((esp + 0x160u), 0);
    /* A4543: jmp 0xa4564 */
    goto L_A4564;
L_A4545: ;
    /* A4545: mov eax, dword ptr [ecx*4 + 0x393e60] */
    eax = U32((ecx * 4 + 0x393E60u), 0);
    /* A454C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A4552: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A4555: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* A4558: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* A455D: mov eax, ebp */
    eax = ebp;
    /* A455F: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
L_A4564: ;
    /* A4564: mov eax, dword ptr [ebx + 0x1384] */
    eax = U32((ebx + 0x1384u), 0);
    /* A456A: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A4572: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A4575: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A4577: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A4579: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A457A: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* A457F: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A4584: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4585: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A4586: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4587: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A4588: add esp, 0x148 */
    esp = lf_add(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* A458E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
