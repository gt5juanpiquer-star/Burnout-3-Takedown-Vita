/* 0x00136550 — elevado automáticamente de 586 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001374E0(void);
extern void fn_001AF0D0(void);
extern void fn_001AF150(void);
extern void fn_001AF1C0(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_f_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00136550(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3164);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_136550: ;
    /* 136550: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136553: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136554: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136555: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 136559: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13655A: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 13655E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13655F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136560: mov ebp, ecx */
    ebp = ecx;
    /* 136562: call 0x1374e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001374E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 136567: mov al, byte ptr [ebp + 0xc7] */
    SET_LO8(eax, U8((ebp + 0xC7u), 0));
    /* 13656D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13656F: je 0x136791 */
    if (CC_E(fl)) goto L_136791;
    /* 136575: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136576: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136577: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136578: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 13657C: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 136581: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 136585: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136586: lea esi, [ebp + 0xc8] */
    esi = (ebp + 0xC8u);
    /* 13658C: push 0x3ad73c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD73Cu;
    /* 136591: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136592: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 136597: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 13659A: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1365A0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1365A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1365A5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1365A7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1365A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1365AA: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1365AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1365AE: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1365B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1365B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1365B4: mov ecx, 0x3ad72c */
    ecx = 0x3AD72Cu;
    /* 1365B9: mov edx, 0x3ad5c0 */
    edx = 0x3AD5C0u;
    /* 1365BE: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1365C3: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 1365C9: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 1365CC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1365CE: push 0x3ad718 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD718u;
    /* 1365D3: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1365D6: push 0x3ad704 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AD704u;
    /* 1365DB: mov ebx, esi */
    ebx = esi;
    /* 1365DD: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1365E1: call 0x1af150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001AF150)(edi, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1365E6: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1365EA: mov ebx, eax */
    ebx = eax;
    /* 1365EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1365EE: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 1365F0: mov byte ptr [ebx + 0x1e], 1 */
    U8((ebx + 0x1Eu), 0) = (uint8_t)(0x1u);
    /* 1365F4: mov byte ptr [ebx + 0x1c], 0 */
    U8((ebx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 1365F8: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 1365FB: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1365FE: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 136600: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136601: mov ecx, edi */
    ecx = edi;
    /* 136603: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 136606: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 136608: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136609: mov ecx, edi */
    ecx = edi;
    /* 13660B: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 13660E: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 136610: jne 0x13661b */
    if (CC_NE(fl)) goto L_13661B;
    /* 136612: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 136614: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136615: mov ecx, edi */
    ecx = edi;
    /* 136617: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 136619: jmp 0x136622 */
    goto L_136622;
L_13661B: ;
    /* 13661B: mov byte ptr [ebx + 0x1e], 0 */
    U8((ebx + 0x1Eu), 0) = (uint8_t)(0x0u);
    /* 13661F: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_136622: ;
    /* 136622: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 136625: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 13662B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13662D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13662F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136631: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136632: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 136635: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136636: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136639: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13663A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13663C: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 136641: mov edx, 0x3ad6e8 */
    edx = 0x3AD6E8u;
    /* 136646: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13664B: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 13664E: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 136653: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136655: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136657: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136659: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13665A: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13665D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13665E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136661: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136662: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136664: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 136669: mov edx, 0x3ad6d0 */
    edx = 0x3AD6D0u;
    /* 13666E: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 136673: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 136676: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 13667C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13667E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136680: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136682: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136683: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 136686: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136687: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13668A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13668B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13668D: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 136692: mov edx, 0x3ad6b8 */
    edx = 0x3AD6B8u;
    /* 136697: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13669C: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 13669F: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 1366A5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366A7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366A9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366AC: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1366AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366B0: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1366B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1366B6: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 1366BB: mov edx, 0x3ad69c */
    edx = 0x3AD69Cu;
    /* 1366C0: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1366C5: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 1366C8: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 1366CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366D4: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1366D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366D8: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1366DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1366DE: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 1366E3: mov edx, 0x3ad67c */
    edx = 0x3AD67Cu;
    /* 1366E8: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1366ED: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 1366F0: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 1366F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1366FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1366FD: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136700: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136703: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136704: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136705: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136707: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 13670C: mov edx, 0x3ad65c */
    edx = 0x3AD65Cu;
    /* 136711: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 136716: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 136719: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 13671F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136721: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136723: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136725: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136726: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 136729: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13672A: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13672D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13672E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136730: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 136735: mov edx, 0x3ad644 */
    edx = 0x3AD644u;
    /* 13673A: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 13673F: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 136742: mov eax, dword ptr [0x4a2254] */
    eax = U32(0x004A2254u, 0);
    /* 136747: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136749: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13674B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13674D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13674E: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 136751: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136752: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136755: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136756: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136758: mov ecx, 0x3ad718 */
    ecx = 0x3AD718u;
    /* 13675D: mov edx, 0x3ad62c */
    edx = 0x3AD62Cu;
    /* 136762: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 136767: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 13676A: mov edx, dword ptr [0x4a2254] */
    edx = U32(0x004A2254u, 0);
    /* 136770: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136772: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136774: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 136776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136777: add ecx, 0x28 */
    ecx = lf_add(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 13677A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13677B: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13677E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13677F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136781: mov ecx, 0x3ad72c */
    ecx = 0x3AD72Cu;
    /* 136786: mov edx, 0x3ad618 */
    edx = 0x3AD618u;
    /* 13678B: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 136790: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_136791: ;
    /* 136791: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 136792: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 136793: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 136794: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136797: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
