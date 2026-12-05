/* 0x00071210 — elevado automáticamente de 1159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116A0(void);
extern void fn_00063870(void);
extern void fn_000B8AF0(void);
extern void fn_000B9FB0(void);
extern void fn_000BA460(void);
extern void fn_000C0050(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00153570(void);
extern void fn_00153650(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_00158DA0(void);
extern void fn_001AF1C0(void);
extern void fn_001CA8F0(void);
extern void fn_001CE500(void);
extern void fn_001CEA60(void);
extern void fn_001F5BD0(void);
extern void fn_001F5C00(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_f_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00071210(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1896);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_71210: ;
    /* 71210: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71211: mov ebp, esp */
    ebp = esp;
    /* 71213: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 71216: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 71219: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7121A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7121B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7121C: mov edi, eax */
    edi = eax;
    /* 7121E: mov al, byte ptr [0x4a2105] */
    SET_LO8(eax, U8(0x004A2105u, 0));
    /* 71223: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71225: jne 0x71288 */
    if (CC_NE(fl)) goto L_71288;
    /* 71227: mov eax, dword ptr [0x3eb310] */
    eax = U32(0x003EB310u, 0);
    /* 7122C: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 71232: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71234: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71236: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71238: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71239: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7123C: push 0x3eb308 */
    esp -= 4;
    P_U32(esp, 0) = 0x3EB308u;
    /* 71241: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71242: mov ecx, dword ptr [0x3eb314] */
    ecx = U32(0x003EB314u, 0);
    /* 71248: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7124A: mov edx, 0x3ac610 */
    edx = 0x3AC610u;
    /* 7124F: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 71254: mov edx, dword ptr [0x3eb310] */
    edx = U32(0x003EB310u, 0);
    /* 7125A: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 7125F: mov ecx, dword ptr [0x3eb314] */
    ecx = U32(0x003EB314u, 0);
    /* 71265: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71267: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71269: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7126B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7126C: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7126F: push 0x3eb30c */
    esp -= 4;
    P_U32(esp, 0) = 0x3EB30Cu;
    /* 71274: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71275: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71277: mov edx, 0x3ac604 */
    edx = 0x3AC604u;
    /* 7127C: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 71281: mov byte ptr [0x4a2105], 1 */
    U8(0x004A2105u, 0) = (uint8_t)(0x1u);
L_71288: ;
    /* 71288: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 7128E: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 71293: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7129B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 7129D: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 712A0: mov esi, 3 */
    esi = 0x3u;
    /* 712A5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 712A7: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 712AD: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 712B5: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 712BB: je 0x71393 */
    if (CC_E(fl)) goto L_71393;
    /* 712C1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 712C2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 712C5: mov dword ptr [0x411fb0], esi */
    U32(0x00411FB0u, 0) = (uint32_t)(esi);
    /* 712CB: ja 0x71393 */
    if (CC_A(fl)) goto L_71393;
    /* 712D1: jmp dword ptr [eax*4 + 0x71698] */
    switch (eax) {
    case 0: goto L_712D8;
    case 1: goto L_712D8;
    case 2: goto L_712D8;
    case 3: goto L_712D8;
    case 4: goto L_712D8;
    default: goto Lret;
    }
L_712D8: ;
    /* 712D8: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 712DF: je 0x71393 */
    if (CC_E(fl)) goto L_71393;
    /* 712E5: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 712EA: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 712EF: cmp dword ptr [0x411fb0], esi */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 712F5: je 0x71348 */
    if (CC_E(fl)) goto L_71348;
    /* 712F7: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 712FC: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 71301: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71303: jne 0x71313 */
    if (CC_NE(fl)) goto L_71313;
    /* 71305: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 7130A: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 7130F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71311: jne 0x7131f */
    if (CC_NE(fl)) goto L_7131F;
L_71313: ;
    /* 71313: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 71318: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 7131D: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_7131F: ;
    /* 7131F: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 71324: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71326: je 0x71334 */
    if (CC_E(fl)) goto L_71334;
    /* 71328: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 71332: jmp 0x71348 */
    goto L_71348;
L_71334: ;
    /* 71334: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 71339: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 7133E: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_71348: ;
    /* 71348: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7134F: jne 0x71393 */
    if (CC_NE(fl)) goto L_71393;
    /* 71351: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 71356: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 7135B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 7135D: jne 0x71389 */
    if (CC_NE(fl)) goto L_71389;
    /* 7135F: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 71364: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71366: je 0x7137f */
    if (CC_E(fl)) goto L_7137F;
    /* 71368: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 7136D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7136F: jne 0x7137f */
    if (CC_NE(fl)) goto L_7137F;
    /* 71371: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 71376: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 7137B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7137D: jne 0x71389 */
    if (CC_NE(fl)) goto L_71389;
L_7137F: ;
    /* 7137F: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 71384: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_71389: ;
    /* 71389: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_71393: ;
    /* 71393: mov ebx, 0x4119b8 */
    ebx = 0x4119B8u;
    /* 71398: call 0x153650 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153650)(ebx);
    /* 7139D: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 713A0: mov eax, 0x3e7 */
    eax = 0x3E7u;
    /* 713A5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 713A7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 713A9: je 0x713b4 */
    if (CC_E(fl)) goto L_713B4;
    /* 713AB: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 713AE: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 713B1: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
L_713B4: ;
    /* 713B4: cmp dword ptr [edi + 4], ebx */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 713B7: jne 0x713c6 */
    if (CC_NE(fl)) goto L_713C6;
    /* 713B9: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 713BE: call 0x1ce500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE500)(esi);
    /* 713C3: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_713C6: ;
    /* 713C6: cmp dword ptr [edi + 8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 713C9: jne 0x713d8 */
    if (CC_NE(fl)) goto L_713D8;
    /* 713CB: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 713D0: call 0x1ce500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE500)(esi);
    /* 713D5: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
L_713D8: ;
    /* 713D8: call 0x1f5bd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001F5BD0)();
    /* 713DD: cvtsi2ss xmm0, dword ptr [0x4d576c] */
    xm0.f[0] = (float)(int32_t)U32(0x004D576Cu, 0);
    /* 713E5: mulss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] * F32(0x004AE5BCu, 0);
    /* 713ED: movzx eax, byte ptr [0x412244] */
    eax = U8(0x00412244u, 0);
    /* 713F4: mov edx, dword ptr [0x3ec3a0] */
    edx = U32(0x003EC3A0u, 0);
    /* 713FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 713FB: mov ecx, dword ptr [0x4ae5c0] */
    ecx = U32(0x004AE5C0u, 0);
    /* 71401: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 71406: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71407: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71408: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 7140C: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 71414: mulss xmm0, dword ptr [0x3ec39c] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC39Cu, 0);
    /* 7141C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7141D: mov eax, 0x40b6e0 */
    eax = 0x40B6E0u;
    /* 71422: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 71427: call 0x1ca8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001CA8F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 7142C: call 0x1f5c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F5C00)();
    /* 71431: mov ecx, dword ptr [0x3eb304] */
    ecx = U32(0x003EB304u, 0);
    /* 71437: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 7143A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7143B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7143D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7143E: call 0x1cea60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CEA60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 71443: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71445: je 0x713d8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_713D8; }
L_71447: ;
    /* 71447: call 0x1f5bd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001F5BD0)();
    /* 7144C: cvtsi2ss xmm0, dword ptr [0x4d576c] */
    xm0.f[0] = (float)(int32_t)U32(0x004D576Cu, 0);
    /* 71454: mulss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] * F32(0x004AE5BCu, 0);
    /* 7145C: mov edx, dword ptr [0x4ae5c0] */
    edx = U32(0x004AE5C0u, 0);
    /* 71462: mov eax, dword ptr [0x3ec3a0] */
    eax = U32(0x003EC3A0u, 0);
    /* 71467: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71468: movzx ecx, byte ptr [0x412244] */
    ecx = U8(0x00412244u, 0);
    /* 7146F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 71474: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71475: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71476: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 7147A: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 71482: mulss xmm0, dword ptr [0x3ec39c] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC39Cu, 0);
    /* 7148A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7148B: mov eax, 0x40b6e0 */
    eax = 0x40B6E0u;
    /* 71490: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 71495: call 0x1ca8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001CA8F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 7149A: call 0x1f5c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F5C00)();
    /* 7149F: mov edx, dword ptr [0x3eb304] */
    edx = U32(0x003EB304u, 0);
    /* 714A5: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 714A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 714A9: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 714AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 714AC: call 0x1cea60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CEA60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 714B1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 714B3: je 0x71447 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_71447; }
    /* 714B5: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 714BF: jne 0x714d1 */
    if (CC_NE(fl)) goto L_714D1;
    /* 714C1: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 714C6: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 714CB: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_714D1: ;
    /* 714D1: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 714D4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 714D7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 714DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 714DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 714DC: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 714E2: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 714E8: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 714F0: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 714FA: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 714FF: mov esi, eax */
    esi = eax;
    /* 71501: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 71504: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 71507: mov edi, 0x4ea */
    edi = 0x4EAu;
    /* 7150C: jle 0x7151b */
    if (CC_LE(fl)) goto L_7151B;
    /* 7150E: mov edx, dword ptr [esi*4 + 0x3a07b8] */
    edx = U32((esi * 4 + 0x3A07B8u), 0);
    /* 71515: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 71519: jmp 0x7151f */
    goto L_7151F;
L_7151B: ;
    /* 7151B: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
L_7151F: ;
    /* 7151F: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 71522: jle 0x7152b */
    if (CC_LE(fl)) goto L_7152B;
    /* 71524: mov edi, dword ptr [esi*4 + 0x3a08c8] */
    edi = U32((esi * 4 + 0x3A08C8u), 0);
L_7152B: ;
    /* 7152B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7152D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7152F: mov ebx, 0x5563b0 */
    ebx = 0x5563B0u;
    /* 71534: call 0xc0050 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_000C0050)(eax, ecx, ebx); xm0.f[0] = xb_xm0_ret; }
    /* 71539: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7153C: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 7153F: mov dl, byte ptr [ebp + 0x10] */
    SET_LO8(edx, U8((ebp + 0x10u), 0));
    /* 71542: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 71545: mov dword ptr [0x556448], eax */
    U32(0x00556448u, 0) = (uint32_t)(eax);
    /* 7154A: mov dword ptr [0x55644c], ecx */
    U32(0x0055644Cu, 0) = (uint32_t)(ecx);
    /* 71550: mov byte ptr [0x556450], dl */
    U8(0x00556450u, 0) = (uint8_t)(LO8(edx));
    /* 71556: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 71558: mov edx, esi */
    edx = esi;
    /* 7155A: mov ecx, 7 */
    ecx = 0x7u;
    /* 7155F: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 71564: movss dword ptr [0x55649c], xmm0 */
    U32(0x0055649Cu, 0) = xm0.u[0];
    /* 7156C: mov dword ptr [0x556498], ebx */
    U32(0x00556498u, 0) = (uint32_t)(ebx);
    /* 71572: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
    /* 71577: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7157C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7157F: mov edx, dword ptr [ecx + edi*4] */
    edx = U32((ecx + edi * 4), 0);
    /* 71582: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 71585: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71586: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7158B: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 71590: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 71597: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 7159D: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 715A5: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 715A8: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 715AB: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 715B1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 715B7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 715BA: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 715C1: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 715C7: mov byte ptr [0x550359], 0xb */
    U8(0x00550359u, 0) = (uint8_t)(0xBu);
    /* 715CE: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 715D6: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 715DE: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 715E4: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 715EB: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 715F1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 715F4: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 715FB: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 71600: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 71604: mov ecx, 0x550300 */
    ecx = 0x550300u;
    /* 71609: mov dword ptr [0x550310], ebx */
    U32(0x00550310u, 0) = (uint32_t)(ebx);
    /* 7160F: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 71614: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 71619: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 7161E: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 71623: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 71628: call 0xba460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BA460)(esi, P_U32(esp, 0));
    esp += 4;
    /* 7162D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 71633: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 71636: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 7163A: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 7163D: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 71645: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71646: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 7164D: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 71652: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 71657: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 7165C: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 71661: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 7166A: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7166F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71671: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71673: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 71678: mov edx, 3 */
    edx = 0x3u;
    /* 7167D: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 71682: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 71687: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7168C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7168D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7168E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 71690: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71691: mov esp, ebp */
    esp = ebp;
    /* 71693: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71694: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
