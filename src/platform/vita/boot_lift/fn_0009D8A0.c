/* 0x0009D8A0 — elevado automáticamente de 3010 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116A0(void);
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017AA0(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_00062D00(void);
extern void fn_0009CA90(void);
extern void fn_0009CE10(void);
extern void fn_0009CE60(void);
extern void fn_0009D7B0(void);
extern void fn_0009ED20(void);
extern void fn_000CB0A0(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_000D0450(void);
extern void fn_000D0510(void);
extern void fn_000D61A0(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000EDE50(void);
extern void fn_000EDE80(void);
extern void fn_000EE180(void);
extern void fn_000FB130(void);
extern void fn_000FDEC0(void);
extern void fn_00141350(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
extern void fn_00141740(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_00141980(void);
extern void fn_001B3000(void);
extern void fn_001B7E50(void);
extern void fn_001B81E0(void);
extern void fn_001B8550(void);
extern void fn_001BB130(void);
extern void fn_001BB3E0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0009D8A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2275);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 608 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9D8A0: ;
    /* 9D8A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D8A1: mov ebp, esp */
    ebp = esp;
    /* 9D8A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D8A6: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D8AC: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D8B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D8B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D8B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D8B6: mov ebx, ecx */
    ebx = ecx;
    /* 9D8B8: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9D8BE: movsx eax, byte ptr [ebx + 0x1b15] */
    eax = SX8(U8((ebx + 0x1B15u), 0));
    /* 9D8C5: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D8C8: ja 0x9e425 */
    if (CC_A(fl)) goto L_9E425;
    /* 9D8CE: jmp dword ptr [eax*4 + 0x9e464] */
    switch (eax) {
    case 0: goto L_9D8D5;
    case 1: goto L_9DDF4;
    case 2: goto L_9DF98;
    case 3: goto L_9DEBD;
    case 4: goto L_9E039;
    case 5: goto L_9E256;
    default: goto Lret;
    }
L_9D8D5: ;
    /* 9D8D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D8D6: call 0x9ce60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009CE60)(P_U32(esp, 0));
    esp += 4;
    /* 9D8DB: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 9D8E0: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9D8E5: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 9D8E8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D8EB: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9D8F1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D8F2: je 0x9daa4 */
    if (CC_E(fl)) goto L_9DAA4;
    /* 9D8F8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D8F9: jne 0x9dac6 */
    if (CC_NE(fl)) goto L_9DAC6;
    /* 9D8FF: mov eax, dword ptr [ebx + 0x1b0c] */
    eax = U32((ebx + 0x1B0Cu), 0);
    /* 9D905: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D907: jle 0x9dac6 */
    if (CC_LE(fl)) goto L_9DAC6;
    /* 9D90D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9D90F: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 9D914: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 9D919: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D91B: je 0x9dac6 */
    if (CC_E(fl)) goto L_9DAC6;
    /* 9D921: movzx esi, word ptr [ebx + 0x1af8] */
    esi = U16((ebx + 0x1AF8u), 0);
    /* 9D928: mov eax, esi */
    eax = esi;
    /* 9D92A: mov ecx, ebx */
    ecx = ebx;
    /* 9D92C: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9D931: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D933: je 0x9dac6 */
    if (CC_E(fl)) goto L_9DAC6;
    /* 9D939: lea ecx, [esi + esi*8] */
    ecx = (esi + esi * 8);
    /* 9D93C: mov byte ptr [ebx + 0x15a4], 0 */
    U8((ebx + 0x15A4u), 0) = (uint8_t)(0x0u);
    /* 9D943: test byte ptr [ebx + ecx*8 + 0x18b4], 2 */
    (void)lf_logic(&fl, U8((ebx + ecx * 8 + 0x18B4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 9D94B: je 0x9d99b */
    if (CC_E(fl)) goto L_9D99B;
    /* 9D94D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9D94F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9D951: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9D956: mov byte ptr [ebx + 0x1b15], 5 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x5u);
    /* 9D95D: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9D962: mov eax, 0xc44 */
    eax = 0xC44u;
    /* 9D967: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9D96C: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 9D971: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9D977: mov dword ptr [0x55443c], 0x11 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x11u);
    /* 9D981: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9D984: mov ecx, dword ptr [eax + 0x26a8] */
    ecx = U32((eax + 0x26A8u), 0);
    /* 9D98A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9D98C: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 9D991: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9D996: jmp 0x9dac6 */
    goto L_9DAC6;
L_9D99B: ;
    /* 9D99B: mov eax, esi */
    eax = esi;
    /* 9D99D: mov ecx, ebx */
    ecx = ebx;
    /* 9D99F: call 0x9d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009D7B0)(eax, ecx);
    /* 9D9A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D9A6: je 0x9dac6 */
    if (CC_E(fl)) goto L_9DAC6;
    /* 9D9AC: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9D9B1: mov byte ptr [ebx + 0x1b15], 1 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x1u);
    /* 9D9B8: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9D9BD: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 9D9C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D9C4: je 0x9d9d0 */
    if (CC_E(fl)) goto L_9D9D0;
    /* 9D9C6: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9D9CB: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_9D9D0: ;
    /* 9D9D0: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* 9D9D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D9D7: je 0x9d9e3 */
    if (CC_E(fl)) goto L_9D9E3;
    /* 9D9D9: mov ecx, 0x554d00 */
    ecx = 0x554D00u;
    /* 9D9DE: call 0xede50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDE50)(ecx);
L_9D9E3: ;
    /* 9D9E3: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9D9E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D9EA: je 0x9d9f6 */
    if (CC_E(fl)) goto L_9D9F6;
    /* 9D9EC: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9D9F1: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9D9F6: ;
    /* 9D9F6: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* 9D9FB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D9FD: je 0x9da09 */
    if (CC_E(fl)) goto L_9DA09;
    /* 9D9FF: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9DA04: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_9DA09: ;
    /* 9DA09: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 9DA0B: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 9DA0E: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 9DA12: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9DA17: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9DA1D: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 9DA21: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 9DA25: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 9DA28: mov edx, dword ptr [ebx + 0x1274] */
    edx = U32((ebx + 0x1274u), 0);
    /* 9DA2E: mov ecx, dword ptr [ecx + 0x1c8] */
    ecx = U32((ecx + 0x1C8u), 0);
    /* 9DA34: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DA37: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DA38: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 9DA3C: call 0x62d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062D00)(eax, ecx, P_U32(esp, 0));
    /* 9DA41: mov eax, dword ptr [ebx + 0x1274] */
    eax = U32((ebx + 0x1274u), 0);
    /* 9DA47: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9DA4F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DA52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DA54: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DA56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DA57: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 9DA5C: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9DA61: mov ecx, dword ptr [0x56ee40] */
    ecx = U32(0x0056EE40u, 0);
    /* 9DA67: mov edx, dword ptr [ebx + 0x1274] */
    edx = U32((ebx + 0x1274u), 0);
    /* 9DA6D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DA6F: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* 9DA71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DA72: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9DA74: push 0x42000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42000000u;
    /* 9DA79: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DA7A: push 0x405798 */
    esp -= 4;
    P_U32(esp, 0) = 0x405798u;
    /* 9DA7F: push 0x4a3370 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3370u;
    /* 9DA84: push 0x405790 */
    esp -= 4;
    P_U32(esp, 0) = 0x405790u;
    /* 9DA89: push 0x405788 */
    esp -= 4;
    P_U32(esp, 0) = 0x405788u;
    /* 9DA8E: push 0x405780 */
    esp -= 4;
    P_U32(esp, 0) = 0x405780u;
    /* 9DA93: mov eax, 3 */
    eax = 0x3u;
    /* 9DA98: mov edi, 0x554d20 */
    edi = 0x554D20u;
    /* 9DA9D: call 0xede80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000EDE80)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 9DAA2: jmp 0x9dac6 */
    goto L_9DAC6;
L_9DAA4: ;
    /* 9DAA4: mov ecx, dword ptr [0x57c0c4] */
    ecx = U32(0x0057C0C4u, 0);
    /* 9DAAA: mov eax, ebx */
    eax = ebx;
    /* 9DAAC: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* 9DAB3: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* 9DABA: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 9DAC1: call 0x9ca90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CA90)(eax, ecx);
L_9DAC6: ;
    /* 9DAC6: movzx eax, word ptr [ebx + 0x1af8] */
    eax = U16((ebx + 0x1AF8u), 0);
    /* 9DACD: lea esi, [ebx + 0x1af8] */
    esi = (ebx + 0x1AF8u);
    /* 9DAD3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 9DAD7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9DAD9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9DADE: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 9DAE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DAE5: je 0x9daf6 */
    if (CC_E(fl)) goto L_9DAF6;
    /* 9DAE7: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 9DAF1: jmp 0x9dfce */
    goto L_9DFCE;
L_9DAF6: ;
    /* 9DAF6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9DAF8: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9DAFD: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* 9DB02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DB04: je 0x9db7b */
    if (CC_E(fl)) goto L_9DB7B;
    /* 9DB06: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 9DB0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DB0D: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9DB15: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* 9DB1F: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9DB26: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9DB2E: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 9DB38: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9DB3E: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9DB43: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DB45: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 9DB4C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DB4E: jne 0x9e012 */
    if (CC_NE(fl)) goto L_9E012;
L_9DB54: ;
    /* 9DB54: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9DB59: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DB5B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9DB60: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9DB65: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9DB6A: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9DB6F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9DB74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9DB75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9DB76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9DB77: mov esp, ebp */
    esp = ebp;
    /* 9DB79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9DB7A: ret  */
    goto Lret;
L_9DB7B: ;
    /* 9DB7B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9DB7D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9DB82: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9DB87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DB89: je 0x9dbc2 */
    if (CC_E(fl)) goto L_9DBC2;
    /* 9DB8B: mov ecx, esi */
    ecx = esi;
    /* 9DB8D: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* 9DB92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DB94: jne 0x9dc08 */
    if (CC_NE(fl)) goto L_9DC08;
    /* 9DB96: mov eax, dword ptr [ebx + 0x1b04] */
    eax = U32((ebx + 0x1B04u), 0);
    /* 9DB9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9DB9E: jle 0x9e425 */
    if (CC_LE(fl)) goto L_9E425;
    /* 9DBA4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DBA5: mov dword ptr [ebx + 0x1b04], eax */
    U32((ebx + 0x1B04u), 0) = (uint32_t)(eax);
L_9DBAB: ;
    /* 9DBAB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DBAC: mov dword ptr [ebx + 0x1b00], 0x3d */
    U32((ebx + 0x1B00u), 0) = (uint32_t)(0x3Du);
    /* 9DBB6: call 0x9ce60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009CE60)(P_U32(esp, 0));
    esp += 4;
    /* 9DBBB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9DBBC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9DBBD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9DBBE: mov esp, ebp */
    esp = ebp;
    /* 9DBC0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9DBC1: ret  */
    goto Lret;
L_9DBC2: ;
    /* 9DBC2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9DBC4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9DBC9: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9DBCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DBD0: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9DBD6: mov eax, esi */
    eax = esi;
    /* 9DBD8: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 9DBDD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DBDF: jne 0x9dc08 */
    if (CC_NE(fl)) goto L_9DC08;
    /* 9DBE1: mov edi, dword ptr [ebx + 0x1b04] */
    edi = U32((ebx + 0x1B04u), 0);
    /* 9DBE7: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 9DBEC: call 0x1bb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BB3E0)(eax);
    /* 9DBF1: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 9DBF4: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9DBF6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DBF7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9DBF9: jge 0x9e425 */
    if (CC_GE(fl)) goto L_9E425;
    /* 9DBFF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DC00: mov dword ptr [ebx + 0x1b04], edi */
    U32((ebx + 0x1B04u), 0) = (uint32_t)(edi);
    /* 9DC06: jmp 0x9dbab */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9DBAB; }
L_9DC08: ;
    /* 9DC08: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9DC0D: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 9DC12: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 9DC15: mov cl, byte ptr [0x4d653e] */
    SET_LO8(ecx, U8(0x004D653Eu, 0));
    /* 9DC1B: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* 9DC1E: mov al, byte ptr [ebx + edx*8 + 0x162c] */
    SET_LO8(eax, U8((ebx + edx * 8 + 0x162Cu), 0));
    /* 9DC25: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 9DC27: je 0x9dc2d */
    if (CC_E(fl)) goto L_9DC2D;
    /* 9DC29: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9DC2B: jne 0x9dc35 */
    if (CC_NE(fl)) goto L_9DC35;
L_9DC2D: ;
    /* 9DC2D: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 9DC2F: je 0x9dc45 */
    if (CC_E(fl)) goto L_9DC45;
    /* 9DC31: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9DC33: jne 0x9dc49 */
    if (CC_NE(fl)) goto L_9DC49;
L_9DC35: ;
    /* 9DC35: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9DC3A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9DC3D: mov edx, dword ptr [ecx + 0x1bc] */
    edx = U32((ecx + 0x1BCu), 0);
    /* 9DC43: jmp 0x9dc67 */
    goto L_9DC67;
L_9DC45: ;
    /* 9DC45: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9DC47: je 0x9dc59 */
    if (CC_E(fl)) goto L_9DC59;
L_9DC49: ;
    /* 9DC49: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9DC4E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9DC51: mov edx, dword ptr [ecx + 0x2ca0] */
    edx = U32((ecx + 0x2CA0u), 0);
    /* 9DC57: jmp 0x9dc67 */
    goto L_9DC67;
L_9DC59: ;
    /* 9DC59: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9DC5E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9DC61: mov edx, dword ptr [ecx + 0x2ca4] */
    edx = U32((ecx + 0x2CA4u), 0);
L_9DC67: ;
    /* 9DC67: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9DC6F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9DC71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DC73: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 9DC78: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DC79: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9DC7E: movzx esi, word ptr [ebx + 0x1af8] */
    esi = U16((ebx + 0x1AF8u), 0);
    /* 9DC85: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 9DC8A: call 0x1bb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BB3E0)(eax);
    /* 9DC8F: mov ecx, dword ptr [ebx + 0x1b04] */
    ecx = U32((ebx + 0x1B04u), 0);
    /* 9DC95: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9DC97: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9DC99: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 9DC9E: jl 0x9dcc2 */
    if (CC_L(fl)) goto L_9DCC2;
    /* 9DCA0: call 0x1bb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BB3E0)(eax);
    /* 9DCA5: mov esi, eax */
    esi = eax;
    /* 9DCA7: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 9DCAC: call 0x1bb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BB3E0)(eax);
    /* 9DCB1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DCB2: mov word ptr [ebx + 0x1afc], ax */
    U16((ebx + 0x1AFCu), 0) = (uint16_t)(LO16(eax));
    /* 9DCB9: mov word ptr [ebx + 0x1afe], si */
    U16((ebx + 0x1AFEu), 0) = (uint16_t)(LO16(esi));
    /* 9DCC0: jmp 0x9dcdf */
    goto L_9DCDF;
L_9DCC2: ;
    /* 9DCC2: call 0x1bb3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BB3E0)(eax);
    /* 9DCC7: mov dx, word ptr [ebx + 0x1b04] */
    SET_LO16(edx, U16((ebx + 0x1B04u), 0));
    /* 9DCCE: add dx, si */
    SET_LO16(edx, lf_add(&fl, LO16(edx), LO16(esi), 0xFFFFu, 0x8000u));
    /* 9DCD1: mov word ptr [ebx + 0x1afc], dx */
    U16((ebx + 0x1AFCu), 0) = (uint16_t)(LO16(edx));
    /* 9DCD8: mov word ptr [ebx + 0x1afe], ax */
    U16((ebx + 0x1AFEu), 0) = (uint16_t)(LO16(eax));
L_9DCDF: ;
    /* 9DCDF: movzx eax, word ptr [ebx + 0x1af8] */
    eax = U16((ebx + 0x1AF8u), 0);
    /* 9DCE6: mov ecx, ebx */
    ecx = ebx;
    /* 9DCE8: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9DCED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DCEF: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9DCF1: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 9DCF6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DCF8: je 0x9dd01 */
    if (CC_E(fl)) goto L_9DD01;
    /* 9DCFA: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* 9DCFF: jmp 0x9dd06 */
    goto L_9DD06;
L_9DD01: ;
    /* 9DD01: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
L_9DD06: ;
    /* 9DD06: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9DD0B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 9DD0F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9DD11: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9DD17: lea esi, [eax + ebx + 0x1f0] */
    esi = (eax + ebx + 0x1F0u);
    /* 9DD1E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
L_9DD22: ;
    /* 9DD22: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 9DD26: mov ecx, ebx */
    ecx = ebx;
    /* 9DD28: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9DD2D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DD2F: mov ecx, esi */
    ecx = esi;
    /* 9DD31: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 9DD35: je 0x9dd3e */
    if (CC_E(fl)) goto L_9DD3E;
    /* 9DD37: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9DD3C: jmp 0x9dd43 */
    goto L_9DD43;
L_9DD3E: ;
    /* 9DD3E: push 0x557c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C60u;
L_9DD43: ;
    /* 9DD43: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 9DD48: movzx esi, word ptr [ebx + 0x1af8] */
    esi = U16((ebx + 0x1AF8u), 0);
    /* 9DD4F: mov eax, esi */
    eax = esi;
    /* 9DD51: mov ecx, ebx */
    ecx = ebx;
    /* 9DD53: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9DD58: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DD5A: je 0x9dd7c */
    if (CC_E(fl)) goto L_9DD7C;
    /* 9DD5C: lea eax, [edi + esi*4] */
    eax = (edi + esi * 4);
    /* 9DD5F: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9DD61: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 9DD64: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DD67: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* 9DD6C: lea ecx, [ecx + ebx + 0x1f0] */
    ecx = (ecx + ebx + 0x1F0u);
    /* 9DD73: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 9DD77: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_9DD7C: ;
    /* 9DD7C: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 9DD80: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DD81: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DD84: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DD87: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 9DD8B: jl 0x9dd22 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9DD22; }
    /* 9DD8D: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 9DD91: mov eax, esi */
    eax = esi;
    /* 9DD93: mov ecx, ebx */
    ecx = ebx;
    /* 9DD95: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9DD9A: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DD9D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DD9F: lea ecx, [esi + ebx + 0xfe0] */
    ecx = (esi + ebx + 0xFE0u);
    /* 9DDA6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 9DDAA: je 0x9ddb3 */
    if (CC_E(fl)) goto L_9DDB3;
    /* 9DDAC: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9DDB1: jmp 0x9ddb8 */
    goto L_9DDB8;
L_9DDB3: ;
    /* 9DDB3: push 0x557c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C60u;
L_9DDB8: ;
    /* 9DDB8: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 9DDBD: movzx esi, word ptr [ebx + 0x1af8] */
    esi = U16((ebx + 0x1AF8u), 0);
    /* 9DDC4: mov eax, esi */
    eax = esi;
    /* 9DDC6: mov ecx, ebx */
    ecx = ebx;
    /* 9DDC8: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9DDCD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DDCF: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9DDD5: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DDD8: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* 9DDDD: lea ecx, [esi + ebx + 0xfe0] */
    ecx = (esi + ebx + 0xFE0u);
    /* 9DDE4: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 9DDE8: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 9DDED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9DDEE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9DDEF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9DDF0: mov esp, ebp */
    esp = ebp;
    /* 9DDF2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9DDF3: ret  */
    goto Lret;
L_9DDF4: ;
    /* 9DDF4: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9DDFA: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9DDFF: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 9DE02: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9DE05: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9DE0B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DE0C: je 0x9df6f */
    if (CC_E(fl)) goto L_9DF6F;
    /* 9DE12: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DE13: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9DE19: mov al, byte ptr [0x572d35] */
    SET_LO8(eax, U8(0x00572D35u, 0));
    /* 9DE1E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DE20: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9DE26: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 9DE2B: call 0x1b81e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B81E0)(ecx);
    /* 9DE30: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9DE33: jle 0x9e425 */
    if (CC_LE(fl)) goto L_9E425;
    /* 9DE39: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 9DE40: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9DE48: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 9DE4D: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9DE52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DE54: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 9DE5E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9DE65: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9DE6D: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9DE77: jne 0x9deac */
    if (CC_NE(fl)) goto L_9DEAC;
    /* 9DE79: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9DE7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DE80: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 9DE87: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9DE89: je 0x9de8f */
    if (CC_E(fl)) goto L_9DE8F;
    /* 9DE8B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9DE8D: jmp 0x9de91 */
    goto L_9DE91;
L_9DE8F: ;
    /* 9DE8F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_9DE91: ;
    /* 9DE91: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9DE96: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9DE9B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9DEA0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9DEA2: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9DEA7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9DEAC: ;
    /* 9DEAC: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9DEB1: call 0x141980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141980)(eax);
    /* 9DEB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9DEB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9DEB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9DEB9: mov esp, ebp */
    esp = ebp;
    /* 9DEBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9DEBC: ret  */
    goto Lret;
L_9DEBD: ;
    /* 9DEBD: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9DEC3: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9DEC8: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 9DECB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DECC: je 0x9df6f */
    if (CC_E(fl)) goto L_9DF6F;
    /* 9DED2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9DED3: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9DED9: mov eax, dword ptr [ebx + 0x1b10] */
    eax = U32((ebx + 0x1B10u), 0);
    /* 9DEDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DEE0: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 9DEE5: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 9DEE9: call 0x1b7e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B7E50)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9DEEE: mov eax, dword ptr [0x463f30] */
    eax = U32(0x00463F30u, 0);
    /* 9DEF3: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 9DEF9: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 9DEFD: lea eax, [ebx + 0x15a4] */
    eax = (ebx + 0x15A4u);
    /* 9DF03: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 9DF07: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 9DF0C: lea edx, [ebx + 0x15c4] */
    edx = (ebx + 0x15C4u);
    /* 9DF12: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 9DF16: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 9DF1B: mov dword ptr [esp + 0x4c], 0 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x0u);
    /* 9DF23: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 9DF27: mov dword ptr [esp + 0x50], 0xfdb10 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0xFDB10u);
    /* 9DF2F: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 9DF33: mov dword ptr [esp + 0x58], 0xfdb20 */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0xFDB20u);
    /* 9DF3B: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 9DF3F: call 0x1b8550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8550)(ecx);
    /* 9DF44: mov edi, ecx */
    edi = ecx;
    /* 9DF46: mov byte ptr [0x4a227c], 0 */
    U8(0x004A227Cu, 0) = (uint8_t)(0x0u);
    /* 9DF4D: call 0xfdec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FDEC0)(edi);
    /* 9DF52: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 9DF56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DF57: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9DF5C: call 0x1bb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BB130)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9DF61: mov byte ptr [ebx + 0x1b15], 1 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x1u);
    /* 9DF68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9DF69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9DF6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9DF6B: mov esp, ebp */
    esp = ebp;
    /* 9DF6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9DF6E: ret  */
    goto Lret;
L_9DF6F: ;
    /* 9DF6F: mov ecx, dword ptr [0x57c0c4] */
    ecx = U32(0x0057C0C4u, 0);
    /* 9DF75: mov eax, ebx */
    eax = ebx;
    /* 9DF77: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* 9DF7E: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* 9DF85: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 9DF8C: call 0x9ca90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CA90)(eax, ecx);
    /* 9DF91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9DF92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9DF93: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9DF94: mov esp, ebp */
    esp = ebp;
    /* 9DF96: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9DF97: ret  */
    goto Lret;
L_9DF98: ;
    /* 9DF98: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9DF99: call 0x9ce60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009CE60)(P_U32(esp, 0));
    esp += 4;
    /* 9DF9E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9DFA0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9DFA5: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 9DFAA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DFAC: jne 0x9e077 */
    if (CC_NE(fl)) goto L_9E077;
    /* 9DFB2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9DFB7: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* 9DFBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DFBE: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9DFC4: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
L_9DFCE: ;
    /* 9DFCE: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 9DFD3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9DFD5: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9DFDD: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9DFE4: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9DFEC: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 9DFF6: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9DFFC: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9E001: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E003: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 9E00A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E00C: je 0x9db54 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9DB54; }
L_9E012: ;
    /* 9E012: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 9E017: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9E019: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9E01E: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9E023: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9E028: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 9E02D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9E032: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E033: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E034: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E035: mov esp, ebp */
    esp = ebp;
    /* 9E037: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E038: ret  */
    goto Lret;
L_9E039: ;
    /* 9E039: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9E03B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E03D: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 9E042: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9E047: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E049: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9E04F: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9E054: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E056: je 0x9e069 */
    if (CC_E(fl)) goto L_9E069;
    /* 9E058: mov ecx, edi */
    ecx = edi;
    /* 9E05A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9E05F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E064: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_9E069: ;
    /* 9E069: mov al, byte ptr [ebx + 0x15c4] */
    SET_LO8(eax, U8((ebx + 0x15C4u), 0));
    /* 9E06F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E071: je 0x9e109 */
    if (CC_E(fl)) goto L_9E109;
L_9E077: ;
    /* 9E077: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9E07C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E07E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E086: mov dword ptr [0x557e28], 0x18 */
    U32(0x00557E28u, 0) = (uint32_t)(0x18u);
    /* 9E090: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9E097: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9E09F: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9E0A9: jne 0x9e425 */
    if (CC_NE(fl)) goto L_9E425;
    /* 9E0AF: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9E0B4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E0B6: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 9E0BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E0BF: je 0x9e0e5 */
    if (CC_E(fl)) goto L_9E0E5;
    /* 9E0C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9E0C3: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9E0C8: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9E0CD: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9E0D2: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9E0D7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E0D9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9E0DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E0DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E0E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E0E1: mov esp, ebp */
    esp = ebp;
    /* 9E0E3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E0E4: ret  */
    goto Lret;
L_9E0E5: ;
    /* 9E0E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E0E7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9E0EC: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9E0F1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9E0F6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9E0FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E0FD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9E102: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E103: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E104: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E105: mov esp, ebp */
    esp = ebp;
    /* 9E107: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E108: ret  */
    goto Lret;
L_9E109: ;
    /* 9E109: mov byte ptr [ebx + 0x1b15], 0 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x0u);
    /* 9E110: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9E115: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E117: je 0x9e123 */
    if (CC_E(fl)) goto L_9E123;
    /* 9E119: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9E11E: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9E123: ;
    /* 9E123: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9E129: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9E12C: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 9E132: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E13A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E13C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E13E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E13F: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 9E144: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); xm0.f[0] = xb_xm0_ret; }
    esp += 12;
    /* 9E149: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9E14F: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9E152: mov edi, dword ptr [eax + 0x1bc] */
    edi = U32((eax + 0x1BCu), 0);
    /* 9E158: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9E15B: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 9E161: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 9E167: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 9E16B: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* 9E170: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9E173: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 9E179: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 9E17D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E185: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 9E18B: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 9E191: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9E198: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* 9E19E: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 9E1A4: mov ebx, ecx */
    ebx = ecx;
    /* 9E1A6: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 9E1AE: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E1B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E1B7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9E1B8: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9E1BD: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 9E1C4: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 9E1CB: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* 9E1D1: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 9E1D9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9E1DE: movss xmm6, dword ptr [0x56ee40] */
    xm6.u[0] = U32(0x0056EE40u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 9E1E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E1E8: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* 9E1EA: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 9E1EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E1F0: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9E1F5: push 0x405788 */
    esp -= 4;
    P_U32(esp, 0) = 0x405788u;
    /* 9E1FA: push 0x405780 */
    esp -= 4;
    P_U32(esp, 0) = 0x405780u;
    /* 9E1FF: mov esi, eax */
    esi = eax;
    /* 9E201: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 9E206: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 9E20B: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9E212: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E213: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9E218: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* 9E222: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9E227: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9E229: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 9E22B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E22C: mov ecx, 0x405798 */
    ecx = 0x405798u;
    /* 9E231: mov edx, 0x4a3370 */
    edx = 0x4A3370u;
    /* 9E236: mov esi, 0x405790 */
    esi = 0x405790u;
    /* 9E23B: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9E240: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9E245: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E24A: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9E24F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E250: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E251: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E252: mov esp, ebp */
    esp = ebp;
    /* 9E254: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E255: ret  */
    goto Lret;
L_9E256: ;
    /* 9E256: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E258: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E25D: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 9E262: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E264: je 0x9e285 */
    if (CC_E(fl)) goto L_9E285;
    /* 9E266: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E26B: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 9E270: mov eax, ebx */
    eax = ebx;
    /* 9E272: call 0x9ed20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009ED20)(eax);
    /* 9E277: mov byte ptr [ebx + 0x1b15], 0 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x0u);
    /* 9E27E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E27F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E280: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E281: mov esp, ebp */
    esp = ebp;
    /* 9E283: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E284: ret  */
    goto Lret;
L_9E285: ;
    /* 9E285: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E287: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E28C: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 9E291: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E293: je 0x9e2b0 */
    if (CC_E(fl)) goto L_9E2B0;
    /* 9E295: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E29A: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
    /* 9E29F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E2A4: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 9E2A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E2AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E2AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E2AC: mov esp, ebp */
    esp = ebp;
    /* 9E2AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E2AF: ret  */
    goto Lret;
L_9E2B0: ;
    /* 9E2B0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E2B2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E2B7: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 9E2BC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E2BE: je 0x9e2db */
    if (CC_E(fl)) goto L_9E2DB;
    /* 9E2C0: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E2C5: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 9E2CA: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E2CF: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 9E2D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E2D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E2D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E2D7: mov esp, ebp */
    esp = ebp;
    /* 9E2D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E2DA: ret  */
    goto Lret;
L_9E2DB: ;
    /* 9E2DB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E2DD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E2E2: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9E2E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E2E9: je 0x9e306 */
    if (CC_E(fl)) goto L_9E306;
    /* 9E2EB: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E2F0: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 9E2F5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E2FA: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 9E2FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E300: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E301: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E302: mov esp, ebp */
    esp = ebp;
    /* 9E304: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E305: ret  */
    goto Lret;
L_9E306: ;
    /* 9E306: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E308: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E30D: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9E312: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E314: je 0x9e331 */
    if (CC_E(fl)) goto L_9E331;
    /* 9E316: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E31B: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 9E320: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E325: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 9E32A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E32B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E32C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E32D: mov esp, ebp */
    esp = ebp;
    /* 9E32F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E330: ret  */
    goto Lret;
L_9E331: ;
    /* 9E331: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E333: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E338: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 9E33D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E33F: je 0x9e35c */
    if (CC_E(fl)) goto L_9E35C;
    /* 9E341: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E346: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 9E34B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E350: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9E355: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E356: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E357: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E358: mov esp, ebp */
    esp = ebp;
    /* 9E35A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E35B: ret  */
    goto Lret;
L_9E35C: ;
    /* 9E35C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E35E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E363: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 9E368: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E36A: je 0x9e387 */
    if (CC_E(fl)) goto L_9E387;
    /* 9E36C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E371: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 9E376: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E37B: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9E380: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E381: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E382: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E383: mov esp, ebp */
    esp = ebp;
    /* 9E385: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E386: ret  */
    goto Lret;
L_9E387: ;
    /* 9E387: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E389: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 9E38D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E392: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 9E397: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 9E399: lea esp, [esp] */
    esp = (esp);
L_9E3A0: ;
    /* 9E3A0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 9E3A3: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* 9E3A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E3A9: je 0x9e3ba */
    if (CC_E(fl)) goto L_9E3BA;
    /* 9E3AB: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9E3B3: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 9E3B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E3B8: jne 0x9e42c */
    if (CC_NE(fl)) goto L_9E42C;
L_9E3BA: ;
    /* 9E3BA: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9E3BC: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 9E3BF: jl 0x9e3a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9E3A0; }
    /* 9E3C1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E3C3: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 9E3C7: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9E3CC: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 9E3D1: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9E3D3: ;
    /* 9E3D3: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 9E3D6: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* 9E3DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E3DC: je 0x9e3ed */
    if (CC_E(fl)) goto L_9E3ED;
    /* 9E3DE: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9E3E6: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 9E3E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E3EB: jne 0x9e447 */
    if (CC_NE(fl)) goto L_9E447;
L_9E3ED: ;
    /* 9E3ED: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9E3EF: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 9E3F2: jl 0x9e3d3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9E3D3; }
    /* 9E3F4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9E3F6: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 9E3FB: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 9E400: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E402: je 0x9e425 */
    if (CC_E(fl)) goto L_9E425;
    /* 9E404: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 9E409: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 9E40F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E410: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E411: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E416: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 9E41B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E420: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
L_9E425: ;
    /* 9E425: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E426: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E427: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E428: mov esp, ebp */
    esp = ebp;
    /* 9E42A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E42B: ret  */
    goto Lret;
L_9E42C: ;
    /* 9E42C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E431: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 9E436: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E43B: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9E440: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E441: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E442: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E443: mov esp, ebp */
    esp = ebp;
    /* 9E445: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E446: ret  */
    goto Lret;
L_9E447: ;
    /* 9E447: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9E44C: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 9E451: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 9E456: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 9E45B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E45C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E45D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E45E: mov esp, ebp */
    esp = ebp;
    /* 9E460: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E461: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
