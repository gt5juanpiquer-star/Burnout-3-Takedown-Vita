/* 0x000B0990 — elevado automáticamente de 423 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD030(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_001C6C80(void);
extern void fn_002119A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B0990(uint32_t eax)
{
    XB_COV(2430);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_B0990: ;
    /* B0990: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0991: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0992: mov esi, eax */
    esi = eax;
    /* B0994: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* B0999: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B099B: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* B099D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B099E: je 0xb09aa */
    if (CC_E(fl)) goto L_B09AA;
    /* B09A0: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* B09A5: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_B09AA: ;
    /* B09AA: cmp byte ptr [0x556372], bl */
    (void)lf_sub(&fl, U8(0x00556372u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B09B0: je 0xb09bc */
    if (CC_E(fl)) goto L_B09BC;
    /* B09B2: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* B09B7: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_B09BC: ;
    /* B09BC: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B09C2: je 0xb09ce */
    if (CC_E(fl)) goto L_B09CE;
    /* B09C4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B09C9: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B09CE: ;
    /* B09CE: cmp byte ptr [0x554d0a], bl */
    (void)lf_sub(&fl, U8(0x00554D0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B09D4: je 0xb09fc */
    if (CC_E(fl)) goto L_B09FC;
    /* B09D6: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* B09DB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B09DD: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* B09E3: je 0xb09fc */
    if (CC_E(fl)) goto L_B09FC;
    /* B09E5: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* B09EC: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B09F1: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B09F6: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_B09FC: ;
    /* B09FC: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B0A02: je 0xb0a0e */
    if (CC_E(fl)) goto L_B0A0E;
    /* B0A04: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* B0A09: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_B0A0E: ;
    /* B0A0E: mov dword ptr [esi + 0xf00], 1 */
    U32((esi + 0xF00u), 0) = (uint32_t)(0x1u);
    /* B0A18: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B0A1A: lea ebx, [ebx] */
    ebx = (ebx);
L_B0A20: ;
    /* B0A20: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_B0A22: ;
    /* B0A22: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B0A24: jne 0xb0a2b */
    if (CC_NE(fl)) goto L_B0A2B;
    /* B0A26: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B0A29: je 0xb0a3a */
    if (CC_E(fl)) goto L_B0A3A;
L_B0A2B: ;
    /* B0A2B: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* B0A2E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B0A30: mov eax, dword ptr [esi + eax*4 + 0xb10] */
    eax = U32((esi + eax * 4 + 0xB10u), 0);
    /* B0A37: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
L_B0A3A: ;
    /* B0A3A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B0A3D: jne 0xb0a56 */
    if (CC_NE(fl)) goto L_B0A56;
    /* B0A3F: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* B0A42: lea edi, [eax + eax*2 + 0x35a] */
    edi = (eax + eax * 2 + 0x35Au);
    /* B0A49: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* B0A4C: mov dword ptr [esi + edi*4], ebx */
    U32((esi + edi * 4), 0) = (uint32_t)(ebx);
    /* B0A4F: mov dword ptr [esi + eax*4 + 0xd6c], ebx */
    U32((esi + eax * 4 + 0xD6Cu), 0) = (uint32_t)(ebx);
L_B0A56: ;
    /* B0A56: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0A57: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B0A5A: jl 0xb0a22 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B0A22; }
    /* B0A5C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0A5D: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* B0A60: jl 0xb0a20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B0A20; }
    /* B0A62: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B0A68: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* B0A6B: mov eax, dword ptr [edx + 0x2740] */
    eax = U32((edx + 0x2740u), 0);
    /* B0A71: mov dword ptr [esi + 0xf0c], eax */
    U32((esi + 0xF0Cu), 0) = (uint32_t)(eax);
    /* B0A77: mov byte ptr [esi + 0xf10], bl */
    U8((esi + 0xF10u), 0) = (uint8_t)(LO8(ebx));
    /* B0A7D: mov byte ptr [esi + 0xf11], bl */
    U8((esi + 0xF11u), 0) = (uint8_t)(LO8(ebx));
    /* B0A83: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B0A89: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* B0A8C: mov eax, dword ptr [edx + 0x2744] */
    eax = U32((edx + 0x2744u), 0);
    /* B0A92: lea edi, [esi + 0xf0c] */
    edi = (esi + 0xF0Cu);
    /* B0A98: mov dword ptr [esi + 0xf14], eax */
    U32((esi + 0xF14u), 0) = (uint32_t)(eax);
    /* B0A9E: mov byte ptr [esi + 0xf18], bl */
    U8((esi + 0xF18u), 0) = (uint8_t)(LO8(ebx));
    /* B0AA4: mov byte ptr [esi + 0xf19], bl */
    U8((esi + 0xF19u), 0) = (uint8_t)(LO8(ebx));
    /* B0AAA: cmp byte ptr [0x57c69c], bl */
    (void)lf_sub(&fl, U8(0x0057C69Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* B0AB0: je 0xb0af4 */
    if (CC_E(fl)) goto L_B0AF4;
    /* B0AB2: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* B0AB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0AB9: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* B0ABE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B0AC1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0AC3: jle 0xb0af4 */
    if (CC_LE(fl)) goto L_B0AF4;
    /* B0AC5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B0ACB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B0ACE: mov ecx, dword ptr [eax + 0x264] */
    ecx = U32((eax + 0x264u), 0);
    /* B0AD4: lea eax, [esi + 0xf06] */
    eax = (esi + 0xF06u);
    /* B0ADA: mov dword ptr [esi + 0xf1c], ecx */
    U32((esi + 0xF1Cu), 0) = (uint32_t)(ecx);
    /* B0AE0: mov byte ptr [esi + 0xf20], bl */
    U8((esi + 0xF20u), 0) = (uint8_t)(LO8(ebx));
    /* B0AE6: mov byte ptr [esi + 0xf21], bl */
    U8((esi + 0xF21u), 0) = (uint8_t)(LO8(ebx));
    /* B0AEC: mov word ptr [eax + 2], 3 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x3u);
    /* B0AF2: jmp 0xb0b00 */
    goto L_B0B00;
L_B0AF4: ;
    /* B0AF4: lea eax, [esi + 0xf06] */
    eax = (esi + 0xF06u);
    /* B0AFA: mov word ptr [eax + 2], 2 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x2u);
L_B0B00: ;
    /* B0B00: mov edx, dword ptr [0x56f7dc] */
    edx = U32(0x0056F7DCu, 0);
    /* B0B06: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B0A: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* B0B0F: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* B0B14: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* B0B17: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* B0B1C: mov byte ptr [esi + 0xf05], bl */
    U8((esi + 0xF05u), 0) = (uint8_t)(LO8(ebx));
    /* B0B22: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* B0B27: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* B0B29: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* B0B2E: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* B0B33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0B34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0B35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B0B36: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
