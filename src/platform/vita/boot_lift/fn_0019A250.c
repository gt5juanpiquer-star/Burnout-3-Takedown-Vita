/* 0x0019A250 — elevado automáticamente de 371 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0019A250(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(3725);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_19A250: ;
    /* 19A250: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A253: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A254: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A255: mov edi, ecx */
    edi = ecx;
    /* 19A257: je 0x19a314 */
    if (CC_E(fl)) goto L_19A314;
    /* 19A25D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19A25E: je 0x19a2bd */
    if (CC_E(fl)) goto L_19A2BD;
    /* 19A260: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19A261: jne 0x19a3c0 */
    if (CC_NE(fl)) goto L_19A3C0;
    /* 19A267: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 19A26C: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 19A271: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A273: jne 0x19a3c0 */
    if (CC_NE(fl)) goto L_19A3C0;
    /* 19A279: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 19A27F: mov ebp, 0xc7 */
    ebp = 0xC7u;
    /* 19A284: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19A286: jle 0x19a363 */
    if (CC_LE(fl)) goto L_19A363;
    /* 19A28C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19A291: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 19A297: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19A299: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19A29C: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 19A29E: je 0x19a3c0 */
    if (CC_E(fl)) goto L_19A3C0;
    /* 19A2A4: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 19A2AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A2AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A2AC: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A2B1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A2B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A2B5: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A2BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19A2BC: ret  */
    goto Lret;
L_19A2BD: ;
    /* 19A2BD: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 19A2C2: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 19A2C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A2C9: jne 0x19a3c0 */
    if (CC_NE(fl)) goto L_19A3C0;
    /* 19A2CF: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 19A2D5: mov ebp, 0xc6 */
    ebp = 0xC6u;
    /* 19A2DA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19A2DC: jle 0x19a363 */
    if (CC_LE(fl)) goto L_19A363;
    /* 19A2E2: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 19A2E8: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 19A2EE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19A2F0: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19A2F3: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 19A2F5: je 0x19a3c0 */
    if (CC_E(fl)) goto L_19A3C0;
    /* 19A2FB: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 19A301: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A302: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A303: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A308: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A30B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A30C: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A312: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19A313: ret  */
    goto Lret;
L_19A314: ;
    /* 19A314: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 19A319: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 19A31E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A320: jne 0x19a3c0 */
    if (CC_NE(fl)) goto L_19A3C0;
    /* 19A326: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 19A32C: mov ebp, 0xc5 */
    ebp = 0xC5u;
    /* 19A331: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19A333: jle 0x19a363 */
    if (CC_LE(fl)) goto L_19A363;
    /* 19A335: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 19A33B: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 19A341: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19A343: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19A346: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 19A348: je 0x19a3c0 */
    if (CC_E(fl)) goto L_19A3C0;
    /* 19A34A: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 19A350: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A351: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A352: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A357: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A35A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A35B: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A361: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19A362: ret  */
    goto Lret;
L_19A363: ;
    /* 19A363: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 19A369: mov byte ptr [esi + 0x11], 0 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x0u);
    /* 19A36D: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 19A373: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A375: jne 0x19a3c0 */
    if (CC_NE(fl)) goto L_19A3C0;
    /* 19A377: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 19A37D: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 19A383: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19A385: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 19A388: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 19A38A: jne 0x19a38e */
    if (CC_NE(fl)) goto L_19A38E;
    /* 19A38C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_19A38E: ;
    /* 19A38E: mov ecx, dword ptr [esi + 0x134] */
    ecx = U32((esi + 0x134u), 0);
    /* 19A394: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A395: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A396: mov dword ptr [esi + 0x130], ebp */
    U32((esi + 0x130u), 0) = (uint32_t)(ebp);
    /* 19A39C: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A3A1: mov edx, dword ptr [esi + 0x148] */
    edx = U32((esi + 0x148u), 0);
    /* 19A3A7: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A3AD: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19A3B3: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 19A3B9: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
    /* 19A3BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_19A3C0: ;
    /* 19A3C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A3C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19A3C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
