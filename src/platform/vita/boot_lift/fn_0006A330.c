/* 0x0006A330 — elevado automáticamente de 814 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00062120(void);
extern void fn_00087B20(void);
extern void fn_000C8E00(void);
extern void fn_000EA050(void);
extern void fn_00102F80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0006A330(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(1798);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_6A330: ;
    /* 6A330: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6A335: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A338: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A339: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A33A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A33B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A33C: mov edi, dword ptr [eax + 0x1b8] */
    edi = U32((eax + 0x1B8u), 0);
    /* 6A342: mov al, byte ptr [esp + 0x64] */
    SET_LO8(eax, P_U8((esp + 0x64u), 0));
    /* 6A346: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A348: je 0x6a473 */
    if (CC_E(fl)) goto L_6A473;
    /* 6A34E: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 6A353: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A355: movsx esi, byte ptr [0x73bf3c] */
    esi = SX8(U8(0x0073BF3Cu, 0));
    /* 6A35C: je 0x6a399 */
    if (CC_E(fl)) goto L_6A399;
    /* 6A35E: mov ebx, dword ptr [esp + 0x5c] */
    ebx = P_U32((esp + 0x5Cu), 0);
    /* 6A362: mov al, byte ptr [esi + ebx + 0x20] */
    SET_LO8(eax, U8((esi + ebx + 0x20u), 0));
    /* 6A366: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A368: jne 0x6a399 */
    if (CC_NE(fl)) goto L_6A399;
    /* 6A36A: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* 6A370: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6A372: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 6A376: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A377: push 0x73bc50 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BC50u;
    /* 6A37C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A37D: mov ecx, edi */
    ecx = edi;
    /* 6A37F: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A385: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6A387: mov ecx, edi */
    ecx = edi;
    /* 6A389: call dword ptr [edx + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xE8u), 0))(ecx);
    /* 6A38F: call 0x87b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00087B20)();
    /* 6A394: mov byte ptr [esi + ebx + 0x20], 1 */
    U8((esi + ebx + 0x20u), 0) = (uint8_t)(0x1u);
L_6A399: ;
    /* 6A399: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A39E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3A2: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* 6A3A6: jle 0x6a669 */
    if (CC_LE(fl)) goto L_6A669;
    /* 6A3AC: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6A3B2: jmp 0x6a3c0 */
    goto L_6A3C0;
L_6A3C0: ;
    /* 6A3C0: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 6A3C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3C9: je 0x6a457 */
    if (CC_E(fl)) goto L_6A457;
    /* 6A3CF: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 6A3D2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3D4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3D6: jle 0x6a457 */
    if (CC_LE(fl)) goto L_6A457;
    /* 6A3DC: mov eax, 0x5a3530 */
    eax = 0x5A3530u;
L_6A3E1: ;
    /* 6A3E1: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6A3E3: je 0x6a3ef */
    if (CC_E(fl)) goto L_6A3EF;
    /* 6A3E5: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A3E6: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3E9: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3EB: jl 0x6a3e1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A3E1; }
    /* 6A3ED: jmp 0x6a457 */
    goto L_6A457;
L_6A3EF: ;
    /* 6A3EF: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 6A3F3: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3F6: add ebp, 0x5a3530 */
    ebp = lf_add(&fl, ebp, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A3FC: je 0x6a457 */
    if (CC_E(fl)) goto L_6A457;
    /* 6A3FE: mov al, byte ptr [ebp + 0x4c] */
    SET_LO8(eax, U8((ebp + 0x4Cu), 0));
    /* 6A401: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A403: je 0x6a457 */
    if (CC_E(fl)) goto L_6A457;
    /* 6A405: mov al, byte ptr [ebp + 0x4d] */
    SET_LO8(eax, U8((ebp + 0x4Du), 0));
    /* 6A408: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A40A: jne 0x6a457 */
    if (CC_NE(fl)) goto L_6A457;
    /* 6A40C: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 6A40F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 6A411: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 6A415: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A416: push 0x73bc50 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BC50u;
    /* 6A41B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A41C: mov ecx, edi */
    ecx = edi;
    /* 6A41E: call dword ptr [eax + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A424: push 0x556910 */
    esp -= 4;
    P_U32(esp, 0) = 0x556910u;
    /* 6A429: call 0xea050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EA050)(P_U32(esp, 0));
    esp += 4;
    /* 6A42E: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6A433: call 0x62120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062120)(ebx);
    /* 6A438: movsx ebx, byte ptr [0x464117] */
    ebx = SX8(U8(0x00464117u, 0));
    /* 6A43F: mov esi, 0x550d88 */
    esi = 0x550D88u;
    /* 6A444: call 0xc8e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C8E00)(ebx, esi);
    /* 6A449: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 6A44D: mov byte ptr [ebp + 0x4d], 1 */
    U8((ebp + 0x4Du), 0) = (uint8_t)(0x1u);
    /* 6A451: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
L_6A457: ;
    /* 6A457: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A45C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A45D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A45F: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* 6A463: jl 0x6a3c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A3C0; }
    /* 6A469: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A46A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A46B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A46C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A46D: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A470: ret 0xc */
    goto Lret;
L_6A473: ;
    /* 6A473: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 6A478: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6A47A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A47C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 6A480: jle 0x6a59c */
    if (CC_LE(fl)) goto L_6A59C;
    /* 6A486: mov ebx, 0x3924fc */
    ebx = 0x3924FCu;
    /* 6A48B: sub ebx, 0xa */
    ebx = lf_sub(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6A48E: mov dword ptr [esp + 0x64], ebx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebx);
L_6A492: ;
    /* 6A492: mov eax, dword ptr [ebp*4 + 0x73a558] */
    eax = U32((ebp * 4 + 0x73A558u), 0);
    /* 6A499: mov ecx, dword ptr [eax + 0x16d8] */
    ecx = U32((eax + 0x16D8u), 0);
    /* 6A49F: lea esi, [eax + 0x16d0] */
    esi = (eax + 0x16D0u);
    /* 6A4A5: mov eax, dword ptr [eax + 0x1920] */
    eax = U32((eax + 0x1920u), 0);
    /* 6A4AB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A4AD: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 6A4B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A4B2: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 6A4B6: jne 0x6a50a */
    if (CC_NE(fl)) goto L_6A50A;
    /* 6A4B8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6A4BA: je 0x6a50a */
    if (CC_E(fl)) goto L_6A50A;
    /* 6A4BC: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 6A4C0: cmp byte ptr [edx + ebp + 0x20], al */
    (void)lf_sub(&fl, U8((edx + ebp + 0x20u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 6A4C4: jne 0x6a50a */
    if (CC_NE(fl)) goto L_6A50A;
    /* 6A4C6: movss xmm0, dword ptr [esi + 0x3c] */
    xm0.u[0] = U32((esi + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6A4CB: comiss xmm0, dword ptr [0x3a37cc] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A37CCu, 0));
    /* 6A4D2: jbe 0x6a4da */
    if (CC_BE(fl)) goto L_6A4DA;
    /* 6A4D4: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 6A4D7: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
L_6A4DA: ;
    /* 6A4DA: mov ecx, esi */
    ecx = esi;
    /* 6A4DC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 6A4E0: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
    /* 6A4E5: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* 6A4EB: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6A4ED: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 6A4F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A4F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A4F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A4F4: mov ecx, edi */
    ecx = edi;
    /* 6A4F6: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A4FC: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 6A500: mov dword ptr [esp + 0x54], 0x57c748 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0x57C748u);
    /* 6A508: jmp 0x6a544 */
    goto L_6A544;
L_6A50A: ;
    /* 6A50A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A50D: jne 0x6a584 */
    if (CC_NE(fl)) goto L_6A584;
    /* 6A50F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6A511: je 0x6a584 */
    if (CC_E(fl)) goto L_6A584;
    /* 6A513: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 6A517: mov al, byte ptr [edx + ebp + 0x20] */
    SET_LO8(eax, U8((edx + ebp + 0x20u), 0));
    /* 6A51B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A51D: jne 0x6a584 */
    if (CC_NE(fl)) goto L_6A584;
    /* 6A51F: mov ecx, esi */
    ecx = esi;
    /* 6A521: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 6A525: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
    /* 6A52A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 6A52C: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 6A530: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A531: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A532: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6A534: mov ecx, edi */
    ecx = edi;
    /* 6A536: call dword ptr [eax + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A53C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 6A540: mov dword ptr [esp + 0x54], ebx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebx);
L_6A544: ;
    /* 6A544: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 6A546: mov ecx, edi */
    ecx = edi;
    /* 6A548: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 6A54C: call dword ptr [eax + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xE8u), 0))(ecx);
    /* 6A552: push 0x556910 */
    esp -= 4;
    P_U32(esp, 0) = 0x556910u;
    /* 6A557: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 6A55B: call 0xea050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EA050)(P_U32(esp, 0));
    esp += 4;
    /* 6A560: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6A565: call 0x62120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062120)(ebx);
    /* 6A56A: movsx ebx, byte ptr [0x464117] */
    ebx = SX8(U8(0x00464117u, 0));
    /* 6A571: mov esi, 0x550d88 */
    esi = 0x550D88u;
    /* 6A576: call 0xc8e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C8E00)(ebx, esi);
    /* 6A57B: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 6A57F: mov byte ptr [ecx + ebp + 0x20], 1 */
    U8((ecx + ebp + 0x20u), 0) = (uint8_t)(0x1u);
L_6A584: ;
    /* 6A584: mov ebx, dword ptr [esp + 0x64] */
    ebx = P_U32((esp + 0x64u), 0);
    /* 6A588: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 6A58C: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A58D: add ebx, 0xa */
    ebx = lf_add(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6A590: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A592: mov dword ptr [esp + 0x64], ebx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ebx);
    /* 6A596: jl 0x6a492 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A492; }
L_6A59C: ;
    /* 6A59C: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A5A1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5A5: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* 6A5A9: jle 0x6a669 */
    if (CC_LE(fl)) goto L_6A669;
    /* 6A5AF: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6A5B5: jmp 0x6a5c0 */
    goto L_6A5C0;
L_6A5C0: ;
    /* 6A5C0: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 6A5C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5C9: je 0x6a657 */
    if (CC_E(fl)) goto L_6A657;
    /* 6A5CF: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 6A5D2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5D4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5D6: jle 0x6a657 */
    if (CC_LE(fl)) goto L_6A657;
    /* 6A5DC: mov eax, 0x5a3530 */
    eax = 0x5A3530u;
L_6A5E1: ;
    /* 6A5E1: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6A5E3: je 0x6a5ef */
    if (CC_E(fl)) goto L_6A5EF;
    /* 6A5E5: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A5E6: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5E9: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5EB: jl 0x6a5e1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A5E1; }
    /* 6A5ED: jmp 0x6a657 */
    goto L_6A657;
L_6A5EF: ;
    /* 6A5EF: lea ebp, [ebp + ebp*4] */
    ebp = (ebp + ebp * 4);
    /* 6A5F3: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5F6: add ebp, 0x5a3530 */
    ebp = lf_add(&fl, ebp, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A5FC: je 0x6a657 */
    if (CC_E(fl)) goto L_6A657;
    /* 6A5FE: mov al, byte ptr [ebp + 0x4c] */
    SET_LO8(eax, U8((ebp + 0x4Cu), 0));
    /* 6A601: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A603: je 0x6a657 */
    if (CC_E(fl)) goto L_6A657;
    /* 6A605: mov al, byte ptr [ebp + 0x4d] */
    SET_LO8(eax, U8((ebp + 0x4Du), 0));
    /* 6A608: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6A60A: jne 0x6a657 */
    if (CC_NE(fl)) goto L_6A657;
    /* 6A60C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 6A610: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6A612: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 6A616: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A617: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 6A61A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A61B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A61C: mov ecx, edi */
    ecx = edi;
    /* 6A61E: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6A624: push 0x556910 */
    esp -= 4;
    P_U32(esp, 0) = 0x556910u;
    /* 6A629: call 0xea050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EA050)(P_U32(esp, 0));
    esp += 4;
    /* 6A62E: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6A633: call 0x62120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062120)(ebx);
    /* 6A638: movsx ebx, byte ptr [0x464117] */
    ebx = SX8(U8(0x00464117u, 0));
    /* 6A63F: mov esi, 0x550d88 */
    esi = 0x550D88u;
    /* 6A644: call 0xc8e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C8E00)(ebx, esi);
    /* 6A649: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 6A64D: mov byte ptr [ebp + 0x4d], 1 */
    U8((ebp + 0x4Du), 0) = (uint8_t)(0x1u);
    /* 6A651: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
L_6A657: ;
    /* 6A657: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 6A65C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A65D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A65F: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* 6A663: jl 0x6a5c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6A5C0; }
L_6A669: ;
    /* 6A669: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A66A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A66B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A66C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A66D: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A670: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
