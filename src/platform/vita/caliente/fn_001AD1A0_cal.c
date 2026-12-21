extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001AD1A0 — elevado automáticamente de 580 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00038E70(void);
extern void fn_000395D0(void);
extern void fn_0003AA50(void);
extern void fn_0003ACE0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001AD1A0_elev(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3761);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1AD1A0: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn, dm; uint32_t lim_ = U32((edi + 0xCu), 0); dn++; if (dn < 6 || (dn & 0x3FFu) == 0 || ((int32_t)lim_ > 30000 || (int32_t)lim_ < 0) ? dm++ < 12 : 0) boot_log("DIAG1AD1A0 llamada#%u edi=%X [edi+C]=%X [edi+12]=%u [edi+10]=%X [edi+8]=%X [edi+4]=%X [edi]=%X", dn, edi, lim_, (unsigned)U8((edi + 0x12u), 0), U32((edi + 0x10u), 0), U32((edi + 8u), 0), U32((edi + 4u), 0), U32(edi, 0)); }
    /* 1AD1A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD1A1: mov ebp, esp */
    ebp = esp;
    /* 1AD1A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD1A6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD1A9: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1AD1AE: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 1AD1B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD1B5: mov ebx, dword ptr [0x739b64] */
    ebx = U32(0x00739B64u, 0);
    /* 1AD1BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD1BC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD1BE: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD1C0: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1AD1C4: je 0x1ad1d6 */
    if (CC_E(fl)) goto L_1AD1D6;
    /* 1AD1C6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AD1C8: call dword ptr [edx + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xB0u), 0))(ecx);
    /* 1AD1CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD1D0: jne 0x1ad3dc */
    if (CC_NE(fl)) goto L_1AD3DC;
L_1AD1D6: ;
    /* 1AD1D6: mov al, byte ptr [edi + 0x12] */
    SET_LO8(eax, U8((edi + 0x12u), 0));
    /* 1AD1D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD1DB: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 1AD1DF: jbe 0x1ad3dc */
    if (CC_BE(fl)) goto L_1AD3DC;
    /* 1AD1E5: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1AD1E9: lea esp, [esp] */
    esp = (esp);
L_1AD1F0: ;
    /* 1AD1F0: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* 1AD1F3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1AD1F7: movss xmm0, dword ptr [ecx + eax + 0x68] */
    xm0.u[0] = U32((ecx + eax + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AD1FD: movss xmm1, dword ptr [ecx + eax + 0x64] */
    xm1.u[0] = U32((ecx + eax + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1AD203: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD205: movsx eax, word ptr [ecx + 0x5c] */
    eax = SX16(U16((ecx + 0x5Cu), 0));
    /* 1AD209: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1AD20C: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1AD20F: lea esi, [eax + edx*8] */
    esi = (eax + edx * 8);
    /* 1AD212: lea edx, [ecx + 0x20] */
    edx = (ecx + 0x20u);
    /* 1AD215: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1AD219: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* 1AD21D: mov eax, 0x54a210 */
    eax = 0x54A210u;
    /* 1AD222: mov dword ptr [0x54a2d8], edx */
    U32(0x0054A2D8u, 0) = (uint32_t)(edx);
    /* 1AD228: mov dword ptr [0x54a2dc], 0 */
    U32(0x0054A2DCu, 0) = (uint32_t)(0x0u);
    /* 1AD232: movss dword ptr [0x54a2e0], xmm1 */
    U32(0x0054A2E0u, 0) = xm1.u[0];
    /* 1AD23A: movss dword ptr [0x54a2e4], xmm0 */
    U32(0x0054A2E4u, 0) = xm0.u[0];
    /* 1AD242: mov byte ptr [0x54a2d0], 0 */
    U8(0x0054A2D0u, 0) = (uint8_t)(0x0u);
    /* 1AD249: call 0x38e70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00038E70)(ecx, eax);
    /* 1AD24E: mov eax, 0x54a210 */
    eax = 0x54A210u;
    /* 1AD253: call 0x395d0 */
    xb_pila_sp = esp - 16;
    {   extern int a950_dif_tipos; extern void a950_poner(uint32_t, uint32_t);      /* (14-dic) material del tipo aplazado hasta la primera copia visible */
        if (a950_dif_tipos) { a950_poner(0x54A210u, esi); goto L_1AD27D; } }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000395D0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1AD258: mov eax, dword ptr [0x54a2d4] */
    eax = U32(0x0054A2D4u, 0);
    /* 1AD25D: cmp dword ptr [eax], 9 */
    (void)lf_sub(&fl, U32((eax), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD260: jne 0x1ad26d */
    if (CC_NE(fl)) goto L_1AD26D;
    /* 1AD262: mov ecx, dword ptr [0x54a2d8] */
    ecx = U32(0x0054A2D8u, 0);
    /* 1AD268: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1AD26A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD26B: jmp 0x1ad276 */
    goto L_1AD276;
L_1AD26D: ;
    /* 1AD26D: mov edx, dword ptr [0x54a2d8] */
    edx = U32(0x0054A2D8u, 0);
    /* 1AD273: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1AD275: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1AD276: ;
    /* 1AD276: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD278: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1AD27D: ;
    /* 1AD27D: movsx eax, byte ptr [ebp + 8] */
    eax = SX8(U8((ebp + 0x8u), 0));
    /* 1AD281: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD283: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD285: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1AD289: jle 0x1ad353 */
    if (CC_LE(fl)) goto L_1AD353;
    /* 1AD28F: nop  */
L_1AD290: ;
    /* 1AD290: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1AD293: movsx dx, byte ptr [ecx + eax] */
    SET_LO16(edx, SX8(U8((ecx + eax), 0)));
    /* 1AD298: add edx, dword ptr [ebp + 0xc] */
    edx = lf_add(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD29B: mov ax, dx */
    SET_LO16(eax, LO16(edx));
    /* 1AD29E: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1AD2A1: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1AD2A5: jge 0x1ad2ab */
    if (CC_GE(fl)) goto L_1AD2AB;
    /* 1AD2A7: add ax, word ptr [ebx + 0x54] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((ebx + 0x54u), 0), 0xFFFFu, 0x8000u));
L_1AD2AB: ;
    /* 1AD2AB: movsx esi, word ptr [ebx + 0x54] */
    esi = SX16(U16((ebx + 0x54u), 0));
    /* 1AD2AF: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 1AD2B2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AD2B3: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1AD2B5: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1AD2B8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD2BA: movsx esi, dx */
    esi = SX16(LO16(edx));
    /* 1AD2BD: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD2C0: mov eax, dword ptr [eax + esi] */
    eax = U32((eax + esi), 0);
    /* 1AD2C3: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1AD2C7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1AD2CB: cmp byte ptr [edx + eax], bl */
    (void)lf_sub(&fl, U8((edx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1AD2CE: jbe 0x1ad33e */
    if (CC_BE(fl)) goto L_1AD33E;
    /* 1AD2D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1AD2D2: ;
    /* 1AD2D2: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 1AD2D5: mov ecx, dword ptr [ecx + esi] */
    ecx = U32((ecx + esi), 0);
    /* 1AD2D8: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 1AD2DB: mov cl, byte ptr [edx + eax*4 + 3] */
    SET_LO8(ecx, U8((edx + eax * 4 + 0x3u), 0));
    /* 1AD2DF: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 1AD2E2: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 1AD2E5: je 0x1ad324 */
    if (CC_E(fl)) goto L_1AD324;
    /* 1AD2E7: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1AD2EA: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1AD2ED: mov al, byte ptr [0x54a2d0] */
    SET_LO8(eax, U8(0x0054A2D0u, 0));
    /* 1AD2F2: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD2F5: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD2F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD2F9: jne 0x1ad316 */
    if (CC_NE(fl)) goto L_1AD316;
    /* 1AD2FB: mov eax, dword ptr [0x54a2d4] */
    eax = U32(0x0054A2D4u, 0);
    /* 1AD300: cmp dword ptr [eax], 9 */
    (void)lf_sub(&fl, U32((eax), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD303: je 0x1ad316 */
    if (CC_E(fl)) goto L_1AD316;
    /* 1AD305: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD307: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD308: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1AD30A: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AD30F: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AD314: jmp 0x1ad324 */
    goto L_1AD324;
L_1AD316: ;
    /* 1AD316: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD318: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AD31D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1AD31F: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AD324: ;
    /* 1AD324: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1AD327: mov ecx, dword ptr [ecx + esi] */
    ecx = U32((ecx + esi), 0);
    /* 1AD32A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1AD32E: movzx ecx, byte ptr [ecx + edx] */
    ecx = U8((ecx + edx), 0);
    /* 1AD332: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD333: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 1AD336: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD338: jl 0x1ad2d2 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_1; if (++lc_1 % 100000u == 0) boot_log("DIAGLOOP fn_001AD1A0 L_1AD2D2 n=%u", lc_1); } goto L_1AD2D2; }
    /* 1AD33A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_1AD33E: ;
    /* 1AD33E: movsx eax, byte ptr [ebp + 8] */
    eax = SX8(U8((ebp + 0x8u), 0));
    /* 1AD342: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1AD346: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD347: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD349: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1AD34D: jl 0x1ad290 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_2; if (++lc_2 % 100000u == 0) boot_log("DIAGLOOP fn_001AD1A0 L_1AD290 n=%u", lc_2); } goto L_1AD290; }
L_1AD353: ;
    /* 1AD353: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1AD356: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD358: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD35A: jle 0x1ad3bc */
    if (CC_LE(fl)) goto L_1AD3BC;
    /* 1AD35C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD35E: mov edi, edi */
    edi = edi;
L_1AD360: ;
    /* 1AD360: movzx edx, byte ptr [edi + eax*4 + 0x1e] */
    edx = U8((edi + eax * 4 + 0x1Eu), 0);
    /* 1AD365: cmp edx, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AD369: jne 0x1ad3b1 */
    if (CC_NE(fl)) goto L_1AD3B1;
    /* 1AD36B: cmp byte ptr [edi + eax*4 + 0x1f], 2 */
    (void)lf_sub(&fl, U8((edi + eax * 4 + 0x1Fu), 0), 0x2u, 0xFFu, 0x80u);
    /* 1AD370: je 0x1ad3b1 */
    if (CC_E(fl)) goto L_1AD3B1;
    /* 1AD372: movzx ecx, word ptr [edi + eax*4 + 0x1c] */
    ecx = U16((edi + eax * 4 + 0x1Cu), 0);
    /* 1AD377: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1AD37A: mov al, byte ptr [0x54a2d0] */
    SET_LO8(eax, U8(0x0054A2D0u, 0));
    /* 1AD37F: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD382: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD384: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD386: jne 0x1ad3a3 */
    if (CC_NE(fl)) goto L_1AD3A3;
    /* 1AD388: mov eax, dword ptr [0x54a2d4] */
    eax = U32(0x0054A2D4u, 0);
    /* 1AD38D: cmp dword ptr [eax], 9 */
    (void)lf_sub(&fl, U32((eax), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD390: je 0x1ad3a3 */
    if (CC_E(fl)) goto L_1AD3A3;
    /* 1AD392: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD394: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD395: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1AD397: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AD39C: call 0x3aa50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0003AA50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 1AD3A1: jmp 0x1ad3b1 */
    goto L_1AD3B1;
L_1AD3A3: ;
    /* 1AD3A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AD3A5: push 0x54a210 */
    esp -= 4;
    P_U32(esp, 0) = 0x54A210u;
    /* 1AD3AA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1AD3AC: call 0x3ace0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0003ACE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AD3B1: ;
    /* 1AD3B1: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1AD3B4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD3B5: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 1AD3B8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD3BA: jl 0x1ad360 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_3; if (++lc_3 % 100000u == 0) boot_log("DIAGLOOP fn_001AD1A0 L_1AD360 n=%u", lc_3); } goto L_1AD360; }
L_1AD3BC: ;
    /* 1AD3BC: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1AD3C0: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1AD3C4: movzx ecx, byte ptr [edi + 0x12] */
    ecx = U8((edi + 0x12u), 0);
    /* 1AD3C8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD3C9: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD3CC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD3CE: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1AD3D2: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1AD3D6: jl 0x1ad1f0 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_4; if (++lc_4 % 100000u == 0) boot_log("DIAGLOOP fn_001AD1A0 L_1AD1F0 n=%u", lc_4); } goto L_1AD1F0; }
L_1AD3DC: ;
    /* 1AD3DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AD3DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AD3DE: mov esp, ebp */
    esp = ebp;
    /* 1AD3E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AD3E1: ret 0xc */
    goto Lret;
Lret:
    { extern void a950_soltar(void); a950_soltar(); }
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_001AD1A0_nat(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001AD1A0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001AD1A0U)) return fn_001AD1A0_elev(edi, a_s0, a_s1, a_s2); 
    return fn_001AD1A0_nat(edi, a_s0, a_s1, a_s2);      /* (18-dic) dibujo: sin comparador (dibujaría dos veces) */
    if (!cmp_on_()) return fn_001AD1A0_nat(edi, a_s0, a_s1, a_s2);
    {
        uint32_t re_, rn_;
        re_ = fn_001AD1A0_elev(edi, a_s0, a_s1, a_s2);
        rn_ = fn_001AD1A0_nat(edi, a_s0, a_s1, a_s2); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 1AD1A0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1AD1A0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
