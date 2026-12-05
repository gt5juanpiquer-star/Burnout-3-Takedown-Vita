/* 0x000B4110 — elevado automáticamente de 643 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000C95E0(void);
extern void fn_000C9B90(void);
extern void fn_000CB0A0(void);
extern void fn_000CD030(void);
extern void fn_000D0AE0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000FB130(void);
extern void fn_001B3390(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B4110(uint32_t a_s0)
{
    XB_COV(2457);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B4110: ;
    /* B4110: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4111: mov ebp, esp */
    ebp = esp;
    /* B4113: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* B4116: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B411B: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* B411E: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* B4121: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4122: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4123: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* B4126: mov edx, dword ptr [esi + 0x370] */
    edx = U32((esi + 0x370u), 0);
    /* B412C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B412D: mov edi, dword ptr [eax + 0x34] */
    edi = U32((eax + 0x34u), 0);
    /* B4130: mov eax, dword ptr [esi + 0x374] */
    eax = U32((esi + 0x374u), 0);
    /* B4136: mov eax, dword ptr [esi + eax*4 + 0x2d0] */
    eax = U32((esi + eax * 4 + 0x2D0u), 0);
    /* B413D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B413F: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* B4142: mov word ptr [ebp - 0x54], 0 */
    U16((ebp + 0xFFFFFFACu), 0) = (uint16_t)(0x0u);
    /* B4148: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* B414B: jne 0xb4150 */
    if (CC_NE(fl)) goto L_B4150;
    /* B414D: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
L_B4150: ;
    /* B4150: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4152: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4154: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4155: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4156: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4157: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B4159: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* B415E: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B4163: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B4166: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4168: je 0xb4174 */
    if (CC_E(fl)) goto L_B4174;
    /* B416A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B416F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B4174: ;
    /* B4174: mov al, byte ptr [0x550d92] */
    SET_LO8(eax, U8(0x00550D92u, 0));
    /* B4179: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B417B: je 0xb4187 */
    if (CC_E(fl)) goto L_B4187;
    /* B417D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B4182: call 0xc9b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C9B90)(ecx);
L_B4187: ;
    /* B4187: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4188: mov eax, 0xe */
    eax = 0xEu;
    /* B418D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B4192: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B4197: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* B419C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B419E: je 0xb41e6 */
    if (CC_E(fl)) goto L_B41E6;
    /* B41A0: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* B41A7: mov eax, dword ptr [0x554d50] */
    eax = U32(0x00554D50u, 0);
    /* B41AC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B41AD: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B41B2: mov byte ptr [0x554d2a], 0 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x0u);
    /* B41B9: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B41BE: mov eax, dword ptr [0x554d54] */
    eax = U32(0x00554D54u, 0);
    /* B41C3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B41C5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B41C7: je 0xb41e0 */
    if (CC_E(fl)) goto L_B41E0;
    /* B41C9: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* B41D0: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B41D5: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* B41DA: mov dword ptr [0x554d54], edi */
    U32(0x00554D54u, 0) = (uint32_t)(edi);
L_B41E0: ;
    /* B41E0: mov dword ptr [0x554d50], edi */
    U32(0x00554D50u, 0) = (uint32_t)(edi);
L_B41E6: ;
    /* B41E6: mov edi, dword ptr [esi + 0x370] */
    edi = U32((esi + 0x370u), 0);
    /* B41EC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B41EF: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* B41F5: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B41FA: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* B41FD: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* B4202: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B4205: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B420A: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* B420D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B4215: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* B421B: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* B4221: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* B4228: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* B422E: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* B4234: mov ebx, ecx */
    ebx = ecx;
    /* B4236: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* B423E: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B4246: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4247: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4248: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B424D: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* B4254: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* B425B: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* B4261: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* B4269: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B426E: movss xmm6, dword ptr [0x56f950] */
    xm6.u[0] = U32(0x0056F950u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* B4276: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4278: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B427A: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* B427F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4280: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* B4285: push 0x406268 */
    esp -= 4;
    P_U32(esp, 0) = 0x406268u;
    /* B428A: push 0x406260 */
    esp -= 4;
    P_U32(esp, 0) = 0x406260u;
    /* B428F: mov esi, eax */
    esi = eax;
    /* B4291: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* B4296: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* B429B: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* B42A2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B42A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B42A5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B42AA: mov dword ptr [0x554d54], edi */
    U32(0x00554D54u, 0) = (uint32_t)(edi);
    /* B42B0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B42B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B42B6: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* B42B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B42B9: mov ecx, 0x406278 */
    ecx = 0x406278u;
    /* B42BE: mov edx, 0x4a34b0 */
    edx = 0x4A34B0u;
    /* B42C3: mov esi, 0x406270 */
    esi = 0x406270u;
    /* B42C8: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* B42CD: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B42D2: mov al, byte ptr [0x55792e] */
    SET_LO8(eax, U8(0x0055792Eu, 0));
    /* B42D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B42D9: je 0xb4315 */
    if (CC_E(fl)) goto L_B4315;
    /* B42DB: movsx ecx, word ptr [0x55792c] */
    ecx = SX16(U16(0x0055792Cu, 0));
    /* B42E2: mov eax, dword ptr [0x55793c] */
    eax = U32(0x0055793Cu, 0);
    /* B42E7: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B42EC: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B42F1: movsx ecx, word ptr [0x55792c] */
    ecx = SX16(U16(0x0055792Cu, 0));
    /* B42F8: mov eax, dword ptr [0x557944] */
    eax = U32(0x00557944u, 0);
    /* B42FD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B42FE: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B4303: mov dword ptr [0x55793c], edi */
    U32(0x0055793Cu, 0) = (uint32_t)(edi);
    /* B4309: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B430E: mov byte ptr [0x55792e], 0 */
    U8(0x0055792Eu, 0) = (uint8_t)(0x0u);
L_B4315: ;
    /* B4315: mov edi, 0x557924 */
    edi = 0x557924u;
    /* B431A: call 0xd0ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AE0)(edi);
    /* B431F: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* B4324: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4326: je 0xb4332 */
    if (CC_E(fl)) goto L_B4332;
    /* B4328: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* B432D: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_B4332: ;
    /* B4332: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4334: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4336: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* B433B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B433D: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B4342: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* B4345: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B434D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B434F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4351: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4352: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* B4357: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B435C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* B435F: mov edx, dword ptr [0x3ac83c] */
    edx = U32(0x003AC83Cu, 0);
    /* B4365: lea ecx, [eax + 0x384] */
    ecx = (eax + 0x384u);
    /* B436B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B436C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* B436E: mov dl, byte ptr [0x3ac840] */
    SET_LO8(edx, U8(0x003AC840u, 0));
    /* B4374: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4375: mov byte ptr [ecx + 4], dl */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* B4378: mov dword ptr [eax + 0x38c], 0 */
    U32((eax + 0x38Cu), 0) = (uint32_t)(0x0u);
    /* B4382: mov dword ptr [eax + 0x110], 3 */
    U32((eax + 0x110u), 0) = (uint32_t)(0x3u);
    /* B438C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B438D: mov esp, ebp */
    esp = ebp;
    /* B438F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B4390: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
