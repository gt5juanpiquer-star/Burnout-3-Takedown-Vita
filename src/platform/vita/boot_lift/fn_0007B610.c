/* 0x0007B610 — elevado automáticamente de 424 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3240(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007B610(uint32_t esi)
{
    XB_COV(1996);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_7B610: ;
    /* 7B610: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B613: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B614: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B615: mov edi, dword ptr [0x44d37c] */
    edi = U32(0x0044D37Cu, 0);
    /* 7B61B: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 7B61E: mov ebx, dword ptr [edi + 0x44] */
    ebx = U32((edi + 0x44u), 0);
    /* 7B621: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B622: push 0x3ac728 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC728u;
    /* 7B627: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 7B62B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B62D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B62E: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 7B633: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 7B636: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B638: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 7B63C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B641: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B642: push 0x3ac720 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC720u;
    /* 7B647: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 7B64B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B64D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B64E: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 7B653: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 7B656: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B658: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 7B65C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B661: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 7B664: mov cl, byte ptr [eax + 0x44d3cb] */
    SET_LO8(ecx, U8((eax + 0x44D3CBu), 0));
    /* 7B66A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 7B66C: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B66F: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 7B671: mov eax, 0x3ac71c */
    eax = 0x3AC71Cu;
    /* 7B676: jne 0x7b67d */
    if (CC_NE(fl)) goto L_7B67D;
    /* 7B678: mov eax, 0x3ac718 */
    eax = 0x3AC718u;
L_7B67D: ;
    /* 7B67D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B67E: push 0x3ac710 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC710u;
    /* 7B683: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 7B687: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 7B689: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B68A: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 7B68F: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 7B692: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 7B694: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 7B698: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B69D: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 7B6A0: mov eax, dword ptr [edx*4 + 0x39ff20] */
    eax = U32((edx * 4 + 0x39FF20u), 0);
    /* 7B6A7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7B6AD: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7B6B0: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 7B6B3: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 7B6B6: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 7B6B8: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* 7B6BD: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 7B6C0: mov cl, byte ptr [eax + edi + 0x433] */
    SET_LO8(ecx, U8((eax + edi + 0x433u), 0));
    /* 7B6C7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B6CA: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 7B6CC: mov eax, 0x3ac71c */
    eax = 0x3AC71Cu;
    /* 7B6D1: jne 0x7b6d8 */
    if (CC_NE(fl)) goto L_7B6D8;
    /* 7B6D3: mov eax, 0x3ac718 */
    eax = 0x3AC718u;
L_7B6D8: ;
    /* 7B6D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B6D9: push 0x3ac710 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC710u;
    /* 7B6DE: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 7B6E2: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 7B6E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B6E5: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 7B6EA: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 7B6ED: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 7B6EF: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 7B6F3: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B6F8: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 7B6FB: mov eax, dword ptr [edx*4 + 0x39edd8] */
    eax = U32((edx * 4 + 0x39EDD8u), 0);
    /* 7B702: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7B708: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7B70B: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* 7B70E: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 7B711: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 7B713: call 0x1b3240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3240)(eax, ecx, P_U32(esp, 0));
    /* 7B718: mov eax, dword ptr [0x4a2148] */
    eax = U32(0x004A2148u, 0);
    /* 7B71D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B71E: push 0x3ac700 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC700u;
    /* 7B723: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 7B727: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B729: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B72A: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 7B72F: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 7B735: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B737: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 7B73B: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B740: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 7B743: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7B746: mov byte ptr [esi + 0x1d], bl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 7B749: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 7B74C: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 7B74F: mov byte ptr [esi + 0x24], bl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 7B752: mov byte ptr [esi + 0x25], bl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 7B755: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 7B758: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 7B75B: mov byte ptr [esi + 0x2c], bl */
    U8((esi + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7B75E: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 7B761: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 7B764: mov edx, dword ptr [esi + 0x6c] */
    edx = U32((esi + 0x6Cu), 0);
    /* 7B767: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 7B76A: mov byte ptr [esi + 0x35], bl */
    U8((esi + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* 7B76D: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* 7B770: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 7B773: mov byte ptr [esi + 0x3c], bl */
    U8((esi + 0x3Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7B776: mov byte ptr [esi + 0x3d], bl */
    U8((esi + 0x3Du), 0) = (uint8_t)(LO8(ebx));
    /* 7B779: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 7B77C: mov ecx, dword ptr [esi + 0x74] */
    ecx = U32((esi + 0x74u), 0);
    /* 7B77F: mov byte ptr [esi + 0x44], bl */
    U8((esi + 0x44u), 0) = (uint8_t)(LO8(ebx));
    /* 7B782: mov byte ptr [esi + 0x45], bl */
    U8((esi + 0x45u), 0) = (uint8_t)(LO8(ebx));
    /* 7B785: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 7B788: mov edx, dword ptr [esi + 0x78] */
    edx = U32((esi + 0x78u), 0);
    /* 7B78B: mov byte ptr [esi + 0x4c], bl */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7B78E: mov byte ptr [esi + 0x4d], bl */
    U8((esi + 0x4Du), 0) = (uint8_t)(LO8(ebx));
    /* 7B791: mov dword ptr [esi + 0x48], edx */
    U32((esi + 0x48u), 0) = (uint32_t)(edx);
    /* 7B794: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 7B797: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7B79A: mov byte ptr [esi + 0x54], bl */
    U8((esi + 0x54u), 0) = (uint8_t)(LO8(ebx));
    /* 7B79D: mov byte ptr [esi + 0x55], bl */
    U8((esi + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 7B7A0: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 7B7A3: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 7B7A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B7AA: mov byte ptr [esi + 0x5c], bl */
    U8((esi + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7B7AD: mov byte ptr [esi + 0x5d], bl */
    U8((esi + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 7B7B0: mov dword ptr [esi + 0x58], ecx */
    U32((esi + 0x58u), 0) = (uint32_t)(ecx);
    /* 7B7B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B7B4: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B7B7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
