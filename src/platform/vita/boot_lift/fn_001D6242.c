/* 0x001D6242 — elevado automáticamente de 478 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlFreeHeap [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/tabla_fn.h"
extern void fn_001D48DD(void);
extern void fn_001D4B82(void);
extern void fn_001D53F9(void);
extern void fn_001D6423(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001D6242(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4387);
    if (a_s2 && (a_s2 < 0x10000u || a_s2 >= 0x4000000u)) {   /* (20-nov) GUARDA: RtlFreeHeap(heap, flags, puntero fuera de la memoria de la Xbox, p. ej. un float):
        * lo enlazaba en la lista de libres y RtlAllocateHeap acababa en un bucle sin fin (cuelgue en la 1ª prueba de World Tour con perfil nuevo) */
        extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); extern const xb_fn_entrada xb_tabla_fn[]; extern const uint32_t xb_tabla_fn_n;
        static unsigned ng_; if (ng_++ < 10) { char ab_[500]; uintptr_t ra = (uintptr_t)__builtin_return_address(0), bf = 0; uint32_t best = 0, k; ab_[0] = 0;
            for (k = 0; k < xb_tabla_fn_n; k++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k].fn; if (f <= ra && f > bf) { bf = f; best = xb_tabla_fn[k].dir; } }
            xk_anillo_txt3(0, ab_, 500, 0, 30); boot_log("GUARDA RtlFreeHeap: puntero %X no válido (heap %X) desde fn_%08X: no se libera | %s", a_s2, a_s0, best, ab_); }
        return 0;
    }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D6242: ;
    /* 1D6242: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1D6244: push 0x36c358 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C358u;
    /* 1D6249: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 1D624E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D6251: mov ebx, esi */
    ebx = esi;
    /* 1D6253: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 1D6256: mov byte ptr [ebp - 0x19], 0 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x0u);
    /* 1D625A: mov byte ptr [ebp - 0x1a], 1 */
    U8((ebp + 0xFFFFFFE6u), 0) = (uint8_t)(0x1u);
    /* 1D625E: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1D6261: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6263: jne 0x1d626c */
    if (CC_NE(fl)) goto L_1D626C;
    /* 1D6265: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1D6267: jmp 0x1d6418 */
    goto L_1D6418;
L_1D626C: ;
    /* 1D626C: mov dword ptr [ebp - 0x6c], edi */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(edi);
    /* 1D626F: and dword ptr [ebp - 0x68], 0 */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF98u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6273: and dword ptr [ebp - 0x64], 0 */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF9Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6277: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D627D: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D6283: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6285: je 0x1d6290 */
    if (CC_E(fl)) goto L_1D6290;
    /* 1D6287: lea ecx, [ebp - 0x6c] */
    ecx = (ebp + 0xFFFFFF94u);
    /* 1D628A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D628B: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1D628D: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D6290: ;
    /* 1D6290: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D6293: or eax, dword ptr [esi + 0x18] */
    eax = lf_logic(&fl, eax | U32((esi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D6296: add edi, -0x10 */
    edi = lf_add(&fl, edi, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6299: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D629D: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1D629F: jne 0x1d62b1 */
    if (CC_NE(fl)) goto L_1D62B1;
    /* 1D62A1: push dword ptr [esi + 0x580] */
    { uint32_t lf_v = U32((esi + 0x580u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D62A7: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D62AD: mov byte ptr [ebp - 0x19], 1 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x1u);
L_1D62B1: ;
    /* 1D62B1: test byte ptr [edi + 5], 8 */
    (void)lf_logic(&fl, U8((edi + 0x5u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D62B5: jne 0x1d63be */
    if (CC_NE(fl)) goto L_1D63BE;
    /* 1D62BB: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* 1D62BE: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 1D62C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D62C3: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D62C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D62C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D62C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D62C9: call 0x1d48dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D48DD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D62CE: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 1D62D1: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D62D4: cmp ecx, 0x80 */
    (void)lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D62DA: jae 0x1d6342 */
    if (CC_AE(fl)) goto L_1D6342;
    /* 1D62DC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D62DE: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1D62E1: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D62E4: mov byte ptr [eax + 5], cl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D62E7: movzx ecx, word ptr [ebp - 0x20] */
    ecx = U16((ebp + 0xFFFFFFE0u), 0);
    /* 1D62EB: lea edx, [esi + ecx*8 + 0x180] */
    edx = (esi + ecx * 8 + 0x180u);
    /* 1D62F2: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 1D62F5: cmp dword ptr [edx], edx */
    (void)lf_sub(&fl, U32((edx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D62F7: jne 0x1d6321 */
    if (CC_NE(fl)) goto L_1D6321;
    /* 1D62F9: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 1D62FC: mov edi, ecx */
    edi = ecx;
    /* 1D62FE: shr edi, 3 */
    edi = lf_shr(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6301: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 1D6304: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6307: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6309: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D630A: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D630C: mov dword ptr [ebp - 0x3c], ebx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ebx);
    /* 1D630F: lea edi, [edi + esi + 0x160] */
    edi = (edi + esi + 0x160u);
    /* 1D6316: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6318: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 1D631A: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D631C: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 1D631E: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
L_1D6321: ;
    /* 1D6321: mov dword ptr [ebp - 0x40], edx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(edx);
    /* 1D6324: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1D6327: mov dword ptr [ebp - 0x44], edi */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edi);
    /* 1D632A: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 1D632D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D632F: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 1D6332: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1D6334: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D6337: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D633A: add dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D633D: jmp 0x1d640c */
    goto L_1D640C;
L_1D6342: ;
    /* 1D6342: cmp ecx, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D6345: jb 0x1d635e */
    if (CC_B(fl)) goto L_1D635E;
    /* 1D6347: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1D634A: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D634C: cmp edx, dword ptr [esi + 0x2c] */
    (void)lf_sub(&fl, edx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D634F: jb 0x1d635e */
    if (CC_B(fl)) goto L_1D635E;
    /* 1D6351: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6352: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6353: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6354: call 0x1d53f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D53F9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 1D6359: jmp 0x1d640c */
    goto L_1D640C;
L_1D635E: ;
    /* 1D635E: cmp ecx, 0xff00 */
    (void)lf_sub(&fl, ecx, 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6364: ja 0x1d63b4 */
    if (CC_A(fl)) goto L_1D63B4;
    /* 1D6366: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6368: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1D636B: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D636E: mov byte ptr [eax + 5], cl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 1D6371: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6377: mov dword ptr [ebp - 0x48], esi */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(esi);
    /* 1D637A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
L_1D637C: ;
    /* 1D637C: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 1D637F: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6381: je 0x1d6396 */
    if (CC_E(fl)) goto L_1D6396;
    /* 1D6383: lea edx, [ecx - 8] */
    edx = (ecx + 0xFFFFFFF8u);
    /* 1D6386: mov dword ptr [ebp - 0x4c], edx */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(edx);
    /* 1D6389: mov di, word ptr [ebp - 0x20] */
    SET_LO16(edi, U16((ebp + 0xFFFFFFE0u), 0));
    /* 1D638D: cmp di, word ptr [edx] */
    (void)lf_sub(&fl, LO16(edi), U16((edx), 0), 0xFFFFu, 0x8000u);
    /* 1D6390: jbe 0x1d6396 */
    if (CC_BE(fl)) goto L_1D6396;
    /* 1D6392: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1D6394: jmp 0x1d637c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D637C; }
L_1D6396: ;
    /* 1D6396: mov dword ptr [ebp - 0x50], ecx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(ecx);
    /* 1D6399: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1D639C: mov dword ptr [ebp - 0x54], esi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(esi);
    /* 1D639F: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
    /* 1D63A2: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1D63A4: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 1D63A7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1D63A9: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1D63AC: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D63AF: add dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D63B2: jmp 0x1d640c */
    goto L_1D640C;
L_1D63B4: ;
    /* 1D63B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D63B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D63B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D63B7: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D63BC: jmp 0x1d640c */
    goto L_1D640C;
L_1D63BE: ;
    /* 1D63BE: lea eax, [edi - 0x20] */
    eax = (edi + 0xFFFFFFE0u);
    /* 1D63C1: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 1D63C4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D63C6: mov dword ptr [ebp - 0x58], ecx */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(ecx);
    /* 1D63C9: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D63CC: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 1D63CF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D63D1: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1D63D4: cmp byte ptr [ebp - 0x19], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFE7u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D63D8: je 0x1d63ea */
    if (CC_E(fl)) goto L_1D63EA;
    /* 1D63DA: push dword ptr [esi + 0x580] */
    { uint32_t lf_v = U32((esi + 0x580u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D63E0: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D63E6: mov byte ptr [ebp - 0x19], 0 */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0x0u);
L_1D63EA: ;
    /* 1D63EA: and dword ptr [ebp - 0x20], 0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D63EE: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D63F3: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D63F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D63F7: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 1D63FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D63FB: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D6401: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 1D6404: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6406: jge 0x1d640c */
    if (CC_GE(fl)) goto L_1D640C;
    /* 1D6408: mov byte ptr [ebp - 0x1a], 0 */
    U8((ebp + 0xFFFFFFE6u), 0) = (uint8_t)(0x0u);
L_1D640C: ;
    /* 1D640C: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D6410: call 0x1d6423 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D6423)(ebp, ebx);
    /* 1D6415: mov al, byte ptr [ebp - 0x1a] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFE6u), 0));
L_1D6418: ;
    /* 1D6418: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 1D641D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
