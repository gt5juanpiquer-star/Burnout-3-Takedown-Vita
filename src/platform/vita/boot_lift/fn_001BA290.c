/* 0x001BA290 — elevado automáticamente de 252 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
extern void fn_00216540(void);
extern void fn_0021C5F0(void);
extern void fn_0021C6C0(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BA290(uint32_t esi)
{
    XB_COV(3904);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1BA290: ;
    /* 1BA290: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 1BA293: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BA294: mov eax, ecx */
    eax = ecx;
    /* 1BA296: cmp eax, 0x258 */
    (void)lf_sub(&fl, eax, 0x258u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA29B: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1BA29E: jle 0x1ba2b1 */
    if (CC_LE(fl)) goto L_1BA2B1;
    /* 1BA2A0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1BA2A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BA2A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA2A6: call 0x216540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA2AB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2AE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA2B0: ret  */
    goto Lret;
L_1BA2B1: ;
    /* 1BA2B1: mov ecx, dword ptr [esi + 0x3e8] */
    ecx = U32((esi + 0x3E8u), 0);
    /* 1BA2B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA2B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA2B9: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BA2BE: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BA2C1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2C6: jne 0x1ba322 */
    if (CC_NE(fl)) goto L_1BA322;
    /* 1BA2C8: mov edx, dword ptr [esi + 0x3e8] */
    edx = U32((esi + 0x3E8u), 0);
    /* 1BA2CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA2CF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2D1: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BA2D6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2D9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2DB: jle 0x1ba317 */
    if (CC_LE(fl)) goto L_1BA317;
    /* 1BA2DD: lea ecx, [ecx] */
    ecx = (ecx);
L_1BA2E0: ;
    /* 1BA2E0: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BA2E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2E5: jne 0x1ba317 */
    if (CC_NE(fl)) goto L_1BA317;
    /* 1BA2E7: mov eax, dword ptr [esi + 0x3e8] */
    eax = U32((esi + 0x3E8u), 0);
    /* 1BA2ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA2EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA2EF: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BA2F4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1BA2F6: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1BA2F9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2FC: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA2FE: jne 0x1ba303 */
    if (CC_NE(fl)) goto L_1BA303;
    /* 1BA300: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
L_1BA303: ;
    /* 1BA303: mov edx, dword ptr [esi + 0x3e8] */
    edx = U32((esi + 0x3E8u), 0);
    /* 1BA309: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA30A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BA30B: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1BA310: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA313: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA315: jl 0x1ba2e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BA2E0; }
L_1BA317: ;
    /* 1BA317: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BA31A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA31C: jne 0x1ba322 */
    if (CC_NE(fl)) goto L_1BA322;
    /* 1BA31E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA320: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA321: ret  */
    goto Lret;
L_1BA322: ;
    /* 1BA322: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1BA328: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA329: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1BA32B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA32D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA32F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA330: jle 0x1ba386 */
    if (CC_LE(fl)) goto L_1BA386;
    /* 1BA332: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1BA334: ;
    /* 1BA334: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BA336: jne 0x1ba370 */
    if (CC_NE(fl)) goto L_1BA370;
    /* 1BA338: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 1BA33B: lea eax, [esi + 0x3a8] */
    eax = (esi + 0x3A8u);
    /* 1BA341: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA342: lea edx, [ecx + ebp + 0x1c4] */
    edx = (ecx + ebp + 0x1C4u);
    /* 1BA349: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA34A: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA34F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA352: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA354: jne 0x1ba35b */
    if (CC_NE(fl)) goto L_1BA35B;
    /* 1BA356: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1BA358: mov byte ptr [esi + 0x21], bl */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(ebx));
L_1BA35B: ;
    /* 1BA35B: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BA35E: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 1BA364: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BA365: add ebp, 0x64 */
    ebp = lf_add(&fl, ebp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA368: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA36A: jl 0x1ba334 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BA334; }
    /* 1BA36C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BA36E: je 0x1ba386 */
    if (CC_E(fl)) goto L_1BA386;
L_1BA370: ;
    /* 1BA370: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA372: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BA373: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA374: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1BA377: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 1BA37A: mov byte ptr [esi + 0x15], 1 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x1u);
    /* 1BA37E: mov byte ptr [esi + 0x25], 1 */
    U8((esi + 0x25u), 0) = (uint8_t)(0x1u);
    /* 1BA382: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BA384: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA385: ret  */
    goto Lret;
L_1BA386: ;
    /* 1BA386: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BA387: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA388: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA38A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA38B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
