/* 0x00078090 — elevado automáticamente de 760 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000153A0(void);
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00078090(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1967);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 40) boot_log("PAGFN 78090-abrir-pagina [557E24=%X hsm=%X]", U32(0x557E24u, 0), U32(0x567534u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_78090: ;
    /* 78090: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78091: mov ebp, esp */
    ebp = esp;
    /* 78093: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 78096: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78097: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 780A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 780A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 780A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 780A4: jne 0x780ba */
    if (CC_NE(fl)) goto L_780BA;
    /* 780A6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 780AB: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 780B0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 780B2: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 780B8: jmp 0x780bc */
    goto L_780BC;
L_780BA: ;
    /* 780BA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_780BC: ;
    /* 780BC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 780BF: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 780C5: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* 780CA: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 780D0: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 780DA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 780DD: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 780E5: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 780E8: mov esi, dword ptr [esi + 0x340] */
    esi = U32((esi + 0x340u), 0);
    /* 780EE: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 780F1: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 780F4: mov byte ptr [eax + 0x1c], dl */
    U8((eax + 0x1Cu), 0) = (uint8_t)(LO8(edx));
    /* 780F7: mov byte ptr [eax + 0x1d], bl */
    U8((eax + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 780FA: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 78100: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 78103: mov esi, dword ptr [esi + 0x344] */
    esi = U32((esi + 0x344u), 0);
    /* 78109: mov dl, byte ptr [eax + 9] */
    SET_LO8(edx, U8((eax + 0x9u), 0));
    /* 7810C: mov dword ptr [eax + 0x20], esi */
    U32((eax + 0x20u), 0) = (uint32_t)(esi);
    /* 7810F: mov byte ptr [eax + 0x24], dl */
    U8((eax + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 78112: mov byte ptr [eax + 0x25], bl */
    U8((eax + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 78115: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 7811B: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 7811E: mov esi, dword ptr [esi + 0x348] */
    esi = U32((esi + 0x348u), 0);
    /* 78124: mov dl, byte ptr [eax + 0xa] */
    SET_LO8(edx, U8((eax + 0xAu), 0));
    /* 78127: mov dword ptr [eax + 0x28], esi */
    U32((eax + 0x28u), 0) = (uint32_t)(esi);
    /* 7812A: mov byte ptr [eax + 0x2c], dl */
    U8((eax + 0x2Cu), 0) = (uint8_t)(LO8(edx));
    /* 7812D: mov byte ptr [eax + 0x2d], bl */
    U8((eax + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 78130: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 78136: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 78139: mov esi, dword ptr [esi + 0x240] */
    esi = U32((esi + 0x240u), 0);
    /* 7813F: mov dl, byte ptr [eax + 0xb] */
    SET_LO8(edx, U8((eax + 0xBu), 0));
    /* 78142: mov dword ptr [eax + 0x30], esi */
    U32((eax + 0x30u), 0) = (uint32_t)(esi);
    /* 78145: mov byte ptr [eax + 0x34], dl */
    U8((eax + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* 78148: mov byte ptr [eax + 0x35], bl */
    U8((eax + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* 7814B: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 78151: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 78154: mov esi, dword ptr [esi + 0x34c] */
    esi = U32((esi + 0x34Cu), 0);
    /* 7815A: mov dl, byte ptr [eax + 0xc] */
    SET_LO8(edx, U8((eax + 0xCu), 0));
    /* 7815D: lea ecx, [eax + 0x18] */
    ecx = (eax + 0x18u);
    /* 78160: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* 78163: mov byte ptr [eax + 0x3c], dl */
    U8((eax + 0x3Cu), 0) = (uint8_t)(LO8(edx));
    /* 78166: mov byte ptr [eax + 0x3d], bl */
    U8((eax + 0x3Du), 0) = (uint8_t)(LO8(ebx));
    /* 78169: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 7816F: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 78172: mov esi, dword ptr [esi + 0x350] */
    esi = U32((esi + 0x350u), 0);
    /* 78178: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
    /* 7817B: lea edx, [eax + 0x40] */
    edx = (eax + 0x40u);
    /* 7817E: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 78182: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 78188: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7818B: mov edx, dword ptr [edx + 0x354] */
    edx = U32((edx + 0x354u), 0);
    /* 78191: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 78194: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7819A: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7819D: mov edx, dword ptr [edx + 0x358] */
    edx = U32((edx + 0x358u), 0);
    /* 781A3: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* 781A6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 781AC: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 781AF: mov edx, dword ptr [edx + 0x35c] */
    edx = U32((edx + 0x35Cu), 0);
    /* 781B5: push 0x43f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43F00000u;
    /* 781BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 781BB: push ecx */
    { extern uint32_t mg_elementos(uint32_t, uint32_t); uint32_t lf_v = mg_elementos(eax, ecx); esp -= 4; P_U32(esp, 0) = lf_v; }      /* (18-dic) PERSONALIZADO: 9 elementos en tabla propia */
    /* 781BC: mov dword ptr [eax + 0x4c], edx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(edx);
    /* 781BF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 781C5: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 781C8: mov edx, dword ptr [edx + 0x360] */
    edx = U32((edx + 0x360u), 0);
    /* 781CE: lea edi, [eax + 0x14] */
    edi = (eax + 0x14u);
    /* 781D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 781D2: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 781D7: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 781DC: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* 781DF: mov ax, word ptr [eax + 4] */
    SET_LO16(eax, U16((eax + 0x4u), 0));
    /* 781E3: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 781E8: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 781ED: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 781EF: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 781F4: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 781F7: mov word ptr [edi + 2], 5 */
    { extern uint16_t mg_preparar(uint32_t); U16((edi + 0x2u), 0) = (edi == 0x559764u) ? mg_preparar(edi - 0x14u) : (uint16_t)5u; }      /* (18-dic) OPCIONES GRÁFICAS: sexta entrada o sublista de modos (boot_shims_menu_graficos.c) */
    /* 781FD: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 78202: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 78208: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7820B: mov eax, dword ptr [edx + 0x324] */
    eax = U32((edx + 0x324u), 0);
    /* 78211: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78212: mov eax, 4 */
    eax = 0x4u;
    /* 78217: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7821C: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 78221: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 78223: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 78228: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7822D: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78235: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78236: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    { extern uint32_t mg_descripciones(uint32_t, uint32_t); ebx = mg_descripciones(edi - 0x14u, ebx); }      /* (18-dic) descripciones en tabla propia (6) */
    /* 7823A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7823B: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 78240: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 78245: mov al, byte ptr [0x57c0ce] */
    SET_LO8(eax, U8(0x0057C0CEu, 0));
    /* 7824A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7824C: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 78251: mov edx, 3 */
    edx = 0x3u;
    /* 78256: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7825B: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 78260: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 78265: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7826A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 7826D: mov esi, 1 */
    esi = 0x1u;
    /* 78272: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 78277: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 7827A: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 7827F: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 78285: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 7828A: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78292: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 78294: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 78297: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 78299: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 7829F: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 782A7: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 782AD: je 0x7837d */
    if (CC_E(fl)) goto L_7837D;
    /* 782B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 782B4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 782B7: mov dword ptr [0x411fb0], esi */
    U32(0x00411FB0u, 0) = (uint32_t)(esi);
    /* 782BD: ja 0x78332 */
    if (CC_A(fl)) goto L_78332;
    /* 782BF: jmp dword ptr [eax*4 + 0x78388] */
    switch (eax) {
    case 0: goto L_782C6;
    case 1: goto L_782C6;
    case 2: goto L_782C6;
    case 3: goto L_782C6;
    case 4: goto L_782C6;
    default: goto Lret;
    }
L_782C6: ;
    /* 782C6: cmp dword ptr [0x411fac], esi */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 782CC: je 0x78332 */
    if (CC_E(fl)) goto L_78332;
    /* 782CE: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 782D3: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 782D8: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 782DF: je 0x78332 */
    if (CC_E(fl)) goto L_78332;
    /* 782E1: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 782E6: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 782EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 782ED: jne 0x782fd */
    if (CC_NE(fl)) goto L_782FD;
    /* 782EF: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 782F4: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 782F9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 782FB: jne 0x78309 */
    if (CC_NE(fl)) goto L_78309;
L_782FD: ;
    /* 782FD: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78302: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 78307: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_78309: ;
    /* 78309: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 7830E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78310: je 0x7831e */
    if (CC_E(fl)) goto L_7831E;
    /* 78312: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 7831C: jmp 0x78332 */
    goto L_78332;
L_7831E: ;
    /* 7831E: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 78323: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 78328: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_78332: ;
    /* 78332: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78339: jne 0x7837d */
    if (CC_NE(fl)) goto L_7837D;
    /* 7833B: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 78340: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 78345: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 78347: jne 0x78373 */
    if (CC_NE(fl)) goto L_78373;
    /* 78349: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 7834E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78350: je 0x78369 */
    if (CC_E(fl)) goto L_78369;
    /* 78352: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 78357: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78359: jne 0x78369 */
    if (CC_NE(fl)) goto L_78369;
    /* 7835B: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 78360: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 78365: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78367: jne 0x78373 */
    if (CC_NE(fl)) goto L_78373;
L_78369: ;
    /* 78369: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 7836E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_78373: ;
    /* 78373: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_7837D: ;
    /* 7837D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7837E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7837F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 78381: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78382: mov esp, ebp */
    esp = ebp;
    /* 78384: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78385: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
