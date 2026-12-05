/* 0x000A5E90 — elevado automáticamente de 722 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000D07C0(void);
extern void fn_000D0830(void);
extern void fn_000D0950(void);
extern void fn_000D0AC0(void);
extern void fn_000D4AF0(void);
extern void fn_000E30E0(void);
extern void fn_000FB130(void);
extern void fn_00141350(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_002139E0(void);
extern void fn_0021B4A0(void);
extern void fn_0021B980(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000A5E90(uint32_t eax)
{
    XB_COV(2339);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_A5E90: ;
    /* A5E90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5E91: mov ebp, esp */
    ebp = esp;
    /* A5E93: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A5E96: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5E97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5E98: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5E99: mov edi, eax */
    edi = eax;
    /* A5E9B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5E9D: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A5EA2: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A5EA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5EA9: je 0xa6044 */
    if (CC_E(fl)) goto L_A6044;
    /* A5EAF: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* A5EB4: mov byte ptr [edi + 0x11], 0 */
    U8((edi + 0x11u), 0) = (uint8_t)(0x0u);
    /* A5EB8: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* A5EBD: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* A5EC2: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000E30E0)(ecx); xm0.f[0] = xb_xm0_ret; }
    /* A5EC7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A5ECC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A5ECF: mov edi, dword ptr [ecx + 0x28c] */
    edi = U32((ecx + 0x28Cu), 0);
    /* A5ED5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A5ED8: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* A5EDE: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* A5EE3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* A5EE6: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* A5EEB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A5EEE: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* A5EF3: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* A5EF6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A5EFE: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* A5F04: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* A5F0A: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* A5F11: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* A5F17: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* A5F1D: mov ebx, ecx */
    ebx = ecx;
    /* A5F1F: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* A5F27: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A5F2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5F30: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5F31: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A5F36: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* A5F3D: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* A5F44: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* A5F4A: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* A5F52: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A5F57: movss xmm6, dword ptr [0x56f084] */
    xm6.u[0] = U32(0x0056F084u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* A5F5F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A5F61: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* A5F63: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* A5F68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5F69: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A5F6E: push 0x405a08 */
    esp -= 4;
    P_U32(esp, 0) = 0x405A08u;
    /* A5F73: push 0x405a00 */
    esp -= 4;
    P_U32(esp, 0) = 0x405A00u;
    /* A5F78: mov esi, eax */
    esi = eax;
    /* A5F7A: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* A5F7F: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* A5F84: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* A5F8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5F8C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A5F91: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* A5F9B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A5FA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A5FA2: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* A5FA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5FA5: mov ecx, 0x405a18 */
    ecx = 0x405A18u;
    /* A5FAA: mov edx, 0x4a33c0 */
    edx = 0x4A33C0u;
    /* A5FAF: mov esi, 0x405a10 */
    esi = 0x405A10u;
    /* A5FB4: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* A5FB9: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A5FBE: mov eax, dword ptr [0x57c0b4] */
    eax = U32(0x0057C0B4u, 0);
    /* A5FC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5FC4: call 0x21b4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B4A0)(P_U32(esp, 0));
    /* A5FC9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A5FCC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A5FCE: push 0x3b18f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B18F0u;
    /* A5FD3: mov esi, eax */
    esi = eax;
    /* A5FD5: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* A5FDA: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* A5FDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5FE0: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* A5FE3: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* A5FE8: mov ecx, dword ptr [0x49f908] */
    ecx = U32(0x0049F908u, 0);
    /* A5FEE: mov edx, dword ptr [0x57c0b4] */
    edx = U32(0x0057C0B4u, 0);
    /* A5FF4: push 0x57c0ac */
    esp -= 4;
    P_U32(esp, 0) = 0x57C0ACu;
    /* A5FF9: push 0x1ba8c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BA8C0u;
    /* A5FFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5FFF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6000: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6001: call 0x21b980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* A6006: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* A600B: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* A600E: mov byte ptr [0x57c0c0], 1 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x1u);
    /* A6015: mov byte ptr [0x57c0c1], 0 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x0u);
    /* A601C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A601E: je 0xa602d */
    if (CC_E(fl)) goto L_A602D;
    /* A6020: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* A6025: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A602A: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_A602D: ;
    /* A602D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A602F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6031: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A6036: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A6038: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A603D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A603E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A603F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6040: mov esp, ebp */
    esp = ebp;
    /* A6042: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6043: ret  */
    goto Lret;
L_A6044: ;
    /* A6044: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6046: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A604B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A6050: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6052: je 0xa60ea */
    if (CC_E(fl)) goto L_A60EA;
    /* A6058: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A605D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A605F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A6067: mov dword ptr [0x557e28], 0x17 */
    U32(0x00557E28u, 0) = (uint32_t)(0x17u);
    /* A6071: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A6078: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A6080: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A608A: jne 0xa615b */
    if (CC_NE(fl)) goto L_A615B;
    /* A6090: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A6095: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6097: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A609E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A60A0: je 0xa60c6 */
    if (CC_E(fl)) goto L_A60C6;
    /* A60A2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A60A4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A60A9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A60AE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A60B3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A60B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A60BA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A60BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A60C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A60C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A60C2: mov esp, ebp */
    esp = ebp;
    /* A60C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A60C5: ret  */
    goto Lret;
L_A60C6: ;
    /* A60C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A60C8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A60CD: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A60D2: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A60D7: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A60DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A60DE: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A60E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A60E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A60E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A60E6: mov esp, ebp */
    esp = ebp;
    /* A60E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A60E9: ret  */
    goto Lret;
L_A60EA: ;
    /* A60EA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A60EC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A60F1: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A60F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A60F8: je 0xa6126 */
    if (CC_E(fl)) goto L_A6126;
    /* A60FA: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* A60FF: call 0xd0950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0950)(ecx);
    /* A6104: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6106: je 0xa6126 */
    if (CC_E(fl)) goto L_A6126;
    /* A6108: movzx esi, word ptr [edi + 0x1c] */
    esi = U16((edi + 0x1Cu), 0);
    /* A610C: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A6111: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A6116: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6117: mov word ptr [edi + 0x1c], si */
    U16((edi + 0x1Cu), 0) = (uint16_t)(LO16(esi));
    /* A611B: mov word ptr [edi + 0x1e], ax */
    U16((edi + 0x1Eu), 0) = (uint16_t)(LO16(eax));
    /* A611F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6120: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6121: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6122: mov esp, ebp */
    esp = ebp;
    /* A6124: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6125: ret  */
    goto Lret;
L_A6126: ;
    /* A6126: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6128: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A612D: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A6132: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6134: je 0xa615b */
    if (CC_E(fl)) goto L_A615B;
    /* A6136: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A613B: call 0xd0830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0830)(eax);
    /* A6140: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6142: je 0xa615b */
    if (CC_E(fl)) goto L_A615B;
    /* A6144: movzx esi, word ptr [edi + 0x1c] */
    esi = U16((edi + 0x1Cu), 0);
    /* A6148: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A614D: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A6152: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6153: mov word ptr [edi + 0x1c], si */
    U16((edi + 0x1Cu), 0) = (uint16_t)(LO16(esi));
    /* A6157: mov word ptr [edi + 0x1e], ax */
    U16((edi + 0x1Eu), 0) = (uint16_t)(LO16(eax));
L_A615B: ;
    /* A615B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A615C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A615D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A615E: mov esp, ebp */
    esp = ebp;
    /* A6160: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6161: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
