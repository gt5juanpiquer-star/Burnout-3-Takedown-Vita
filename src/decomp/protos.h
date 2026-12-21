/*
 * protos.h — prototipos en C de las funciones del juego a las que llaman las ya decompiladas.
 *
 * Cada función del XBE tiene su convención propia (LTCG): aquí queda fijado el orden de C de sus
 * argumentos. Cuando se decompile una de estas funciones, su fichero incluye este y el compilador
 * comprueba que la firma coincide. Los floats que el original pasa por la pila van como uint32_t
 * (sus bits), para que el paso de argumentos no dependa de la ABI de coma flotante del ARM.
 */
#ifndef DECOMP_PROTOS_H
#define DECOMP_PROTOS_H

#include <stdint.h>

/* x86: ECX; devuelve AL */
uint8_t fn_001CB5D0(uint32_t ecx);
/* x86: pila (stdcall, ret 8) */
uint32_t fn_001A0340(uint32_t ecx, uint32_t t_bits, uint32_t out);      /* (30-nov) nativa: ECX = agente, pila t (bits) y salida (ret 8) */
/* x86: ECX; devuelve EAX */
uint8_t fn_0010FFC0(uint32_t ecx);           /* ya decompilada: devuelve 0..6 en EAX */
/* x86: EAX y seis en la pila (stdcall, ret 0x18); c y d son floats */
void fn_00141350(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);

/* ya decompiladas (misma firma que su fichero) */
uint8_t fn_0001D2E0(int32_t i, uint32_t p);   /* EDI, EDX; devuelve AL */
void fn_001BF2B0(uint32_t hdr);              /* EAX */
float fn_00194720(uint32_t p);                /* ECX; devuelve XMM0 */
/* x86: ECX */
void fn_001C91E0(uint32_t ecx);
/* x86: AL, EDI */
void fn_001B5B40(uint8_t al, uint32_t edi);
/* x86: EDI */
void fn_00021C40(uint32_t edi);

/* x86: pila (stdcall, 1 argumento) */
void fn_0001F560(uint32_t a);
void fn_0001F0F0(uint32_t a);
/* x86: EDI */
void fn_00147A40(uint32_t edi);
/* x86: EAX */
void fn_00142BD0(uint32_t eax);
/* x86: EDI (búfer de salida de 13 bytes) y dos en la pila (cdecl) */
void fn_001AF060(uint32_t edi, uint32_t a, uint32_t b);
/* x86: ESI y uno en la pila (stdcall); devuelve EAX (ya decompilada) */
uint32_t fn_0002DEF0(uint32_t c, uint32_t nombre);
/* fuera del código del juego (biblioteca): pila (stdcall, 2 argumentos) */
void fn_002F5AFB(uint32_t a, uint32_t b);
/* x86: ECX; devuelve EAX */
uint32_t fn_001CAAD0(uint32_t ecx);

/* x86: EAX y cuatro en la pila (stdcall, ret 0x10) */
void fn_00103550(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

/* x86: ESI */
void fn_001CB580(uint32_t esi);
/* x86: EBX, EDI */
void fn_001599F0(uint32_t ebx, uint32_t edi);

/* x86: ESI */
void fn_001B71B0(uint32_t esi);
void fn_0019B7E0(uint32_t p);                 /* ECX (ya decompilada) */
/* x86: EAX, ECX y uno en la pila (stdcall) */
uint32_t fn_001C6C80(uint32_t eax, uint32_t ecx, uint32_t a);
/* x86: EAX */
void fn_00153570(uint32_t eax);
void fn_00155EF0(uint32_t eax);
/* x86: EAX, ESI */
void fn_001560A0(uint32_t eax, uint32_t esi);

/* biblioteca (0x00243BC6, formato tipo _snprintf): pila (cdecl, 7 argumentos en este uso) */
int32_t fn_00243BC6(uint32_t buf, uint32_t n, uint32_t fmt, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

/* x86: EBX */
void fn_00153650(uint32_t ebx);
void fn_001CE5B0(uint32_t ebx);
/* sin argumentos (audio de EA) */
uint32_t fn_001F5BD0(void);
uint32_t fn_001F5C00(void);
/* x86: pila (stdcall, 1 argumento) */
void fn_001CDB20(uint32_t a);
/* x86: EAX */
void fn_001CC480(uint32_t eax);

/* x86: ESI y tres en la pila (stdcall; el primero se lee como byte) */
void fn_00125500(uint32_t esi, uint32_t f, float a, uint32_t p);

/* audio de EA: pila (cdecl, 2 argumentos) */
void fn_001FB490(uint32_t a, uint32_t b);
void fn_001FB4D0(uint32_t a, uint32_t b);
/* x86: EAX, ESI */
void fn_00100080(uint32_t eax, uint32_t esi);
/* sin argumentos; devuelve EAX */
uint32_t fn_001B6000(void);
void fn_000174C0(void);                        /* ya decompilada */
/* x86: ESI y cinco en la pila (stdcall) */
void fn_0012ACB0(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
/* x86: EAX, EBX */
void fn_0014EFF0(uint32_t eax, uint32_t ebx);

/* x86: EAX; devuelve EAX */
uint32_t fn_001539A0(uint32_t eax);
/* x86: ESI */
void fn_001560F0(uint32_t esi);
/* x86: EAX y tres en la pila (cdecl) */
void fn_00198D40(uint32_t eax, uint32_t a, float b, uint32_t c);
/* x86: pila (cdecl, 4 argumentos) */
void fn_00198B40(uint32_t a, uint32_t b, uint32_t c, uint32_t d);

/* x86: EAX y dos en la pila */
void fn_001407C0(uint32_t eax, uint32_t edx, uint32_t a, uint32_t b);   /* EAX, EDX y dos en la pila (ya decompilada) */

/* biblioteca (0x00245001, comparación de cadenas tipo strcmp): pila (cdecl) */
int32_t fn_00245001(uint32_t a, uint32_t b);

/* x86: EAX */
void fn_00148F50(uint32_t eax);
uint32_t fn_001CECE0(uint32_t eax);
/* x86: ESI */
uint32_t fn_001CEE40(uint32_t esi);
/* x86: ESI, EDI */
void fn_001CE540(uint32_t esi, uint32_t edi);

/* x86: ESI */
void fn_000FCB10(uint32_t esi);
void fn_000FCD90(uint32_t esi);
/* x86: pila (stdcall, 1 argumento) */
void fn_001AAAC0(uint32_t a);
/* x86: EAX, ECX y cinco en la pila (stdcall) */
uint8_t fn_0004E310(uint32_t eax, uint32_t ecx, uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);  /* stdcall 0x14 (ya decompilada) */
/* x86: EAX, ECX y uno en la pila (stdcall); devuelve EAX */
uint32_t fn_001C6C10(uint32_t eax, uint32_t ecx, uint32_t a);

/* RenderWare (0x001D9650, salta al método +0x18 de su argumento): pila (cdecl, 1 argumento) */
uint32_t fn_001D9650(uint32_t a);
/* x86: ESI, EDI */
void fn_00155A00(uint32_t esi, uint32_t edi);
/* x86: EAX; devuelve AL */
uint8_t fn_00020DE0(uint32_t eax);
/* x86: EDI, EDX y uno en la pila (stdcall) */
void fn_00019B20(uint32_t edi, uint32_t edx, uint32_t a);

/* x86: EDI y dos en la pila (stdcall); devuelve EAX */
uint32_t fn_001B41C0(uint32_t edi, uint32_t a, uint32_t b);
/* x86: pila (stdcall, 1 argumento) */
void fn_00040CF0(uint32_t a);
/* x86: pila (cdecl, 3 argumentos); devuelve EAX */
int32_t fn_00158980(uint32_t lo, uint32_t hi);  /* ya decompilada */
/* x86: EAX; devuelve EAX (ya decompilada) */
uint32_t fn_001589E0(uint32_t eax);
/* biblioteca (0x002435C5, formato tipo sprintf): pila (cdecl, 5 argumentos en este uso) */
int32_t fn_002435C5(uint32_t buf, uint32_t fmt, ...);   /* variádica: el número de argumentos depende del formato */

/* x86: ECX, EDI y dos en la pila (stdcall); devuelve EAX */
uint32_t fn_001AFD20(uint32_t ecx, uint32_t edi, uint32_t a, uint32_t b);

void fn_001B0650(uint32_t b);                 /* ECX (ya decompilada) */
void fn_0019DB00(uint32_t p, int32_t n);       /* EDX, EDI */

/* x86: EAX y tres en la pila (stdcall; el segundo son los bits de un float) */
void fn_0014D930(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
/* x86: EAX, XMM0 (float), EDX */
void fn_0014EE40(uint32_t eax, float x, uint32_t edx);
/* x86: EAX, XMM0 (float), EBX y uno en la pila (stdcall) */
void fn_00150380(uint32_t eax, float x, uint32_t ebx, uint32_t c);
void fn_001505A0(uint32_t eax, float x, uint32_t ebx, uint32_t c);

/* x86: ESI y dos en la pila (stdcall); devuelve EAX */
uint32_t fn_001B3740(uint32_t esi, uint32_t a, uint32_t b);
void fn_001AF490(uint32_t o);                  /* ESI (ya decompilada) */

/* x86: EAX y tres en la pila (stdcall); el primero es un vec4 de salida */
void fn_00106960(uint32_t eax, uint32_t out, uint32_t a, uint32_t v);

/* x86: EAX, ECX; devuelve AL */
uint8_t fn_0001CCD0(uint32_t eax, uint32_t ecx);
/* x86: pila (stdcall, 1 argumento) */
void fn_001024A0(uint32_t a);
void fn_001B8250(uint32_t s);                  /* pila, ret 4 (ya decompilada) */
/* x86: EAX */
uint32_t fn_00114670(uint32_t eax);
void fn_00111EC0(uint32_t o, uint32_t i);      /* EAX, ECX (ya decompilada) */

uint32_t fn_00013DD0(uint32_t out, uint32_t q);   /* EAX, EDX (ya decompilada; conserva EAX) */
void fn_001B75E0(uint32_t o, uint32_t id);     /* EAX, ECX (ya decompilada; conserva EAX) */
/* x86: EAX */
void fn_001B7D60(uint32_t eax);
/* x86: EDI */
void fn_00053D70(uint32_t edi);
/* x86: pila (cdecl, 1 argumento); devuelve AL */
uint8_t fn_0010AFF0(uint32_t a);

uint8_t fn_000451F0(uint32_t o, uint32_t v);   /* EAX, ECX (ya decompilada) */
/* x86: EAX */
void fn_00116480(uint32_t eax);

/* x86: EDI */
void fn_00020960(uint32_t edi);
/* x86: ECX y tres en la pila (stdcall) */
void fn_001B4510(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
/* x86: EBX y dos en la pila (stdcall); devuelve EAX */
uint32_t fn_001B4600(uint32_t ebx, uint32_t a, uint32_t b);
/* x86: EAX; devuelve AL */
uint8_t fn_001CD190(uint32_t eax);
/* x86: ESI */
void fn_00155F40(uint32_t esi);
/* DirectSound (0x00364099): pila (stdcall, 2 argumentos) */
uint32_t fn_00364099(uint32_t a, uint32_t b);
/* XAPI: XGetLanguage (0x001D2AFE) y XGetGameRegion (0x001D2B2B), sin argumentos; devuelven EAX */
uint32_t fn_001D2AFE(void);
uint32_t fn_001D2B2B(void);
/* x86: EAX, EBX */
void fn_001CA1A0(uint32_t eax, uint32_t ebx);
/* x86: EAX y cuatro en la pila (stdcall, ret 0x10); el primero y el cuarto son floats (bits) */
void fn_001CA8F0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
/* x86: ESI */
uint8_t fn_00147110(uint32_t esi);          /* devuelve AL (ya decompilada) */
uint8_t fn_00142890(uint32_t eax);          /* devuelve AL */
/* x86: EAX; no toca EAX (devuelve su argumento) */
uint32_t fn_001A0CE0(uint32_t eax);
/* x86: ECX, EDX; devuelve EAX */
uint32_t fn_00018CC0(uint32_t p, int32_t who); /* ya decompilada: ECX, EDX */
/* XAPI: QueryPerformanceFrequency (0x001D247D): pila (stdcall, puntero a un entero de 64 bits) */
uint32_t fn_001D247D(uint32_t p);
/* x86: pila (cdecl); fn_0021C5E0 devuelve el número de elementos (+0x14), fn_0021C5F0 el i-ésimo */
uint32_t fn_0021C6C0(uint32_t a);
int32_t fn_0021C5E0(uint32_t a);
uint32_t fn_0021C5F0(uint32_t a, uint32_t i);
void fn_001A0A90(uint32_t a);
uint8_t fn_001A09A0(uint32_t o);              /* ya decompilada: EAX; devuelve AL */
uint32_t fn_001A3E20(uint32_t o, uint32_t r);  /* ECX, EAX; devuelve EAX (ya decompilada) */
/* biblioteca: _strncpy (0x00243C30), pila (cdecl) */
uint32_t fn_00243C30(uint32_t dst, uint32_t src, uint32_t n);
/* x86: ESI */
void fn_001CD160(uint32_t esi);
uint8_t fn_000173D0(uint32_t o);               /* EAX; devuelve AL (ya decompilada) */
/* DirectSound (0x003024BF, crea un flujo): pila (stdcall, descriptor y puntero de salida) */
uint32_t fn_003024BF(uint32_t desc, uint32_t out);
/* x86: EAX y cinco en la pila (stdcall, ret 0x14; el último se lee como byte); devuelve AL */
uint32_t fn_001A0AF0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); /* ret estrecho: uint8_t */
/* x86: ESI, EDI */
void fn_00153DE0(uint32_t esi, uint32_t edi);
uint32_t fn_000116E0(uint32_t a, uint32_t out, uint32_t b);   /* ECX y dos en la pila; devuelve out (ya decompilada) */
void fn_001A8FD0(uint32_t o);                  /* ESI (ya decompilada) */
/* x86: EAX, ESI y uno en la pila (stdcall, ret 4) */
void fn_001A3D10(uint32_t eax, uint32_t esi, uint32_t a);
/* lote 23900… */
void fn_00018CE0(uint32_t ecx);                /* ECX, lo conserva */
uint32_t fn_00019800(uint32_t ecx, uint32_t q);  /* thiscall (ya decompilada) */
void fn_0001B080(uint32_t edx);
uint8_t fn_0001B4B0(uint32_t edx);            /* ya decompilada */
uint8_t fn_0001B3C0(uint32_t edx);             /* ya decompilada */
void fn_0001BF70(uint32_t eax);
void fn_001C1B00(uint32_t ecx);
uint64_t fn_00157E80(uint32_t lo, uint32_t hi);  /* cdecl, EDX:EAX (ya decompilada) */
uint32_t fn_00158610(uint32_t a, uint32_t b);   /* cdecl (ya decompilada) */
void fn_000147A0(uint32_t o, uint32_t a, uint32_t b, uint32_t edi); /* pila (ret 0xC) + EDI */
void fn_0010E0F0(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a, uint32_t b); /* stdcall 8 */
uint8_t fn_001588E0(uint32_t a, uint32_t b);    /* cdecl (ya decompilada) */
void fn_00122900(uint32_t esi);
void fn_00125EC0(uint32_t edi);
void fn_0017DE50(uint32_t ebx, uint32_t esi, uint32_t edi);   /* ya decompilada */
void fn_00011640(uint32_t eax);                /* ya decompilada */
void fn_0002EB40(uint32_t ecx);                /* ya decompilada */
void fn_001C6B90(uint32_t ecx, uint32_t eax, uint32_t a_s0);
float fn_0002C1D0(uint32_t eax);               /* ya decompilada: normaliza y devuelve |xyz| */
float fn_001C1D60(uint32_t ecx, uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
uint8_t fn_00017D60(uint8_t cl, uint32_t edx);
void fn_001B5460(uint32_t esi, float v);       /* ya decompilada: float en la pila (stdcall) */
void fn_001B54C0(uint32_t esi, float v);       /* ya decompilada: float en la pila (stdcall) */
uint8_t fn_00045260(uint32_t eax);             /* ya decompilada */
void fn_00022FF0(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);  /* thiscall (ya decompilada) */
void fn_00022760(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);  /* thiscall (ya decompilada) */
void fn_00108260(uint32_t eax, uint32_t ecx, uint32_t mn, uint32_t mx);  /* cdecl (ya decompilada) */

/* --- rama mac-2 (0x00120000–0x00170000) --- */
/* x86: cuatro en la pila (stdcall, ret 0x10); devuelve EAX */
uint32_t fn_00111740(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
/* x86: EAX */
void fn_001072F0(uint32_t eax);

/* x86: EAX (cadena); devuelve EDX:EAX */
uint64_t fn_001AEE40(uint32_t eax);

/* XDK (stdcall): primera/siguiente/cierre de una enumeración con registro de 0x4C bytes */
uint32_t fn_001D0635(uint32_t a);
uint32_t fn_001D0616(uint32_t a_s0, uint32_t a_s1);
uint32_t fn_001D11A6(uint32_t a_s0);

/* x86: EAX y tres en la pila (stdcall, ret 0xC) */
void fn_0014DE90(uint32_t eax, uint32_t a, uint32_t b, uint32_t c);
void fn_0014DBE0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c);

/* x86: ECX, EAX, EBX, EDI y uno en la pila (ret 4); devuelve EAX */
uint32_t fn_00152B40(uint32_t ecx, uint32_t eax, uint32_t ebx, uint32_t edi, uint32_t a);

/* x86: EAX */
void fn_00160B80(uint32_t eax);

/* x86: thiscall (ECX y uno en la pila, ret 4) */
void fn_001BF950(uint32_t ecx, uint32_t a);

float fn_00164DA0(uint32_t c, uint32_t n);    /* ECX y uno en la pila (ret 4); XMM0 (ya decompilada) */

void fn_00142C50(uint32_t edi);               /* EDI (ya decompilada) */

void fn_00155FF0(uint32_t o, uint32_t n);      /* EAX y uno en la pila (ret 4) (ya decompilada) */
/* x86: EDX (registro), EAX y dos en la pila (ret 8); devuelve AL */
uint8_t fn_00153900(uint32_t edx, uint32_t eax, uint32_t a, uint32_t b);

int32_t fn_0012C7F0(uint32_t o, uint32_t q);   /* EAX y uno en la pila (ret 4) (ya decompilada) */

uint32_t fn_00153410(uint32_t o);                  /* EAX (ya decompilada) */

float fn_0002C1D0(uint32_t v);                  /* EAX; devuelve |xyz| en XMM0 (ya decompilada) */

void fn_00011640(uint32_t v);                  /* EAX (ya decompilada) */

/* x86: EAX; devuelve EDX:EAX */
uint64_t fn_000E2B80(uint32_t eax);
void fn_001553A0(uint32_t a, uint32_t b, uint32_t buf);   /* pila (stdcall, ret 0xC) (ya decompilada) */
/* x86: EBX, ESI y cinco en la pila (ret 0x14) */
void fn_001553F0(uint32_t ebx, uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

/* x86: EAX (o), ECX (índice) y la salida en la pila (ret 4); devuelve la salida */
uint32_t fn_00128C60(uint32_t out, uint32_t eax, uint32_t ecx);
uint32_t fn_001296B0(uint32_t out, uint32_t v, uint32_t caja);   /* EAX y dos en la pila (cdecl); devuelve out (ya decompilada) */
/* x86: ECX (matriz), EAX (índice) y uno en la pila (ret 4) */
void fn_00129440(uint32_t ecx, uint32_t eax, uint32_t a);

float fn_00048970(uint32_t s);                  /* EAX; devuelve ST0 (ya decompilada) */

uint8_t fn_00129B70(uint32_t o);                /* ECX; devuelve AL (ya decompilada) */

/* --- rama nube-2 (0x00170000–0x001CC000) --- */
uint8_t fn_001A44F0(uint32_t o, uint32_t a, uint16_t id);   /* EAX y dos en la pila (stdcall); devuelve AL (ya decompilada) */

void fn_00011640(uint32_t v);                  /* EAX (ya decompilada) */
uint32_t fn_0019DE10(uint32_t o);             /* EDI; devuelve EAX (ya decompilada) */
uint32_t fn_0019DED0(uint32_t o);             /* EDI; devuelve EAX (ya decompilada) */
/* x86: EAX; devuelve AL */
uint8_t fn_0019D2C0(uint32_t eax);
/* x86: ECX */
void fn_001B5E60(uint32_t ecx);

void fn_001B6BE0(uint32_t c, uint32_t v);     /* EAX, ECX (ya decompilada) */
/* x86: EAX, ECX y tres en la pila (stdcall, ret 0xC) */
void fn_0014E850(uint32_t eax, uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
/* x86: EAX y dos en la pila (stdcall, ret 8) */
void fn_001881E0(uint32_t eax, uint32_t a, uint32_t b);

/* x86: EAX */
uint8_t fn_0019E000(uint32_t o);                /* EAX; devuelve AL (ya decompilada) */
/* x86: EAX y dos en la pila (cdecl); devuelve EAX */
uint32_t fn_001AF250(uint32_t eax, uint32_t a, uint32_t b);
uint32_t fn_001AF110(uint32_t o);             /* ECX; devuelve EAX (ya decompilada) */

uint8_t fn_0019DB90(uint32_t m, uint32_t p);  /* EAX, ECX; devuelve AL (ya decompilada) */

/* x86: ECX, EDX, EDI, EBX y uno en la pila (stdcall, ret 4); devuelve AL */
uint8_t fn_001A13A0(uint32_t ecx, uint32_t edx, uint32_t edi, uint32_t ebx, uint32_t a);
uint32_t fn_001AD840(uint32_t o, uint32_t p); /* pila (stdcall, ret 8); devuelve EAX (ya decompilada) */

uint8_t fn_0019C590(int32_t i, uint32_t o);   /* ECX, EAX; devuelve AL (ya decompilada) */

void fn_00053FE0(uint32_t i, uint32_t t, uint32_t n, uint32_t a, uint32_t b, uint32_t c); /* ya decompilada */
uint32_t fn_00053DE0(uint32_t out, int32_t i, uint32_t o);  /* ya decompilada */
uint32_t fn_001C1960(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a_s0);

void fn_00050C70(uint32_t o, uint32_t modo);   /* stdcall 8 */
int32_t fn_00158210(uint32_t a, uint32_t b);   /* cdecl (ya decompilada) */

uint8_t fn_001088B0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a, uint32_t b, uint32_t c);  /* cdecl */
uint32_t fn_00013D60(uint32_t out, uint32_t m, uint32_t v);  /* EAX y dos en la pila (ya decompilada; conserva EAX) */
uint32_t fn_00031540(uint32_t out, uint32_t m, uint32_t v);  /* EAX y dos en la pila (ya decompilada; conserva EAX) */

void fn_00100840(uint32_t esi);
void fn_000FE920(uint32_t edi);               /* ya decompilada */
void fn_001C6AB0(uint32_t eax);

void fn_00111FD0(uint32_t edx, int32_t edi);   /* ya decompilada */
uint8_t fn_0002ECE0(uint32_t edi);           /* ya decompilada */
uint8_t fn_00030360(uint32_t eax);            /* ya decompilada */
/* x86: sin argumentos; devuelve EAX (la tabla D_00759724) */
uint32_t fn_001DF270(void);

/* XNet (biblioteca): pila (stdcall) */
uint32_t fn_0033A611(uint32_t v); /* ret estrecho: uint16_t */                                     /* htons */
uint32_t fn_0033A620(uint32_t v);                                     /* htonl */
uint32_t fn_003396D9(uint32_t af, uint32_t tipo, uint32_t proto);     /* socket */
int32_t fn_0033972A(uint32_t s, uint32_t dir, uint32_t len);          /* bind */
int32_t fn_003396FA(uint32_t s, uint32_t cmd, uint32_t argp);         /* ioctlsocket */
/* x86: sin argumentos (salta a 0x001D1CEB tras un bind fallido) */
void fn_00339C64(void);

/* x86: EAX, ECX, EDI y dos en la pila (stdcall, ret 8) */
void fn_001BF4F0(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a, uint32_t b);
/* x86: EDI y uno en la pila (stdcall, ret 4) */
void fn_001BF7D0(uint32_t edi, uint32_t a);

uint8_t fn_0017E250(uint32_t t, uint32_t o);   /* EAX, EBX; devuelve AL (ya decompilada) */

uint32_t fn_001AF150(uint32_t o, uint32_t x, uint32_t a, uint32_t b, uint8_t c);   /* EDI, EBX y tres en la pila (stdcall); devuelve EAX (ya decompilada) */

void fn_0017AEF0(uint32_t o, uint32_t v);     /* EAX, EDI (ya decompilada) */
/* x86: ESI y uno en la pila (stdcall, ret 4) */
void fn_00198A40(uint32_t esi, uint32_t a);

uint32_t fn_0019E9E0(uint32_t g, int32_t lim, uint32_t idx, uint32_t val);   /* pila (stdcall, ret 0x10); devuelve EAX (ya decompilada) */
/* x86: EAX, EDX, EBX, EDI y cuatro en la pila (stdcall, ret 0x10) */
void fn_001A6410(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
/* x86: EAX, EDI */
uint32_t fn_001CC7A0(uint32_t eax, uint32_t edi);
/* x86: pila (stdcall, 1 argumento) */
void fn_00155520(uint32_t a);
/* x86: EAX, EDI */
void fn_00153B00(uint32_t eax, uint32_t edi);
uint8_t fn_00156060(uint32_t o, uint32_t v, uint32_t m, uint32_t t);   /* ECX, EAX y dos en la pila (ret 8); AL (ya decompilada) */
void fn_00155620(uint32_t o);                  /* pila (ret 4) (ya decompilada) */
void fn_00155710(uint32_t o);                  /* ECX (ya decompilada) */
/* biblioteca (0x002F5B00): pila (stdcall, 4 argumentos) */
void fn_002F5B00(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00155C40(uint32_t ecx);
/* x86: EDI */
void fn_00138290(uint32_t edi);
void fn_0014A7D0(uint32_t o);                  /* EAX (ya decompilada) */
/* x86: ESI */
void fn_0014B710(uint32_t esi);
void fn_00153E40(uint32_t esi);
void fn_00143820(uint32_t eax);
void fn_00140150(uint32_t eax);
/* x86: EBX, EDX y uno en la pila (ret 4) */
void fn_00152670(uint32_t ebx, uint32_t edx, uint32_t a);
/* x86: ESI, EDX */
void fn_00152740(uint32_t esi, uint32_t edx);
/* biblioteca (0x00244010, tipo strncat): pila (cdecl, 3 argumentos) */
uint32_t fn_00244010(uint32_t dst, uint32_t src, uint32_t n);
/* x86: EDX y dos en la pila (ret 8) */
void fn_001297D0(uint32_t edx, uint32_t a, uint32_t b);
void fn_00167FD0(uint32_t o, uint32_t i);       /* ESI, EDI (ya decompilada) */
/* x86: ESI y uno en la pila (ret 4) */
void fn_00168020(uint32_t esi, uint32_t a);
float fn_00168150(uint32_t j);                  /* EAX; devuelve XMM0 (ya decompilada) */
/* x86: EAX, XMM0 (float) */
void fn_0012E8D0(uint32_t eax, float xmm0);
/* x86: pila (cdecl, 2 argumentos) */
void fn_001F9750(uint32_t a, uint32_t b);
/* x86: ESI */
uint8_t fn_001CBCC0(uint32_t esi);
/* x86: EAX y uno en la pila (ret 4) */
void fn_001CC3D0(uint32_t eax, uint32_t a);
/* x86: ESI, EDI, EBX */
void fn_00131B80(uint32_t esi, uint32_t edi, uint32_t ebx);
/* x86: EBX (salida), EAX, ECX; devuelve la salida */
uint32_t fn_00128A80(uint32_t out, uint32_t eax, uint32_t ecx);
/* x86: EAX y dos en la pila (ret 8) */
void fn_001302E0(uint32_t eax, uint32_t a, uint32_t b);
uint32_t fn_00013D60(uint32_t out, uint32_t m, uint32_t v);   /* EAX (se conserva) y dos en la pila, cdecl (ya decompilada) */
uint32_t fn_00031540(uint32_t out, uint32_t m, uint32_t v);   /* EAX (se conserva) y dos en la pila, cdecl (ya decompilada) */
uint64_t fn_00127480(uint32_t o);               /* ECX; devuelve EDX:EAX (ya decompilada) */
/* x86: EAX, ECX y once en la pila */
void fn_0012FE40(uint32_t eax, uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, float x, uint8_t flag);
/* x86: pila (siete argumentos; el segundo son los bits de un float) */
void fn_00146870(uint32_t a, uint32_t f, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t g);
/* x86: pila (stdcall, 4 argumentos); devuelve EAX */
uint32_t fn_001CA040(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
/* x86: EAX y dos en la pila (stdcall); devuelve EAX */
uint32_t fn_001C9D90(uint32_t eax, uint32_t a_s0, uint32_t a_s1);
void fn_001657A0(uint32_t g, uint32_t p);       /* EAX, ECX (ya decompilada) */

void fn_0004E570(uint32_t eax);               /* ya decompilada */
void fn_00197DC0(uint32_t edi);
uint8_t fn_00114B30(uint32_t eax, uint32_t esi);
void fn_00113D60(uint32_t w, uint32_t c);       /* stdcall 8 */

void fn_00135A80(uint32_t esi, float v);       /* ya decompilada: float en la pila (stdcall) */
uint8_t fn_00109640(uint32_t o);              /* stdcall 4; devuelve AL */
uint8_t fn_00017860(uint32_t edx);            /* ya decompilada */
void fn_000C3640(uint32_t esi);               /* ya decompilada */
void fn_000C3360(uint32_t ebx, uint32_t i, uint32_t m);  /* stdcall 8; i y m son bytes con basura arriba */
void fn_000C3600(uint32_t esi, uint8_t bl);   /* ya decompilada */
void fn_000C3270(uint32_t o);                 /* stdcall 4 */

/* x86: EBX, XMM0 (float) y uno en la pila (stdcall, ret 4) */
void fn_001A6010(uint32_t ebx, float xmm0, uint32_t a);
/* x86: EAX y cuatro en la pila (stdcall, ret 0x10) */
void fn_001A5CB0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
/* x86: EAX, ESI */
void fn_00189D70(uint32_t eax, uint32_t esi);
void fn_00189E30(uint32_t eax, uint32_t esi);
/* x86: EAX, ECX, XMM3 (float), ESI */
void fn_00189FE0(uint32_t eax, uint32_t ecx, float xmm3, uint32_t esi);
uint32_t fn_00157970(uint32_t a, uint32_t b);   /* pila (stdcall, ret 8); devuelve EAX (ya decompilada) */

void fn_001809F0(uint32_t in, uint32_t out);  /* EAX, ECX (ya decompilada) */
void fn_001465F0(uint32_t o, uint32_t k);    /* EBX, EDI (ya decompilada) */
/* x86: siete en la pila (stdcall, ret 0x1C) */
void fn_00180B60(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, float f, float g);
/* x86: EAX, EDI y uno en la pila (stdcall, ret 4) */
void fn_00181CA0(uint32_t eax, uint32_t edi, uint32_t a);

void fn_00189CE0(uint32_t k, uint32_t p);     /* EAX, EDX (ya decompilada) */
void fn_001A4590(uint32_t s, uint32_t n);     /* EAX, ECX (ya decompilada) */
void fn_001A4540(uint32_t s, uint32_t n);     /* EAX, ECX (ya decompilada) */
void fn_00111A80(uint32_t g, uint32_t b);     /* EAX, EBX (ya decompilada) */

void fn_001B5F00(uint32_t o);                  /* ECX (ya decompilada) */
uint32_t fn_001AF320(uint32_t o, uint32_t key);   /* EDI y uno en la pila; devuelve EAX (ya decompilada) */

uint8_t fn_000113F0(uint32_t o, uint32_t v);  /* ESI, EDI; devuelve AL (ya decompilada) */
/* x86: ESI y uno en la pila (stdcall, ret 4; es un float) */
void fn_0017A870(uint32_t o, float f);          /* ESI y un float en la pila (stdcall, ret 4) (ya decompilada) */

uint32_t fn_00106A70(uint32_t out, uint32_t c, uint32_t p);   /* EAX, ECX y uno en la pila (stdcall); deja EAX = out (ya decompilada) */

void fn_0019DB40(uint32_t p, uint32_t n);     /* ESI, EDI (ya decompilada) */
void fn_0016AD30(void);                        /* sin argumentos (ya decompilada) */
void fn_0018D3C0(uint32_t p);                  /* EAX (ya decompilada) */

int32_t fn_0017E2F0(uint32_t o, uint32_t p);  /* EAX, ECX; devuelve EAX (ya decompilada) */

/* x86: dos en la pila (stdcall, ret 8; el segundo es un float) */
void fn_0017C510(uint32_t a, float f);
/* x86: EAX y tres en la pila (stdcall, ret 0xC) */
void fn_0017D490(uint32_t eax, uint32_t a, uint32_t b, uint32_t c);

uint32_t fn_001AF5F0(uint32_t p, int32_t n);  /* ECX, EDX; devuelve EAX (ya decompilada) */

uint32_t fn_0019C5F0(uint32_t k, uint32_t o);  /* ESI, EAX; devuelve EAX (ya decompilada) */
void fn_001A0EA0(uint32_t o, uint32_t q, uint32_t d);   /* ESI, EAX, EDX (ya decompilada) */
void fn_00030330(uint32_t ecx);               /* ya decompilada */
void fn_00062FA0(uint32_t o);                 /* stdcall 4 (ya decompilada) */
uint8_t fn_0004DF10(void);
void fn_00061D20(uint32_t eax);               /* ya decompilada */
void fn_00109360(uint32_t eax);               /* ya decompilada */
uint32_t fn_00109410(uint32_t out, uint32_t m, uint32_t b);  /* EAX, EDX y uno en la pila (ret 4; ya decompilada; conserva EAX) */
uint32_t fn_0003B450(uint32_t ecx, int32_t edx);   /* ya decompilada */
void fn_0003B2C0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a);   /* stdcall 4 (ya decompilada) */
uint8_t fn_0003B640(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a);   /* stdcall 4 */
/* x86: EAX */
void fn_001CD540(uint32_t eax);
/* x86: ESI, EDI; devuelve EAX */
uint32_t fn_001CDC90(uint32_t esi, uint32_t edi);
void fn_00109360(uint32_t m);                   /* EAX (ya decompilada) */
uint32_t fn_00109410(uint32_t out, uint32_t m, uint32_t b);   /* EAX (se conserva), EDX y uno en la pila, ret 4 (ya decompilada) */
void fn_001B3000(uint32_t out, uint32_t s, int32_t n);   /* EAX, EDX y uno en la pila, cdecl (ya decompilada) */
/* x86: EAX */
void fn_00155A60(uint32_t eax);
void fn_00153140(uint32_t o);                   /* pila (ret 4) (ya decompilada) */
uint32_t fn_0013FD00(void);                    /* sin argumentos; devuelve EAX (ya decompilada) */
/* x86: pila (cdecl, 2 argumentos; en fn_0020C060 el segundo son los bits de un float) */
void fn_0020BFB0(uint32_t a, uint32_t v);
uint32_t fn_0020C060(uint32_t a, uint32_t f);
/* x86: EAX y uno en la pila (ret 4); devuelve EAX */
uint32_t fn_001CDDB0(uint32_t eax, uint32_t a);
void fn_001B5B80(uint32_t o);                 /* stdcall 4 (el push edi del llamante hace de argumento) */
void fn_00018280(uint32_t eax);               /* ya decompilada */
uint32_t fn_00045020(uint32_t esi, uint32_t ebx);   /* ya decompilada */
uint8_t fn_000452F0(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a);   /* stdcall 4 */
uint8_t fn_0004EFC0(uint32_t o, uint32_t eax, uint32_t ecx, uint32_t edx);  /* barra en la pila (ret 4); ya decompilada */
uint8_t fn_0004F220(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t o);  /* stdcall 4 */
uint8_t fn_00050BB0(uint32_t esi, uint32_t eax, uint32_t ecx, uint32_t j);  /* ya decompilada */
uint8_t fn_000513C0(uint32_t edi, uint32_t eax, uint32_t ecx, uint32_t c);  /* ya decompilada */
int32_t fn_001B89F0(uint32_t o, uint32_t key);   /* ECX, EDI; devuelve EAX (ya decompilada) */
uint8_t fn_00054830(uint32_t esi, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t d);  /* ya decompilada; ret 4 */
uint8_t fn_0004FB90(uint32_t esi, uint32_t edi, uint32_t eax, uint32_t ecx, uint8_t m);  /* ya decompilada; ret 4 */
uint8_t fn_0010AF90(uint32_t eax);            /* ya decompilada */

/* x86: EAX */
void fn_0014D200(uint32_t eax);
/* x86: EDI */
uint8_t fn_001542C0(uint32_t edi);           /* devuelve AL (ya decompilada) */
void fn_001465C0(uint32_t o);                   /* EAX (ya decompilada) */
void fn_00114D10(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);  /* stdcall 0x18 */

uint32_t fn_0011FC90(uint32_t edi, uint32_t a, uint32_t b);      /* objeto (vehículo) en EDI, a y b en la pila (ret 8) */
void fn_00106880(uint32_t o, uint32_t v, uint32_t a);   /* ESI, EAX y uno en la pila, ret 4 (ya decompilada) */

uint8_t fn_001BF400(uint32_t p);                /* ECX (lo conserva); AL (ya decompilada) */

/* x86: EAX, EBX y uno en la pila (ret 4); devuelve EAX */
uint32_t fn_001CA210(uint32_t eax, uint32_t ebx, uint32_t a_s0);

/* x86: BL, ESI; devuelve EDX:EAX */
uint64_t fn_001466A0(uint8_t bl, uint32_t esi);

void fn_001222B0(uint32_t o, float a, float b, float c);   /* EAX, XMM0, XMM1 y uno en la pila, ret 4 (ya decompilada) */

int32_t fn_00121F50(uint32_t o, float v, float d);   /* ECX, XMM2 y uno en la pila (ret 4); EAX = marcha (ya decompilada) */

uint32_t fn_00011900(float xmm0, uint32_t eax, uint32_t a_s0);

/* x86: EDI y cuatro en la pila (ret 0x10); devuelve AL */
uint8_t fn_001CA860(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
/* x86: EAX, EBX */
void fn_00135690(uint32_t eax, uint32_t ebx);

/* x86: EDX; devuelve AL */
uint8_t fn_00018390(uint32_t edx);
void fn_00155760(uint32_t o);                   /* pila (ret 4) (ya decompilada) */
/* x86: pila (ret 4) */
void fn_00154800(uint32_t a);
void fn_00154DB0(uint32_t a_s0);
/* x86: EAX */
void fn_00154B40(uint32_t eax);
void fn_00153270(uint32_t eax);
uint8_t fn_001546F0(uint32_t o);                /* ESI; AL (ya decompilada) */
uint8_t fn_001547A0(uint32_t o);                /* ESI; AL (ya decompilada) */

void fn_001646F0(uint32_t o);                   /* EDI (ya decompilada) */
/* x86: EAX */
void fn_001648E0(uint32_t eax);
/* x86: EAX y uno en la pila (ret 4); devuelve XMM0 */
float fn_00164540(uint32_t n, uint32_t o);      /* EAX y uno en la pila (ret 4); XMM0 (ya decompilada) */
void fn_00164130(uint32_t p, uint32_t o, uint32_t g);   /* EAX, ESI, EDI (ya decompilada) */
void fn_001BF470(uint32_t o);                   /* EBX (ya decompilada) */
void fn_00164D20(uint32_t o);                   /* EDX (ya decompilada) */

/* audio de EA: pila (cdecl, 2 argumentos) */
void fn_0020A560(uint32_t a, uint32_t b);

/* x86: EAX y tres en la pila (cdecl) */
float fn_00130DF0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c);   /* devuelve XMM0 (ya decompilada) */
void fn_000FAB80(uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t out);  /* ret 4 (ya decompilada) */
void fn_0004E5C0(uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t out);  /* ret 4 (ya decompilada) */

void fn_0010E9E0(uint32_t ecx, uint32_t edx);  /* ya decompilada */
void fn_00115530(uint32_t a, uint32_t b, uint32_t c, uint32_t d);  /* stdcall 0x10 */
void fn_0010C980(uint32_t edi, uint8_t dl);    /* ya decompilada */
void fn_00121800(uint32_t eax);               /* ya decompilada */

void fn_00100F00(uint32_t ecx, uint16_t dx, uint16_t ax);  /* ya decompilada */
void fn_00101280(uint32_t eax, uint32_t ecx);  /* ya decompilada */
void fn_001016B0(uint32_t edi, uint32_t t);    /* stdcall 4 */

void fn_000F6CE0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7);

/* x86: EAX, ECX y dos en la pila (ret 8); devuelve AL (0x00151C30, omitida: rsqrtss) */
uint32_t fn_00151C30(uint32_t eax, uint32_t ecx, uint32_t a, uint32_t b); /* ret estrecho: uint8_t */
float fn_00013CD0(uint32_t v);                  /* EAX; XMM0 (ya decompilada) */
/* x86: ECX, EDI y cuatro en la pila (ret 0x10) */
void fn_001CC060(uint32_t ecx, uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
/* x86: pila (cdecl, 2 argumentos) */
void fn_001F96A0(uint32_t a, uint32_t b);
/* x86: ESI */
void fn_001CBE20(uint32_t esi);

void fn_00153C90(uint32_t o, int32_t n);        /* EBX, EAX (ya decompilada) */

void fn_00142FC0(uint32_t o);                   /* EDI (ya decompilada) */

void fn_00159050(uint32_t p, uint32_t d);       /* EAX, EDX (ya decompilada) */

/* x86: ECX (posición), EDX (gestor); devuelve EAX */
uint32_t fn_001CA630(uint32_t ecx, uint32_t edx);

uint8_t fn_00153D60(uint32_t o);                /* EAX; AL (ya decompilada) */
uint8_t fn_00153D80(uint32_t o);                /* ESI; AL (ya decompilada) */
void fn_00155670(uint32_t o);                   /* EAX (ya decompilada) */

uint8_t fn_0003B270(uint32_t v);                 /* EAX; AL (ya decompilada) */
/* x86: EAX, ECX y uno en la pila (cdecl); devuelve XMM0 */
float fn_0010C780(uint32_t eax, uint32_t ecx, uint32_t a);

/* x86: EAX, EDX, ESI, EDI y tres en la pila (cdecl); devuelve AL */
uint8_t fn_00130B00(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a, uint32_t b, float c);

/* biblioteca (0x00243F80, comparación de cadenas tipo strcmp): pila (cdecl); devuelve EAX */
int32_t fn_00243F80(uint32_t a, uint32_t b);

int32_t fn_001584D0(uint32_t i, uint32_t g);     /* ECX y uno en la pila (cdecl) (ya decompilada) */
void fn_00052820(float t, uint32_t buf);       /* t en XMM0, búfer en la pila (ret 4) */
void fn_000523F0(uint32_t o);                 /* stdcall 4 */

void fn_00109560(uint32_t eax, float xmm0, float xmm1, float c);  /* c en la pila (ret 4; ya decompilada) */

uint32_t fn_00019220(uint32_t ecx, uint32_t q, uint32_t a);  /* thiscall, ret 8 */
void fn_0018E3F0(uint32_t o, uint32_t k);     /* EAX y uno en la pila (stdcall, ret 4) (ya decompilada) */
float fn_001A6160(uint32_t o, int32_t i, int32_t j, float base);   /* EDX y tres en la pila; devuelve ST0 (ya decompilada) */
void fn_001A2C00(uint32_t o, uint32_t a, uint32_t b, int32_t slot);   /* pila (stdcall, ret 0x10) (ya decompilada) */
float fn_0019E5B0(uint32_t p, float a, float b);   /* EAX, XMM2 y un float en la pila (stdcall); devuelve XMM0 (ya decompilada) */
uint8_t fn_0019C670(uint32_t o, uint32_t k, uint8_t c);   /* EAX y dos en la pila (stdcall); devuelve AL (ya decompilada) */
/* x86: EAX */
void fn_00198730(uint32_t eax);
/* x86: AL y uno en la pila (stdcall, ret 4) */
void fn_00125B90(uint8_t al, uint32_t a, uint32_t esi, uint32_t edi);  /* esi = vehículo, edi = CB3CrashRamp (ocultos en x86) */
float fn_0019E500(uint32_t p, float x);        /* EAX, XMM0; devuelve XMM0 (ya decompilada) */
/* x86: catorce en la pila (stdcall, ret 0x38; el 9.º y el 10.º son floats) */
uint32_t fn_001A2EC0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13);
/* x86: EAX, ECX, ESI y cinco en la pila (stdcall, ret 0x14; el 3.º y el 4.º son floats) */
void fn_001889A0(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
uint32_t fn_001A6C00(uint32_t o, int32_t base, uint8_t k, uint8_t resta, uint32_t out);   /* ESI, EAX, ECX, uno en la pila, EDI (ya decompilada) */
/* x86: EDI y cuatro en la pila (stdcall, ret 0x10); devuelve EAX */
uint32_t fn_001A6A20(uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
int32_t fn_00011510(int32_t a, int32_t b);     /* pila (cdecl); devuelve EAX (ya decompilada) */
void fn_0019DE70(uint32_t o, uint32_t key);   /* ESI, EDI (ya decompilada) */
/* x86: EAX (salida de 16 bytes, se conserva) y dos floats en la pila (cdecl) */
float fn_000488F0(uint32_t eax, float a_s0, float a_s1);
void fn_001A5B30(uint32_t o, float t, uint8_t c);   /* EDI y dos en la pila (stdcall, ret 8; t es un float) (ya decompilada) */
/* x86: AL y siete en la pila (stdcall, ret 0x1C; los dos últimos son floats) */
void fn_00182CC0(uint8_t al, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, float f, float g);
/* x86: EAX y once en la pila (stdcall, ret 0x2C; el 5.º, 6.º y 8.º son floats) */
void fn_00181E20(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10);
/* x86: ECX y cuatro en la pila (stdcall, ret 0x10) */
void fn_00199870(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

int32_t fn_00157930(uint32_t o, uint32_t a, uint32_t b);   /* ECX y dos en la pila (stdcall); devuelve EAX (ya decompilada) */
void fn_00157830(uint32_t out, uint32_t a, uint32_t b);   /* EAX y dos en la pila (stdcall) (ya decompilada) */

void fn_0019EBA0(uint32_t g);                  /* EDX (ya decompilada) */
/* x86: uno en la pila (stdcall, ret 4) */
void fn_0019EC00(uint32_t a);

/* x86: EAX, ESI y tres en la pila (stdcall, ret 0xC; los dos últimos son floats) */
uint8_t fn_001A0790(uint32_t eax, uint32_t esi, uint32_t a, uint32_t b, uint32_t c);  /* EAX, ESI, pila (ret 0xC); b y c son floats (bits); devuelve 1 */
void fn_001A0D90(uint32_t b, uint32_t q, uint32_t a, uint32_t d);   /* EBX y tres en la pila (stdcall, ret 0xC) (ya decompilada) */

float fn_00013CD0(uint32_t v);                 /* EAX; devuelve XMM0 (ya decompilada) */

int32_t fn_001B3330(uint32_t src, uint32_t dst);   /* ESI (&src), EDI (&dst); devuelve EAX (ya decompilada) */

uint8_t fn_001A9220(uint32_t o);               /* EAX; devuelve AL (ya decompilada) */
void fn_001A93E0(uint32_t q, uint32_t b, uint32_t x);   /* EAX, ECX y uno en la pila (stdcall, ret 4) (ya decompilada) */

/* x86: EAX y dos en la pila (stdcall, ret 8) */
void fn_00181280(uint32_t eax, uint32_t a, uint32_t b);
/* x86: dos en la pila (stdcall, ret 8) */
void fn_0017FEB0(uint32_t a, uint32_t b);
void fn_00180390(uint32_t a, uint32_t b);

/* x86: EAX y diez en la pila (stdcall, ret 0x28; el 5.º es un float) */
void fn_00182470(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g,
                 uint32_t h, uint32_t i, uint32_t j);
/* x86: EAX y tres en la pila (stdcall, ret 0xC; el último es un float) */
void fn_0018A0F0(uint32_t eax, uint32_t a, float b_f, float c_f);

void fn_001819B0(uint32_t o, uint32_t g, uint32_t a, uint32_t b);   /* ECX y tres en la pila (stdcall, ret 0xC) (ya decompilada) */
void fn_00181B20(uint32_t o, uint32_t g, uint32_t a);   /* ECX y dos en la pila (stdcall, ret 8) (ya decompilada) */
void fn_001870F0(uint32_t o, uint32_t g, uint32_t a);   /* EAX y dos en la pila (stdcall, ret 8) (ya decompilada) */
/* x86: ECX y tres en la pila (stdcall, ret 0xC) */
void fn_00184F80(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
void fn_0018A510(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
/* x86: tres en la pila (stdcall, ret 0xC) */
void fn_001814D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
void fn_0014D8C0(uint32_t o, uint32_t r);     /* ECX, ESI (ya decompilada) */

uint32_t fn_001B09F0(uint32_t a, uint32_t b);  /* EAX, ECX; devuelve EAX (ya decompilada) */

float fn_00013D20(uint32_t a, uint32_t b);     /* EAX, ECX; devuelve XMM0 (ya decompilada) */

int32_t fn_00157600(uint32_t o, uint32_t a, uint32_t b);   /* ECX y dos en la pila (stdcall); devuelve EAX (ya decompilada) */
void fn_00157550(uint32_t out, uint32_t a, uint32_t b);   /* EAX y dos en la pila (stdcall) (ya decompilada) */
/* x86: cinco en la pila (stdcall, ret 0x14); devuelve EAX */
uint32_t fn_00011240(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
/* x86: ESI */
void fn_00031300(uint32_t esi);

/* x86: ESI; devuelve AL */
uint8_t fn_0019E190(uint32_t esi);

/* x86: cinco en la pila (cdecl; el 4.º es un float); devuelve EAX (su primer argumento) */
uint32_t fn_000FFC30(uint32_t a, uint32_t b, uint32_t c, float d, uint32_t e);

void fn_0010A810(uint32_t o, uint32_t m);     /* EDX, EAX (ya decompilada) */

/* x86: EAX y cinco en la pila (stdcall, ret 0x14) */
void fn_001043B0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
/* x86: dos en la pila (stdcall, ret 8) */
void fn_00102C10(uint32_t a, uint32_t b);

uint32_t fn_001014F0(void);                    /* sin argumentos; devuelve EAX (ya decompilada) */
void fn_00100FB0(uint32_t o, uint16_t t);     /* ECX, AX (ya decompilada) */
uint32_t fn_00101300(uint32_t o, uint16_t id);   /* EBX, DX; devuelve EAX (ya decompilada) */
uint8_t fn_00100120(const uint32_t obj, uint16_t a);   /* EAX, CX; devuelve AL (ya decompilada) */
void fn_00101480(uint32_t e, uint32_t l);     /* EAX, EBX (ya decompilada) */
uint32_t fn_000FC260(uint32_t a, uint32_t b, uint16_t lim);   /* EAX, ECX, DX; devuelve EAX (ya decompilada) */
/* x86: ESI */
void fn_00100D50(uint32_t esi);
/* x86: EAX, ECX */
void fn_00101B90(uint32_t eax, uint32_t ecx);
/* x86: uno en la pila (stdcall, ret 4) */
void fn_00101DB0(uint32_t a);

void fn_00117B30(uint32_t o);                  /* EAX (ya decompilada) */
void fn_0011A340(uint32_t o);                  /* ESI (ya decompilada) */
void fn_00106C70(uint32_t o);                  /* ESI (ya decompilada) */
/* x86: EAX */
uint32_t fn_00132C90(uint32_t eax);                /* deja EAX intacto */
uint32_t fn_000215B0(uint32_t a, uint32_t b); /* cdecl-like, ret 8 */
void fn_00130F40(uint32_t o, uint32_t t, uint32_t e, uint32_t pts, uint32_t k, uint32_t out);   /* EDX y cinco en la pila, ret 0x14 (ya decompilada) */
uint8_t fn_00194690(uint32_t p, uint32_t r);    /* ESI, EDI; AL (ya decompilada) */
float fn_001947A0(uint32_t o);                  /* ECX; XMM0 (ya decompilada) */
void fn_00150D30(uint32_t p, uint32_t d, uint32_t c, float v, uint32_t q, uint32_t out, uint32_t t);   /* EAX, ECX y cinco en la pila, ret 0x14 (ya decompilada) */
void fn_00150E30(uint32_t d, uint32_t p, uint32_t ps, float t0, float dur, float vol);   /* ECX, EAX y cuatro en la pila, ret 0x10 (ya decompilada) */
uint8_t fn_001CA960(uint32_t esi);
/* x86: ESI (almacén); devuelve EAX */
uint32_t fn_001CE500(uint32_t esi);
/* x86: EAX y tres en la pila (ret 0xC); devuelve AL */
uint32_t fn_001CEA60(uint32_t eax, uint32_t a, uint32_t b, uint32_t c); /* ret estrecho: uint8_t */
/* x86: ESI y cuatro en la pila (ret 0x10; floats como bits) */
uint32_t fn_001CF170(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_001CEDB0(uint32_t esi);
int32_t fn_00157930(uint32_t o, uint32_t a, uint32_t b);   /* ECX y dos en la pila (stdcall); devuelve EAX (ya decompilada) */
void fn_00157830(uint32_t out, uint32_t a, uint32_t b);   /* EAX y dos en la pila (stdcall) (ya decompilada) */
void fn_0019EBA0(uint32_t g);                  /* EDX (ya decompilada) */
/* x86: uno en la pila (stdcall, ret 4) */
void fn_0019EC00(uint32_t a);
/* x86: EAX, ESI y tres en la pila (stdcall, ret 0xC; los dos últimos son floats) */
void fn_001A0D90(uint32_t b, uint32_t q, uint32_t a, uint32_t d);   /* EBX y tres en la pila (stdcall, ret 0xC) (ya decompilada) */
float fn_00013CD0(uint32_t v);                 /* EAX; devuelve XMM0 (ya decompilada) */
int32_t fn_001B3330(uint32_t src, uint32_t dst);   /* ESI (&src), EDI (&dst); devuelve EAX (ya decompilada) */
uint8_t fn_001A9220(uint32_t o);               /* EAX; devuelve AL (ya decompilada) */
void fn_001A93E0(uint32_t q, uint32_t b, uint32_t x);   /* EAX, ECX y uno en la pila (stdcall, ret 4) (ya decompilada) */
/* x86: EAX y dos en la pila (stdcall, ret 8) */
void fn_00181280(uint32_t eax, uint32_t a, uint32_t b);
/* x86: dos en la pila (stdcall, ret 8) */
void fn_0017FEB0(uint32_t a, uint32_t b);
void fn_00180390(uint32_t a, uint32_t b);
/* x86: EAX y diez en la pila (stdcall, ret 0x28; el 5.º es un float) */
void fn_00182470(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g,
                 uint32_t h, uint32_t i, uint32_t j);
/* x86: EAX y tres en la pila (stdcall, ret 0xC; el último es un float) */

void fn_001819B0(uint32_t o, uint32_t g, uint32_t a, uint32_t b);   /* ECX y tres en la pila (stdcall, ret 0xC) (ya decompilada) */
void fn_00181B20(uint32_t o, uint32_t g, uint32_t a);   /* ECX y dos en la pila (stdcall, ret 8) (ya decompilada) */
void fn_001870F0(uint32_t o, uint32_t g, uint32_t a);   /* EAX y dos en la pila (stdcall, ret 8) (ya decompilada) */
/* x86: ECX y tres en la pila (stdcall, ret 0xC) */
void fn_00184F80(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
void fn_0018A510(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
/* x86: tres en la pila (stdcall, ret 0xC) */
void fn_001814D0(uint32_t a, uint32_t b, uint32_t c);
void fn_0014D8C0(uint32_t o, uint32_t r);     /* ECX, ESI (ya decompilada) */
uint32_t fn_001B09F0(uint32_t a, uint32_t b);  /* EAX, ECX; devuelve EAX (ya decompilada) */
float fn_00013D20(uint32_t a, uint32_t b);     /* EAX, ECX; devuelve XMM0 (ya decompilada) */
int32_t fn_00157600(uint32_t o, uint32_t a, uint32_t b);   /* ECX y dos en la pila (stdcall); devuelve EAX (ya decompilada) */
void fn_00157550(uint32_t out, uint32_t a, uint32_t b);   /* EAX y dos en la pila (stdcall) (ya decompilada) */
/* x86: cinco en la pila (stdcall, ret 0x14); devuelve EAX */
uint32_t fn_00011240(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
void fn_00031300(uint32_t esi);
uint8_t fn_0019E190(uint32_t esi);
/* x86: cinco en la pila (cdecl; el 4.º es un float); devuelve EAX (su primer argumento) */
uint32_t fn_000FFC30(uint32_t a, uint32_t b, uint32_t c, float d, uint32_t e);
void fn_0010A810(uint32_t o, uint32_t m);     /* EDX, EAX (ya decompilada) */
/* x86: EAX y cinco en la pila (stdcall, ret 0x14) */
void fn_001043B0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
/* x86: dos en la pila (stdcall, ret 8) */
void fn_00102C10(uint32_t a, uint32_t b);
uint32_t fn_001014F0(void);                    /* sin argumentos; devuelve EAX (ya decompilada) */
void fn_00100FB0(uint32_t o, uint16_t t);     /* ECX, AX (ya decompilada) */
uint32_t fn_00101300(uint32_t o, uint16_t id);   /* EBX, DX; devuelve EAX (ya decompilada) */
uint8_t fn_00100120(const uint32_t obj, uint16_t a);   /* EAX, CX; devuelve AL (ya decompilada) */
void fn_00101480(uint32_t e, uint32_t l);     /* EAX, EBX (ya decompilada) */
uint32_t fn_000FC260(uint32_t a, uint32_t b, uint16_t lim);   /* EAX, ECX, DX; devuelve EAX (ya decompilada) */
void fn_00100D50(uint32_t esi);
/* x86: EAX, ECX */
void fn_00101B90(uint32_t eax, uint32_t ecx);
/* x86: uno en la pila (stdcall, ret 4) */
void fn_00101DB0(uint32_t a);
void fn_00117B30(uint32_t o);                  /* EAX (ya decompilada) */
void fn_0011A340(uint32_t o);                  /* ESI (ya decompilada) */
void fn_00106C70(uint32_t o);                  /* ESI (ya decompilada) */
/* x86: EAX */
uint32_t fn_00132C90(uint32_t eax);                /* deja EAX intacto */




uint32_t fn_0005E1D0(uint32_t scale, uint32_t s); /* cdecl, ret 0; scale (EAX) = puntero a dos floats; s = puntero a struct (p_a en +0, p_b en +4) */




uint32_t fn_0005A840(uint32_t a_s0);

/* x86: EAX (gestor); devuelve EAX */
uint32_t fn_001CDC40(uint32_t eax);
float fn_0014A9F0(uint32_t o, float p);         /* EAX y uno en la pila (ret 4); devuelve ST0 (ya decompilada) */
/* x86: EAX */
void fn_00160ED0(uint32_t eax);
/* x86: EAX y dos en la pila (ret 8); devuelve EAX */
uint32_t fn_00162120(uint32_t eax, uint32_t a, uint32_t b);
uint32_t fn_00129030(uint8_t a, uint32_t o, uint32_t out, uint8_t b);   /* AL, EDX y dos en la pila (ret 8); devuelve out (ya decompilada) */
void fn_001274D0(uint32_t o, uint32_t t, uint32_t a, uint32_t b);   /* ESI, EAX y dos en la pila, ret 8 (ya decompilada) */
/* x86: EAX y dos en la pila (ret 8; el segundo es un float) */
void fn_0014F9D0(uint32_t eax, uint32_t a, float x);
/* x86: EAX, ECX, XMM0 (float) */
void fn_0014F720(uint32_t eax, uint32_t ecx, float x);
void fn_0014EB10(uint32_t c, uint32_t v, uint32_t m, float x);   /* ESI, EDI y dos en la pila, ret 8 (ya decompilada) */
void fn_001507C0(uint32_t o, float s, uint32_t p, uint8_t fl);   /* EAX, XMM0, EDX y uno en la pila, ret 4 (ya decompilada) */
void fn_0014EAC0(uint32_t t, uint32_t c, uint32_t a, uint32_t b, float f);   /* EDX, ECX y tres en la pila, ret 0xC (ya decompilada) */
void fn_00151600(uint32_t o);                   /* pila (ret 4) (ya decompilada) */
void fn_00151080(uint32_t p, uint32_t c);       /* EAX, EBX (ya decompilada) */
/* x86: EAX y tres en la pila (ret 0xC; el segundo es un float) */
void fn_0014F470(uint32_t eax, uint32_t a, float f, uint32_t b);
/* x86: EAX, ECX, XMM0 (float) */
void fn_0014F1E0(uint32_t eax, uint32_t ecx, float x);
/* x86: EAX */
void fn_0013B7C0(uint32_t eax);
void fn_001AF1C0(uint32_t o, uint32_t id, uint32_t d, float x, float y, uint8_t tipo, uint32_t a, uint32_t b, uint8_t c);   /* seis en la pila (ret 0x18), EDX, ECX, AL (ya decompilada) */
/* x86: EAX (segmento), ECX (triángulo) y cinco en la pila (cdecl); devuelve AL */
uint8_t fn_001B25D0(uint32_t eax, uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
/* x86: pila (stdcall, 2 argumentos) */
void fn_001CAD60(uint32_t a, uint32_t b);
uint32_t fn_000BFEF0(uint32_t a, uint32_t b, uint32_t m);   /* EAX, ECX, EBX (ya decompilada) */
void fn_00142CD0(uint32_t o);                   /* pila (ret 4) (ya decompilada) */
void fn_00142E40(uint32_t o);                   /* ESI (ya decompilada) */
void fn_00143010(uint32_t o);                   /* pila (ret 4) (ya decompilada) */
/* x86: EAX */
void fn_001431B0(uint32_t eax);

/* firmas de funciones ya decompiladas (añadidas de sus ficheros) */
void fn_00011030(uint32_t p);
void fn_00011080(uint32_t o);
void fn_000110E0(uint32_t o);
float fn_00011550(uint32_t p);
void fn_00011560(uint32_t obj, float v);
uint32_t fn_00011610(uint32_t dst, uint32_t src, float s);
void fn_000116A0(uint32_t a, uint32_t src, uint32_t b);
float fn_000116D0(uint32_t o);
uint32_t fn_000117E0(uint32_t a, uint32_t out, uint32_t b);
void fn_00011AF0(uint32_t dst, uint32_t src);
uint32_t fn_00011E50(uint32_t out, uint32_t q);
uint8_t fn_00011FB0(uint32_t o);
uint8_t fn_00012040(uint32_t o);
uint8_t fn_000120D0(uint32_t o);
uint8_t fn_00012170(uint32_t o);
uint8_t fn_00012200(void);
uint8_t fn_00012280(void);
uint8_t fn_00012300(void);
uint8_t fn_00012380(void);
uint8_t fn_00012400(void);
uint8_t fn_00012480(void);
uint8_t fn_00012500(void);
float fn_00012580(void);
float fn_000125E0(void);
float fn_000126A0(void);
void fn_00012760(uint32_t o);
void fn_00013B90(uint32_t o);
void fn_00013BE0(uint32_t t);
int32_t fn_00013C40(int32_t a, int32_t b, int32_t c);
void fn_00013C90(uint32_t out, uint32_t a, uint32_t b);
uint32_t fn_00013F10(uint32_t s, uint32_t out);
void fn_00013F70(uint32_t g);
void fn_00013FD0(uint32_t e);
void fn_000147F0(uint32_t o);
uint32_t fn_000155D0(uint32_t st);
void fn_000155F0(uint32_t o, uint32_t s);
void fn_00015810(int32_t i, uint32_t v);
void fn_00017120(uint32_t g);
void fn_00017260(uint32_t o);
uint32_t fn_00017390(const uint32_t obj);
uint32_t fn_000173B0(uint32_t g, uint32_t v); /* devuelve g (EAX conservado) */
uint8_t fn_00017430(uint32_t game);
uint8_t fn_00017450(const uint32_t obj);
void fn_00017470(uint32_t a, uint32_t b, uint32_t no_usado);
void fn_00017CC0(int8_t j, uint32_t o, uint32_t out);
void fn_00018010(uint32_t o, int8_t j, float x, uint32_t f);
void fn_00018070(uint32_t o, int8_t j, float x, float y, float z, uint32_t f);
void fn_00018100(uint32_t o, int8_t j, float x, uint32_t f);
uint8_t fn_00018160(uint32_t o);
uint8_t fn_00018220(uint32_t o);
void fn_00018360(uint32_t o);
uint64_t fn_000183F0(uint32_t o);
uint32_t fn_000186D0(uint32_t i, uint32_t o);
void fn_00018760(uint32_t o);
void fn_00018CA0(uint32_t a, uint32_t b);
float fn_000199F0(float a, float b);
void fn_00019A10(uint32_t s, uint32_t f, float v, float dt);
uint8_t fn_0001A0C0(float x);
void fn_0001A940(uint32_t o);
uint32_t fn_0001A9E0(int32_t i, uint32_t o);
float fn_0001B050(float x);
uint8_t fn_0001B6D0(uint32_t v);
uint64_t fn_0001B750(uint32_t k);
uint64_t fn_0001BBC0(const uint32_t obj);
void fn_0001BCF0(uint32_t o);
void fn_0001CAE0(uint32_t o);
void fn_0001CF80(uint32_t p);
void fn_0001CFE0(void);
void fn_0001D060(uint32_t o);
void fn_0001D1A0(uint32_t o);
void fn_0001D5A0(uint32_t p);
void fn_0001DF60(uint32_t esi);
uint8_t fn_0001EF60(uint32_t o);
void fn_00020900(uint32_t p);
uint8_t fn_00020A30(uint32_t hdr, uint32_t out);
void fn_00021B50(uint32_t o);
void fn_00023900(uint32_t o);
uint32_t fn_00023970(uint32_t o, uint32_t q, uint32_t a);
uint32_t fn_00023C00(uint32_t o, uint32_t q);
uint32_t fn_0002DE80(uint32_t out, uint32_t a, uint32_t b);
uint32_t fn_0002DEC0(uint32_t dst, uint32_t src, float s);
void fn_0002DF40(uint32_t o);
void fn_0002EC50(uint32_t o);
uint8_t fn_0002F360(uint32_t h);
uint32_t fn_0002F430(uint32_t o, uint32_t m);
void fn_00031220(uint32_t b);
void fn_00032AC0(uint32_t out, uint32_t a, uint32_t b);
uint32_t fn_00032B00(uint32_t out, uint32_t a, uint32_t b);
void fn_00032EB0(void);
uint8_t fn_00032F90(uint32_t a, uint32_t b, uint32_t c);
uint32_t fn_000342F0(uint32_t out, uint32_t a, uint32_t b, float t);
uint8_t fn_00035E10(uint32_t o, uint32_t p, uint32_t v, float t, float a, float b, uint32_t c, uint32_t d, uint32_t e, uint8_t forzar, uint8_t seg);
void fn_00036460(uint8_t a, uint32_t o, uint32_t d);
void fn_000365D0(uint32_t o);
void fn_000367E0(uint8_t sel, uint32_t o, uint32_t p, uint32_t v, uint32_t tm, float y0);
float fn_00038DD0(uint32_t v);
void fn_00038E10(uint32_t m, uint32_t out, uint32_t in, uint32_t n);
uint8_t fn_0003B2F0(uint32_t p);
void fn_0003B390(uint32_t p);
void fn_0003B560(uint32_t e, int32_t l, uint32_t p, uint32_t pos, uint32_t dato, uint32_t vel);
void fn_0003C2E0(uint32_t p, uint32_t r, uint32_t v, uint32_t w, float y0, uint32_t s, uint32_t t, float vida);
uint32_t fn_0003D6B0(uint32_t t);
void fn_00040520(uint32_t m, uint32_t out, uint32_t o);
void fn_000441D0(uint32_t p, uint32_t v, float y0, uint32_t o, uint32_t tm);
uint8_t fn_00044F00(uint32_t p);
void fn_00044F80(uint32_t b);
void fn_00045100(uint32_t e, uint32_t g, uint32_t a, uint32_t b, uint32_t j, uint32_t c);
void fn_00048A10(uint32_t a, uint32_t b, uint32_t out, uint32_t v, uint32_t k);
void fn_0004C120(uint32_t o);
void fn_0004F720(uint32_t o, uint8_t destacado);
void fn_0004F9F0(uint32_t o, uint32_t edi);
void fn_000522D0(uint32_t o, float t);
void fn_00053500(uint32_t o);
void fn_00053620(uint32_t o);
void fn_00053740(uint32_t o);
void fn_00053860(uint32_t o);
void fn_00053AB0(uint32_t o);
void fn_00053C10(uint32_t o, float f);
void fn_00053CA0(uint32_t o, uint32_t p, uint32_t t);
uint8_t fn_0005A590(uint32_t e, uint32_t a, uint32_t c, uint32_t t);
uint8_t fn_0005A5F0(uint32_t o, uint32_t t, uint32_t a, uint32_t c, uint8_t m);
void fn_0005AC60(uint32_t p_a, uint32_t p_b, uint32_t o, uint32_t P, uint32_t Q, uint32_t R, uint8_t flag1, uint32_t tipo, uint32_t modo, float a, uint8_t flag2, float b);
int32_t fn_00062B70(uint8_t mode, const uint32_t obj, int32_t key);
void fn_00062D40(uint32_t o);
uint8_t fn_00062DD0(uint32_t o);
uint8_t fn_00063790(uint32_t o);
void fn_00063870(uint32_t o);
void fn_00064670(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
void fn_00064690(uint32_t o);
void fn_000B5540(uint32_t o, uint32_t o2, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t color, float z);
void fn_000B9850(uint32_t n);
void fn_000BCEB0(uint32_t n);
void fn_000BEF20(uint32_t n);
void fn_000BFEB0(uint32_t out, uint32_t a, uint32_t b);
void fn_000BFFE0(uint32_t n);
void fn_000C2700(uint32_t o);
void fn_000C3130(uint32_t n);
void fn_000C3190(uint32_t o, uint32_t sin_uso);
void fn_000C49C0(uint32_t n);
void fn_000D4290(uint32_t n);
void fn_000D6A00(uint32_t pair, float t);
void fn_000D8300(uint32_t o);
void fn_000E3130(uint32_t n);
void fn_000E4290(uint32_t n);
void fn_000EA120(uint32_t n);
void fn_000EF460(uint32_t o);
void fn_000F11F0(uint32_t n);
void fn_000F2410(void);
float fn_000F6BB0(uint32_t s, uint8_t f);
void fn_000FC220(uint32_t buf, uint32_t c);
void fn_000FC280(uint32_t e, uint32_t c);
void fn_000FC820(uint32_t w);
void fn_000FCF30(uint32_t o);
void fn_000FE810(uint32_t w);
uint32_t fn_000FF490(uint32_t out, uint32_t v);
float fn_000FF4E0(uint32_t a, uint32_t b);
float fn_000FF950(uint32_t m, uint32_t out);
uint32_t fn_00100050(uint32_t dst, const uint32_t obj);
void fn_00102090(uint32_t o);
uint8_t fn_001023A0(uint32_t o, uint32_t out);
void fn_00102BC0(uint32_t o);
void fn_00104350(uint32_t o, uint32_t c, uint32_t d, uint32_t a, uint32_t b);
void fn_00104380(uint32_t p);
void fn_001046A0(uint32_t o, uint32_t a, uint32_t b, int32_t j);
void fn_001068D0(uint32_t c, uint32_t f, uint32_t p);
float fn_00106AF0(uint32_t o, uint32_t n, uint32_t p, uint32_t v, float e, uint32_t out);
uint8_t fn_00106D90(uint32_t idx, uint32_t w, uint32_t s, uint32_t t);
uint8_t fn_001083A0(uint32_t e, uint32_t a, uint32_t b, uint32_t d);
uint32_t fn_00108450(uint32_t out, uint32_t b, uint32_t d);
uint32_t fn_00108610(uint32_t b, uint32_t iv, uint32_t out, uint32_t d);
uint8_t fn_001092C0(uint32_t t, uint32_t d, uint32_t a, uint32_t c, uint32_t r, uint32_t k, uint32_t p, uint32_t n);
uint8_t fn_0010ADA0(uint32_t c, uint8_t t, uint32_t a, uint32_t b);
void fn_0010B5E0(uint32_t v, uint32_t cnt, uint32_t out, uint32_t o, uint32_t src);
void fn_0010B6E0(uint32_t a, int32_t n, uint32_t out);
float fn_0010C240(uint32_t s, uint32_t d, uint8_t n, uint32_t pl, uint32_t idx);
uint8_t fn_0010C3D0(uint32_t p, uint32_t planos, uint8_t n);
uint32_t fn_0010C4A0(uint32_t src, uint32_t n, uint32_t out, uint32_t pl, uint32_t np);
void fn_0010C8F0(uint32_t dst, const uint32_t obj);
uint8_t fn_0010C920(uint32_t p);
uint32_t fn_0010C940(const uint32_t obj);
uint32_t fn_0010C960(const uint32_t obj);
void fn_0010DDB0(uint32_t r, uint32_t a, uint32_t b, uint32_t p);
void fn_0010E070(uint32_t a, uint32_t p, uint32_t c, uint32_t esi, uint32_t edi);
void fn_0010E8E0(uint32_t d, uint32_t s);
void fn_0010E950(int32_t i, uint32_t obj, uint32_t s);
float fn_0010FCD0(uint32_t a, uint32_t b, uint32_t pa, uint32_t pb, uint32_t v, uint32_t pn, float e, uint32_t out);
uint32_t fn_0010FF20(uint32_t p);
uint32_t fn_0010FF50(uint32_t p);
uint32_t fn_0010FF70(uint32_t o);
uint8_t fn_00110030(uint32_t a, uint32_t b);
uint32_t fn_00110050(uint32_t a, uint32_t b);
void fn_00110680(uint32_t w);
void fn_00111540(uint32_t o);
void fn_00111630(uint32_t g, uint32_t p, uint32_t i, uint32_t cuerpo);
void fn_00111A20(uint32_t o, uint32_t v);
uint32_t fn_00111B50(uint32_t b, uint32_t g, uint32_t p, uint8_t aviso);
void fn_00112570(uint32_t o, uint8_t visto, uint32_t d, uint32_t r);
void fn_00113C90(uint32_t w, uint32_t c);
uint8_t fn_00114A10(uint32_t a, uint32_t b);
void fn_00115110(uint32_t w, int32_t t);
void fn_00115260(uint32_t o);
void fn_00115330(uint32_t c, uint32_t a, uint32_t b);
void fn_00116510(void);
uint32_t fn_0011AB20(uint32_t a, uint32_t b, uint32_t m);
void fn_0011C060(uint32_t v, int32_t n);
void fn_00120870(uint32_t o, uint32_t p);
void fn_001208C0(uint32_t o, float f);
void fn_001209E0(uint32_t o, uint32_t v, uint32_t a);
void fn_001212C0(uint32_t d, uint32_t s);
uint32_t fn_00122000(uint32_t a, uint32_t b, uint32_t out);
void fn_00122090(uint32_t p);
void fn_00122170(uint32_t o);
void fn_00122380(uint32_t o, uint32_t b);
uint8_t fn_00122B10(uint32_t o);
uint32_t fn_00123020(uint32_t dst, uint32_t src);
uint8_t fn_00123B90(uint32_t o, uint32_t a, uint32_t b, uint32_t idx, uint32_t mejor);
void fn_00125780(uint32_t o, uint32_t f, uint32_t a, uint32_t no_usado);
void fn_001257C0(uint32_t o, uint8_t f);
void fn_00127580(uint32_t o);
uint8_t fn_001284C0(uint32_t m, int32_t i, int32_t j, int32_t c, int32_t l);
void fn_00128C30(uint32_t o, uint32_t id);
uint32_t fn_00128DB0(uint32_t out, int32_t modo, uint32_t o);
void fn_00128E20(uint32_t o, uint32_t q, uint32_t pa, uint32_t pb, uint32_t t);
void fn_001293E0(uint32_t o, uint32_t i);
void fn_00129740(uint32_t i, uint32_t o, uint32_t v, float t, uint32_t caja);
uint32_t fn_001299B0(uint32_t m, uint32_t p, uint32_t out, uint32_t b);
uint32_t fn_00129A40(uint32_t o, uint32_t out, uint32_t q, float t, float ang);
float fn_0012A3F0(uint32_t o, float x, uint8_t f, uint32_t dz, uint32_t ang);
void fn_0012B000(uint32_t o, uint32_t c, uint32_t a, float x);
void fn_0012B110(uint32_t o, uint32_t id, uint32_t a, float f);
void fn_0012C930(uint32_t s, float k);
void fn_0012C9F0(uint32_t o);
void fn_0012CA70(uint32_t o, float f);
void fn_0012D680(uint32_t a, uint32_t b, uint32_t c, uint32_t d_out, uint32_t resto);
uint32_t fn_0012D710(uint32_t v, uint32_t w, uint32_t out, uint32_t ang);
uint32_t fn_0012D860(uint32_t i, uint32_t o, uint32_t out);
void fn_0012E7A0(uint32_t o, uint32_t i);
uint8_t fn_0012E850(uint32_t o);
void fn_0012FC20(uint32_t o);
uint8_t fn_0012FCE0(uint32_t o, uint32_t m);
void fn_0012FDB0(uint32_t o, uint32_t nrm, uint32_t pos, uint32_t valor);
uint8_t fn_00131CF0(uint32_t o, uint32_t v, uint32_t x);
void fn_00135210(uint32_t v, uint32_t c);
uint8_t fn_00135580(uint32_t o);
uint32_t fn_001357E0(uint32_t o);
uint8_t fn_00135840(uint32_t o);
uint32_t fn_001359E0(uint32_t o);
uint32_t fn_00135A50(uint32_t o);
void fn_00135F60(uint32_t obj);
void fn_001370E0(uint32_t o);
void fn_0013ECC0(uint32_t o);
void fn_0013F510(uint32_t o);
void fn_0013F730(uint32_t o);
void fn_0013FB80(uint32_t o);
uint8_t fn_0013FDA0(uint32_t o, uint32_t j);
uint8_t fn_00140450(uint8_t a, uint32_t o);
void fn_00140950(uint32_t p, uint32_t c, uint32_t e, uint32_t w);
void fn_00141950(uint32_t o);
void fn_001419B0(uint32_t o);
void fn_001419E0(uint32_t o);
void fn_00141A40(uint32_t o, uint32_t a, uint32_t b);
void fn_00141A90(uint32_t o);
void fn_00141AF0(uint32_t o);
void fn_00141B20(uint32_t o);
void fn_00141B50(uint32_t o);
void fn_00141B80(uint32_t o);
void fn_00141BE0(uint32_t o, float v);
void fn_00141C90(uint32_t o, float t);
void fn_00141CE0(uint32_t o, float t);
void fn_001429D0(uint32_t o);
float fn_001434D0(uint32_t o, float t, float x);      /* ESI, XMM0, pila (ret 4); resultado en XMM0 */
uint8_t fn_00146240(uint32_t p);
uint8_t fn_001467C0(uint32_t o);
uint8_t fn_00146810(uint32_t o, uint32_t a, uint32_t b);
void fn_00148020(uint32_t o);
void fn_00148130(uint32_t o, uint32_t a);
void fn_001481E0(uint32_t o);
void fn_001482D0(uint32_t o);
void fn_001483C0(uint32_t o);
void fn_00148740(uint32_t o, float v, float t);
void fn_00148860(uint32_t d, uint32_t c, float g, float a, float b, float t, uint32_t out);
void fn_00148A10(uint32_t d, uint32_t c, float g, float t, uint32_t v);
void fn_00148B60(uint32_t o, float g);
void fn_0014A9E0(uint32_t obj);
void fn_0014D130(uint32_t o);
void fn_0014D430(uint32_t c, uint32_t m, float x);
void fn_0014ECA0(uint32_t c, uint32_t m);
void fn_0014EE00(uint32_t o, uint32_t x, float f);
void fn_00150960(uint32_t o);
void fn_00150ED0(uint32_t c);
void fn_00151720(uint32_t out);
void fn_00151EB0(uint32_t o);
void fn_00152070(uint32_t o);
void fn_00152410(uint32_t o);
uint8_t fn_00152500(uint32_t o);
void fn_001525D0(uint8_t a, uint32_t o);
void fn_001529E0(uint32_t x, uint32_t o);
void fn_00152A60(uint32_t o);
void fn_00153000(uint32_t o);
uint8_t fn_00153210(uint32_t o);
void fn_00153610(uint32_t o);
void fn_001536D0(uint32_t o);
void fn_00153840(uint32_t o);
int32_t fn_001538C0(uint32_t o);
uint8_t fn_00153BD0(uint32_t o);
uint8_t fn_00153C10(const uint32_t obj);
void fn_00154190(uint32_t o);
void fn_00154450(uint32_t m, uint32_t o);
void fn_001545B0(uint32_t o);
uint8_t fn_00154690(uint32_t o);
void fn_001546B0(uint32_t o);
void fn_001557E0(uint32_t fin, uint32_t ini, uint32_t buf, uint32_t a);
void fn_001558D0(uint32_t fin, uint32_t ini, uint32_t a, uint32_t buf);
void fn_00155970(uint32_t fin, uint32_t ini, uint32_t a, uint32_t buf);
uint32_t fn_00156640(uint32_t p, float v, float t);
void fn_001574D0(uint32_t p);
void fn_001579C0(void);
int32_t fn_00157A60(uint32_t lo, uint32_t hi);
void fn_00158090(void);
int32_t fn_00158DA0(uint32_t lo, uint32_t hi);
void fn_00158EB0(uint32_t o, uint32_t d);
void fn_00159000(uint32_t p, uint32_t base);
void fn_00159120(uint32_t p);
void fn_001597B0(uint32_t b);
void fn_00159A50(uint32_t t, uint32_t d);
void fn_0015C330(uint32_t e, int32_t j, uint32_t v);
uint32_t fn_001609D0(uint32_t a, uint32_t b);
void fn_00160AD0(uint32_t o);
uint32_t fn_00162690(uint32_t out, uint32_t b);
void fn_001641B0(uint32_t o);
void fn_001647C0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t perp, uint32_t t);
uint32_t fn_00164B70(uint32_t o);
void fn_001652F0(uint32_t o, float dt);
void fn_001672C0(uint32_t s);
uint8_t fn_00167560(void);
void fn_00167720(uint32_t o, uint32_t m);
void fn_00167C80(uint32_t o, uint32_t dt);
void fn_00167DE0(uint32_t o);
void fn_0016AB70(uint32_t modo, uint32_t o);
uint32_t fn_00170930(uint32_t o);
void fn_0017A660(void);
void fn_0017AE60(void);
uint32_t fn_0017B170(uint32_t o);
void fn_0017C490(uint32_t o);
void fn_0017C4D0(uint32_t o);
uint8_t fn_0017D210(uint32_t out, uint32_t m);
void fn_0017DDE0(uint32_t o, uint32_t r, uint32_t p, uint8_t marca);
int32_t fn_0017DEC0(uint32_t o, uint32_t k);
int32_t fn_0017DF80(uint32_t o, int32_t j);
uint8_t fn_0017DFE0(uint8_t a, uint8_t b, uint32_t o);
int32_t fn_0017E040(int32_t mode, int32_t b, int32_t a);
void fn_0017E090(uint32_t idx, uint32_t obj, uint32_t value);
void fn_0017E0C0(uint32_t o, uint32_t a, float f1, float f2, uint32_t b);
int32_t fn_0017E3D0(uint32_t t, uint32_t o);
uint32_t fn_0017E8F0(uint32_t o, uint32_t out, uint32_t p);
uint32_t fn_0017E9A0(uint32_t out, uint32_t rng, uint32_t b);
uint32_t fn_0017EA80(uint32_t out, uint32_t rng, uint32_t b);
uint32_t fn_0017EB90(uint32_t o, uint32_t v, uint32_t out);
void fn_0017EC40(uint32_t w);
void fn_0017F700(uint32_t w);
void fn_00180760(uint32_t o, uint32_t g);
void fn_001808C0(uint32_t g, uint32_t o);
void fn_00180950(uint32_t p, float v, float f);
void fn_00184E70(uint32_t o, uint32_t t, uint32_t g, uint32_t b, uint32_t p);
void fn_00186F50(uint32_t o, int32_t n, uint32_t a);
void fn_00186FC0(uint32_t o, uint32_t g);
void fn_00188C20(uint32_t o);
void fn_00188FA0(uint32_t d, uint32_t s);
void fn_00189090(uint32_t o);
void fn_00189110(uint32_t o, float dt);
void fn_0018B4F0(uint32_t o);
void fn_0018C030(uint32_t o);
void fn_0018C100(uint32_t o);
void fn_0018C270(uint32_t obj, uint32_t kind, uint32_t value, uint8_t flag);
uint8_t fn_0018C2F0(uint32_t o);
uint32_t fn_0018CE90(uint32_t o);
uint8_t fn_0018EBC0(uint32_t p);
void fn_00197A20(uint32_t x, uint32_t a, uint32_t o, uint32_t y);
void fn_00197A70(uint32_t x, uint32_t a, uint32_t o, uint32_t y);
void fn_00197AC0(uint32_t b, const uint32_t a);
uint8_t fn_001985F0(uint32_t e, uint8_t forzar, uint32_t p);
uint8_t fn_00199200(uint32_t p, uint32_t a);
uint8_t fn_001996F0(uint32_t o, int32_t p, uint32_t a, uint32_t m, uint8_t f);
void fn_0019B4B0(uint32_t p);
void fn_0019B880(uint32_t o);
void fn_0019C2D0(uint32_t a, uint32_t k);
void fn_0019C750(uint32_t o, uint32_t k, uint32_t c);
uint8_t fn_0019C840(uint32_t modo, uint32_t s);
void fn_0019CA80(uint32_t e);
uint8_t fn_0019CAE0(uint32_t o, uint32_t b, uint32_t c);
void fn_0019CDD0(uint32_t o);
uint8_t fn_0019CEE0(uint32_t o);
int32_t fn_0019D280(uint32_t o, int32_t i);
uint8_t fn_0019D700(uint32_t o, int32_t i, uint32_t a, uint32_t b);
uint8_t fn_0019DC10(uint32_t o, uint32_t a, uint32_t b);
void fn_0019DD30(uint32_t o);
uint8_t fn_0019DF90(uint32_t s, uint32_t d);
void fn_0019E370(uint32_t o, uint32_t p);
uint32_t fn_0019E640(uint32_t r, float t);
uint32_t fn_0019E7D0(uint32_t r, uint32_t p);
uint32_t fn_0019E950(uint32_t g, int32_t lim, uint32_t idx, uint32_t val);
void fn_0019EA70(uint32_t o, float t);
void fn_0019EF40(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t b, uint32_t a);
void fn_0019F3D0(uint32_t v, uint32_t m1, uint32_t m2, uint32_t out, uint32_t arriba);
uint8_t fn_0019F560(uint32_t o, uint32_t arg);
uint8_t fn_0019F750(uint32_t c);
float fn_001A0260(uint32_t o);
void fn_001A0320(uint32_t o);
float fn_001A12F0(uint32_t a, uint32_t b);
uint32_t fn_001A1480(uint32_t m);
uint32_t fn_001A21B0(uint32_t m);
void fn_001A2B10(uint32_t o);
void fn_001A2C50(uint32_t m, uint32_t a, uint32_t b);
uint8_t fn_001A3450(uint32_t o);
uint8_t fn_001A3750(uint32_t s, int32_t d, int32_t j);
uint32_t fn_001A3C90(uint32_t s);
uint32_t fn_001A3DB0(uint32_t o);
void fn_001A3E80(uint32_t m, float t);
uint32_t fn_001A4240(uint32_t m);
uint8_t fn_001A4600(uint32_t g);
uint8_t fn_001A5A20(uint32_t o, uint32_t d);
void fn_001A5C20(uint8_t modo, uint32_t o, uint32_t a, uint32_t b, float f, uint8_t c);
uint32_t fn_001A61D0(uint32_t t);
uint64_t fn_001A62E0(uint32_t o);
uint8_t fn_001A6330(uint32_t t);
int32_t fn_001A6930(uint32_t o, int32_t j, float escala);
uint8_t fn_001A69B0(int32_t n, uint32_t o, uint32_t k, uint32_t a);
uint8_t fn_001A75B0(uint32_t o, uint32_t t, uint32_t f);
void fn_001A7940(uint32_t o);
void fn_001A9280(uint32_t o);
void fn_001A9510(uint32_t o, uint32_t v, uint32_t n);
void fn_001A9C90(uint32_t o, uint32_t src);
void fn_001AACC0(uint32_t o);
void fn_001AB540(uint32_t m);
void fn_001AB900(uint32_t o);
void fn_001AF0D0(uint32_t d, uint32_t a, uint32_t b);
uint8_t fn_001AF5A0(uint32_t o, uint32_t x, uint32_t m);
uint8_t fn_001B06D0(float a, float s, uint32_t tmax, uint32_t tmin, float lo, float hi);
uint8_t fn_001B07C0(uint32_t s, uint32_t c);
uint32_t fn_001B12A0(uint32_t out, uint32_t i, uint32_t p);
uint32_t fn_001B1380(uint32_t out, uint32_t a, uint32_t b, uint32_t c);
uint32_t fn_001B2330(uint32_t s, uint32_t b);
uint32_t fn_001B3190(uint32_t dst, uint32_t src);
uint32_t fn_001B3290(uint32_t out, uint32_t v, int32_t ancho, uint16_t sep);
uint32_t fn_001B3390(uint32_t dst, uint32_t src, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t fn_001B3530(void);
uint32_t fn_001B36C0(uint32_t o, uint32_t n, uint32_t nombre);
uint32_t fn_001B3990(const uint32_t obj);
void fn_001B4590(uint32_t o);
void fn_001B4680(uint32_t self, uint32_t a, uint32_t b);
uint8_t fn_001B46B0(uint32_t g);
void fn_001B53A0(uint32_t b);
void fn_001B5C20(uint32_t o, float a, float b);
void fn_001B5E20(uint32_t p);
uint8_t fn_001B6130(uint32_t p, int32_t n);
uint8_t fn_001B6E30(uint32_t o);
uint8_t fn_001B70E0(uint32_t i, uint32_t o, uint32_t v);
void fn_001B7150(uint32_t o, uint32_t v);
void fn_001B73E0(uint32_t p, uint32_t o, int32_t n);
void fn_001B74A0(uint32_t msg, uint32_t o);
void fn_001B7790(uint32_t obj, uint32_t key, uint32_t value);
void fn_001B77C0(uint32_t base, uint32_t key, uint32_t value);
int32_t fn_001B81E0(const uint32_t obj);
uint32_t fn_001B8210(uint32_t key, uint32_t o);
void fn_001B8460(uint32_t o, uint32_t id, uint32_t p, int32_t n);
void fn_001B8610(uint32_t msg, uint32_t red, uint32_t a, uint32_t b);
void fn_001B86A0(uint32_t msg, uint32_t red, uint32_t a, uint32_t b);
uint8_t fn_001B8730(uint32_t o, uint32_t p);
uint8_t fn_001B8880(uint32_t p, uint32_t r);
uint8_t fn_001B8940(uint32_t p, uint32_t r);
uint32_t fn_001B93F0(uint32_t size);
void fn_001B9410(uint32_t p);
uint32_t fn_001B9430(uint32_t p);
uint32_t fn_001BDD30(uint32_t o, uint32_t k);
void fn_001BF2F0(uint32_t p, uint32_t al, uint32_t tam, uint32_t n, uint32_t plantilla, uint32_t mem);
void fn_001BF3B0(uint32_t pool);
uint32_t fn_001DD290(const uint32_t obj, uint8_t level);
int32_t fn_001F5C80(int32_t x);
void fn_0020BFD0(uint32_t dst, uint32_t src);
void fn_00215FD0(uint32_t self, uint32_t ctx);
void fn_0022BB60(uint32_t src, int32_t n, float scale, uint32_t dst);


void fn_00183F70(uint32_t mgr, uint32_t p);   /* 0x00183F70: cdecl-like (dos push), ret 8 */
void fn_00185700(uint32_t mgr, uint32_t flag); /* 0x00185700: cdecl-like (dos push), ret 8 */
void fn_001863D0(uint32_t car);               /* 0x001863D0: un arg de pila, ret 4 */
void fn_0014E130(uint32_t a, float v, uint32_t car); /* 0x0014E130: a en EAX, v en XMM0, car en la pila, ret 4 */
void fn_00186C40(uint32_t car, uint32_t ebx);  /* 0x00186C40: un arg de pila (ret 4) y EBX oculto (objeto de juego) */
void fn_00187210(uint32_t obj, uint32_t mgr); /* 0x00187210: obj en ECX, mgr en la pila, ret 4 */



void fn_00125890(uint32_t obj, uint32_t sc, uint32_t pos, uint32_t axis); /* obj en EAX, sc en ECX, pos y axis en la pila (ret 8) */

void fn_0014AA50(uint32_t eax); /* objeto en EAX, ret 0 */




void fn_0005A210(uint32_t o);  /* stdcall, ret 4 */





float fn_0010A860(uint32_t esi, uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);  /* esi y edi (objeto B) ocultos, 5 args en pila (ret 0x14), resultado en XMM0 */


void fn_00184290(uint32_t p, uint32_t ebx_o, uint32_t o, uint32_t mgr);   /* 0x00184290: p en EAX, ebx_o en EBX (oculto), mgr y o en la pila, ret 8 */
void fn_00184930(uint32_t p, uint32_t ebx_o, uint32_t mgr, uint32_t b);   /* 0x00184930: p en EAX, ebx_o en ECX, mgr y b en la pila, ret 8 */



void fn_001A85C0(uint32_t o); /* eax = objeto; ret 0 */

void fn_00147B40(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi); /* registros: EAX, ECX, EDX, ESI */
void fn_001472E0(uint32_t edi, uint32_t a_s0);









uint32_t fn_00102210(uint32_t a); /* ret estrecho: uint8_t */ /* a en la pila (ret 4); AL */
void fn_00103D50(uint32_t e, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5); /* e en EAX; 6 en la pila (ret 0x18) */

void fn_001C6A20(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
void fn_0004DCA0(void);





void fn_00183050(uint32_t a, uint32_t o, uint32_t pp, uint32_t pv, float s3, float s4, uint32_t flag); /* a en EAX; resto en pila, ret 0x18 */





void fn_001834E0(uint32_t s, uint32_t idx, uint32_t base, uint32_t pa, uint32_t pb, uint32_t pc, uint32_t pd, float dt, float y0);







void fn_00060770(uint32_t edi); /* edi = argumento oculto, ret 0 */









void fn_0018AEF0(uint32_t eax, uint32_t s0, uint32_t s1, uint32_t s2); /* eax = 0x60E5B0, tres punteros en la pila; ret 0xC */




uint32_t fn_0014D600(uint32_t eax, uint32_t ecx);


void fn_00134E00(uint32_t eax, uint32_t lo, uint32_t hi); /* eax = destino; lo, hi en la pila (ret 8) */








uint32_t fn_001B13F0(uint32_t h, uint32_t b, uint32_t c, uint32_t a, uint32_t out); /* h=EDI, b=ECX, c=EDX, a y out en la pila (cdecl, ret 0); devuelve AL */
























void fn_0019A3F0(uint32_t o, uint32_t m, uint32_t x, uint32_t a, uint32_t b); /* stdcall, ret 0x14 */
uint32_t fn_00198330(uint32_t b, uint32_t a, uint32_t c); /* b en EAX, a en ECX, c en la pila (ret 0, el llamante limpia); resultado en EAX */














void fn_0001C450(uint32_t o);
void fn_0001D5D0(uint32_t a);
void fn_0001F8D0(void);
void fn_000202B0(void);
uint8_t fn_0004C1D0(uint32_t o, uint32_t a, uint32_t c, uint32_t i, uint8_t p, uint8_t q, uint32_t r);
void fn_0004F830(uint32_t o);
uint8_t fn_00051E70(uint32_t o, uint32_t t, uint32_t a, uint32_t c, uint8_t s0, uint8_t s1);
void fn_000528C0(uint32_t edi);
void fn_000544D0(uint32_t o);
uint8_t fn_00059A50(uint32_t o, uint32_t t, uint32_t a, uint32_t c);
uint8_t fn_00059F20(uint32_t o, uint32_t t, uint32_t a, uint32_t c, uint8_t m);
void fn_00063250(uint32_t esi);
void fn_000638D0(uint32_t o);
void fn_0010D860(uint32_t o, uint32_t s, uint32_t v, float dt);
uint32_t fn_0010DE90(uint32_t ecx, uint32_t edx, uint32_t a, uint32_t esi, uint32_t ebx);
void fn_0010EA60(uint32_t p, uint32_t s);
float fn_001100E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t o1, uint32_t o2, uint32_t t1, uint32_t t2);
void fn_001139E0(uint32_t w, uint32_t c);
uint8_t fn_00122C30(uint32_t o, uint32_t a, uint32_t b);
void fn_00127740(uint32_t o, uint32_t p, uint32_t out);
uint32_t fn_001280C0(uint32_t out, uint32_t in);
void fn_0012A100(uint32_t o, uint32_t id, float f, float dt);
void fn_0012B790(uint32_t t);
void fn_0012CC60(uint32_t o);
uint32_t fn_0012D2F0(uint32_t o, uint32_t p);
void fn_0012EFA0(uint32_t o);
void fn_0013B5B0(uint32_t param);
void fn_0013F950(uint32_t p1);
float fn_001435E0(uint32_t edx, float veloc, float val);
void fn_001462A0(uint32_t p);
void fn_0014C820(uint32_t o);
uint8_t fn_00153F20(uint32_t o, uint32_t m);
uint32_t fn_00156310(uint32_t s);
uint32_t fn_00156DF0(uint32_t o, uint32_t out, uint32_t m);
void fn_00161CD0(uint32_t o);
void fn_0016B310(uint32_t p);
void fn_0017A430(void);
void fn_0017F1A0(uint32_t o);
void fn_00183880(uint32_t e, uint32_t g, uint32_t a1, uint32_t a2, uint32_t a3, float f, float y0, uint32_t s6, uint32_t s7);
void fn_00183D80(uint32_t mgr);
uint8_t fn_00188C90(uint32_t o);
uint8_t fn_0018B5F0(uint32_t o);
void fn_001926C0(void);
uint8_t fn_0019B1B0(uint32_t o);
void fn_0019BC30(uint32_t s, uint8_t c, float t);
float fn_001A0F10(uint32_t p);
uint8_t fn_001A1790(uint32_t m);
void fn_001A79A0(uint32_t o);
void fn_001A7CB0(uint32_t o);
void fn_001A89E0(uint32_t o);
uint32_t fn_001B1710(uint32_t th, uint32_t p, uint32_t out);
uint32_t fn_001B2840(uint32_t p, uint32_t seg, uint32_t out);
uint32_t fn_001B2CE0(uint32_t h, uint32_t p, uint32_t cb, uint32_t param);
void fn_001B8290(uint32_t o);

void fn_00120FA0(uint32_t o, uint32_t p, uint32_t b);
uint32_t fn_001B20E0(uint32_t m, uint32_t p, uint32_t cb, uint32_t arg);




void fn_00051B70(uint32_t o);
uint8_t fn_00056FB0(uint32_t o, uint32_t a, uint32_t b, uint32_t j, uint32_t d);
uint8_t fn_00110820(uint32_t o);
void fn_00146DB0(uint32_t self);
void fn_00148CF0(uint32_t o, uint32_t out1, uint32_t out2, uint32_t s2);
uint32_t fn_001677F0(uint32_t esi);
void fn_001907D0(void);
void fn_001A6EE0(uint32_t o, uint32_t v, uint32_t n);
void fn_001AAD30(uint32_t o);















void fn_0019B580(uint32_t a_s0);
void fn_0018EC30(uint32_t p);      /* stack arg, ret 4 */
void fn_001A2490(uint32_t o);      /* ebx */
void fn_00110EF0(uint32_t o, uint32_t dt);  /* stack, ret 8 (dt = float bits) */
void fn_0017F630(uint32_t esi);
void fn_00111C50(uint32_t o);      /* esi */







void fn_00129140(uint32_t modo, uint32_t o, uint32_t out);



void fn_001562B0(uint32_t s, float v); /* stdcall: s y v (float) en la pila, ret 8 */



void fn_0001DCC0(uint32_t o);






void fn_0010D0E0(uint32_t idx, uint32_t p, uint32_t b, float dt); /* idx en EAX, p/b/dt en la pila (ret 0xC) */

uint8_t fn_00051850(uint32_t t, uint32_t a, uint32_t c, uint32_t o, uint8_t m);
void fn_0010D590(uint32_t p, float dt);










uint8_t fn_000540D0(uint32_t o, uint32_t a, uint32_t c, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3);

void fn_00052F50(uint32_t o);


void fn_00131080(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t s8, uint32_t s9, uint32_t s10, uint32_t s11, uint32_t s12, uint32_t s13, uint32_t s14, uint32_t s15, uint32_t s16, uint32_t s17);
void fn_0019F900(uint32_t p, int32_t count, uint8_t a, uint8_t bflag);


float fn_000FF560(uint32_t p0, uint32_t p1);




uint32_t fn_0012A610(uint32_t p0, float p1, float p2, uint32_t p3);



void fn_0012C2B0(uint32_t o, float a, float b);
uint32_t fn_00052CB0(uint32_t o);
void fn_00128580(uint32_t o, uint32_t d);
void fn_00129CB0(uint32_t o, float t);
void fn_001318D0(uint32_t obj, uint32_t src1, uint32_t src2);
uint8_t fn_001AA4A0(uint32_t o);
void fn_00020DD0(void);
void fn_00015630(uint32_t ecx);
void fn_0003D830(uint32_t edi, uint32_t w, uint32_t h, uint32_t f);
void fn_0003DBF0(uint32_t esi, uint32_t edi);
void fn_00021D20(uint32_t eax);
void fn_00020870(uint32_t esi);
uint8_t fn_00021890(uint32_t ebx);
uint8_t fn_00017310(uint32_t eax);
void fn_00016DC0(uint32_t edi);
void fn_00017170(uint32_t edi);
uint32_t fn_00156740(void);
uint32_t fn_0002F480(uint32_t edi, uint32_t a);
void fn_000FDEC0(uint32_t edi);
void fn_001B6800(uint32_t esi, uint32_t eax);
void fn_00016FB0(uint32_t esi);
void fn_000FCDF0(uint32_t edi);
uint8_t fn_000FC9D0(uint32_t eax, uint32_t a);
void fn_00135380(uint32_t edi);
float fn_0002F750(float a_s0);
void fn_001A9FF0(uint32_t a_s0);
void fn_00023060(uint32_t ecx);
float fn_000FDC30(uint32_t a_s0);
uint32_t fn_001B6280(uint32_t eax);
void fn_0013F280(uint32_t eax);
uint8_t fn_001049F0(uint32_t edx, uint32_t ebx, uint32_t edi);
uint8_t fn_00151CD0(uint32_t eax, uint32_t esi);
void fn_00058BE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1);
uint8_t fn_001509B0(uint32_t eax, uint32_t ecx, uint32_t a_s0);
void fn_001484E0(uint32_t esi, float a_s0);
void fn_00151A00(uint32_t a_s0, uint32_t a_s1);
float fn_00175D40(float a_s0);
float fn_000FF3D0(float a_s0);
uint8_t fn_0018CF60(uint32_t eax);
void fn_00140530(uint32_t a_s0);
void fn_001030A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t eax);
void fn_0012DA40(uint32_t ebx);
float fn_001C1310(uint32_t edx, uint32_t edi);
void fn_001C1610(uint32_t a_s0, uint32_t a_s1, float a_s2, float a_s3, float a_s4, uint32_t a_s5);
void fn_001CA5E0(uint32_t ebx);
uint32_t fn_001C1BB0(uint32_t eax, uint32_t ecx, uint32_t edx);
uint32_t fn_001C6CE0(uint32_t ecx);
uint32_t fn_001C6760(uint32_t eax, uint32_t esi);
void fn_001C1B60(uint32_t edi);
uint32_t fn_001C66E0(uint32_t edx, uint32_t edi);
void fn_001CBBA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, float a_s9, uint32_t a_s10, uint32_t eax);
void fn_001C9C60(uint32_t esi);
uint32_t fn_001CA290(uint32_t ecx, uint32_t ebx, uint32_t edi);
uint8_t fn_001C9FF0(uint32_t a_s0, uint32_t ecx);
uint32_t fn_001CA250(uint32_t esi, uint32_t edi);
float fn_001C9330(uint32_t eax, uint32_t ecx);
uint8_t fn_001CA5A0(uint32_t ebx, uint32_t edi);
void fn_001CAB50(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1);
void fn_001C9C00(uint32_t a_s0);
uint8_t fn_001CBA80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t eax, uint32_t ecx, uint32_t edi);
void fn_001CB690(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t ecx, uint32_t esi);
void fn_001C9CC0(uint32_t a_s0, uint32_t eax, uint32_t edx);
float fn_001C1420(uint32_t a_s0, uint32_t a_s1, float a_s2, uint32_t a_s3, float xmm3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi);
uint8_t fn_001CBF10(uint32_t a_s0, uint32_t a_s1, uint32_t esi);
uint8_t fn_001CB970(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t esi);
float fn_0002EDC0(uint32_t a_s0);
uint32_t fn_0010C9C0(uint32_t s0_0); /* ret estrecho: uint8_t */

uint32_t fn_001C2B50(uint32_t esi_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3, uint32_t s3_4, uint32_t s4_5, uint32_t s5_6, uint32_t s6_7, float xmm6);

uint32_t fn_00040870(uint32_t edx_0, uint32_t s0_1);

uint32_t fn_00040A30(uint32_t s0_0);

uint32_t fn_001CA710(uint32_t esi_0, uint32_t s0_1);

/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00032230(uint32_t x_0);
uint32_t fn_0014B940(uint32_t x_0);
uint32_t fn_0014CBC0(uint32_t ebx);
uint32_t fn_00182860(uint32_t x_0);
uint32_t fn_001C1A30(uint32_t x_0);
uint32_t fn_001C68C0(uint32_t x_0);
uint32_t fn_001C77F0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
void fn_001C7980(uint32_t edi, uint32_t ecx_in, uint32_t pos, uint32_t count);
uint32_t fn_001C8280(uint32_t edi, uint32_t pos, uint32_t count, uint32_t cols);
uint32_t fn_001C86A0(uint32_t x_0);
uint32_t fn_001C8790(uint32_t x_0);
uint32_t fn_001C8830(uint32_t x_0);
uint32_t fn_001C88D0(uint32_t x_0);
uint32_t fn_001C99C0(uint32_t x_0);
uint32_t fn_001C9A20(uint32_t ecx, uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t s0);
uint32_t fn_001CABE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4);
uint32_t fn_001CBD30(uint32_t x_0);
uint32_t fn_001CBF80(uint32_t x_0);

uint32_t fn_001CAA40(uint32_t ecx_0);
uint32_t fn_0013ED60(uint32_t s0_0); /* ret estrecho: uint8_t */
uint32_t fn_003522D0(uint32_t ecx, uint32_t ebx, uint32_t esi, uint32_t ebp);
uint32_t fn_00232040(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, float a_s4);
void fn_001B1240(uint32_t dst, uint32_t src);
float fn_001B5AA0(uint32_t a, float x);
void fn_001AE6E0(uint32_t b, uint32_t a); /* EBX, pila (ret 4) */

void fn_001AE640(uint32_t a);

uint32_t fn_001B0D60(uint32_t dst, uint32_t src, uint32_t n, uint32_t axis, float bound_max, float bound_min); /* 0x001B0D60: ret 0, cdecl (s0: dst, s1: src, s2: n, s3: axis; xmm7: bound_max, xmm6: bound_min) */

uint8_t fn_0011BFE0(uint32_t o, uint32_t p);
uint32_t fn_001B0FA0(uint32_t dst, uint32_t src, uint32_t box);
uint8_t fn_0010ACB0(uint32_t o, uint32_t p); /* ecx, esi; ret al */

float fn_00174C10(uint32_t obj, uint16_t idx);
void fn_00187F80(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, float f);

void fn_001A5970(uint32_t obj, uint32_t idx, uint32_t s0, uint32_t s1, uint32_t s2);
void fn_000C9C10(uint32_t elem, uint32_t s0, uint8_t s1, uint32_t s2, float s3); /* elem en ESI, resto en la pila (ret 0x10) */

void fn_000CAC90(uint32_t o, uint32_t dt_bits);
uint32_t fn_001B2790(uint32_t planes, uint32_t pts);
void fn_000D5070(uint32_t c);
uint8_t fn_00017960(uint8_t j, uint32_t o);
uint8_t fn_000179A0(uint8_t j, uint32_t o);
uint8_t fn_00017A20(uint8_t j, uint32_t o);
void fn_00038E70(uint32_t c, uint32_t out);
void fn_00178EC0(uint32_t obj, uint32_t p, uint16_t idx, uint32_t a, uint32_t out); /* ecx, edx, eax (u16), pila x2 (ret 8) */

void fn_00178E10(uint32_t out, uint16_t idx, uint32_t a, uint32_t obj, float f);
uint32_t fn_001C5360(uint32_t r, uint32_t t);
void fn_001C7D20(uint32_t verts, uint32_t pos, uint32_t n, uint32_t uvs, uint32_t cols);
uint32_t fn_0011AFB0(uint32_t a, uint32_t b); /* ret estrecho: uint8_t */ /* eax, ecx; ret 0 */

void fn_0011B030(uint32_t obj, uint32_t tri, uint16_t id, uint32_t acc);
uint32_t fn_00173FA0(uint16_t idx, uint16_t n, uint32_t obj); /* ret estrecho: uint8_t */ /* cx, dx, edi */
uint32_t fn_00174390(uint16_t idx, uint32_t obj, uint32_t p); /* ret estrecho: uint8_t */ /* ecx (u16), edx, pila (ret 4) */
uint32_t fn_00178860(uint32_t obj, uint32_t p, uint16_t idx); /* ecx, edx, pila (u16, ret 4) */

void fn_00029C60(uint32_t o);
void fn_001C7AD0(uint32_t pos, uint32_t col, uint32_t off, uint32_t cnt, uint32_t uv);
void fn_0002D8B0(uint32_t o);

void fn_00011000(uint32_t ptr, uint32_t stride, uint32_t count, uint32_t fn);
uint32_t fn_00015850(uint32_t o); /* ESI; devuelve el objeto (EAX = ESI) */
uint32_t fn_0004DBA0(uint32_t c, uint32_t d, uint32_t dst, uint32_t src);
void fn_0005EAC0(uint32_t a); /* a en EAX */
void fn_00064B20(uint32_t o); /* o en EAX */
void fn_00064DD0(uint32_t o); /* o en la pila (ret 4) */
void fn_000657A0(uint32_t o); /* o en la pila (ret 4) */
void fn_00065DF0(uint32_t o); /* o en la pila (ret 4) */

void fn_00064BE0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_00067530(void); /* 0x00067530: void(void) */

void fn_000674C0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_000D1830(uint32_t o); /* ecx */
void fn_0007DBA0(uint32_t o, uint32_t mode); /* esi, edi */
void fn_0007DEC0(uint32_t o, uint32_t cmd); /* ecx, eax */
void fn_0007E1D0(uint32_t o); /* esi */
void fn_0007E290(uint32_t o); /* eax */

void fn_000159C0(uint32_t o); /* thiscall (ECX) */

void fn_00068820(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00015560(uint32_t edi);
void fn_000153A0(uint32_t a);
void fn_000B9ED0(uint32_t esi, uint32_t a);
void fn_000BA3A0(uint32_t esi);
void fn_000D4AF0(uint32_t edx, uint32_t a, uint32_t b, uint32_t c);
void fn_000C3710(uint32_t ecx, uint8_t al);
void fn_000C95E0(uint32_t ecx, uint32_t eax, uint32_t a);
void fn_000D3EE0(uint32_t edi);
void fn_000785E0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c);
void fn_0007BC60(uint32_t eax);

void fn_000680B0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_00135320(uint32_t o);
uint32_t fn_001352C0(uint32_t obj);
uint32_t fn_000FC7D0(uint32_t ebx);
void fn_001B3640(uint32_t dst, uint32_t prefix, uint32_t max_len, uint32_t subpath, uint32_t sep); /* EAX, ECX, pila: max_len, subpath, sep */

uint32_t fn_001AF380(uint32_t obj, uint32_t key);
void fn_001B3CF0(uint32_t edx, uint32_t ecx);
uint32_t fn_001B4070(uint32_t o);
void fn_0006EE70(uint32_t o, uint32_t a); /* s0 (ret 4), eax */
void fn_0006EED0(uint32_t o, uint32_t a); /* esi, eax */
void fn_0006EF90(uint32_t a); /* eax */

void fn_0006F010(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint8_t fn_001AF520(uint32_t obj, uint32_t str);
void fn_00069540(uint32_t o, uint32_t a); /* s0, eax (ret 4) */
void fn_000695F0(uint32_t o, uint32_t a); /* esi, eax */
void fn_00069640(uint32_t o, uint32_t a); /* ecx, eax */
void fn_000816A0(uint32_t a); /* s0 (ret 4) */

void fn_000694B0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t fn_001B4650(uint32_t obj, uint32_t a, uint32_t b);
void fn_0006F180(uint32_t a); /* eax */
void fn_0006F2D0(uint32_t a, uint32_t o); /* eax, s0 (ret 4) */
void fn_000A72D0(uint32_t a); /* eax */

void fn_0006F0F0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_0007EEB0(uint32_t a); /* a en la pila (ret 4) */
void fn_0007F1E0(void);        /* sin argumentos (ret 0) */
void fn_0007F2D0(void);        /* sin argumentos (ret 0) */

void fn_00068E50(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00080A20(uint32_t a, uint32_t b, uint32_t c); /* a en EAX, b en EBX, c en pila (ret 4) */
void fn_00089C40(uint32_t a, uint32_t b);             /* a en ESI, b en pila (ret 4) */

void fn_00069410(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_001AF3E0(uint32_t obj, uint32_t desc);
void fn_001A9D90(uint32_t a0);

uint32_t fn_001A9CD0(uint32_t esi);
void fn_0006ACC0(uint32_t edi); /* edi */
void fn_0006B080(uint32_t o, uint32_t a); /* ecx, eax */
void fn_0006B190(uint32_t o, uint32_t a); /* ecx, eax */
void fn_0006B310(uint32_t o, uint32_t a); /* ecx, eax */
void fn_0006AFE0(uint32_t o); /* eax */
void fn_0006AAF0(uint32_t edi); /* edi */
void fn_0006AB70(uint32_t ebx); /* ebx */

void fn_0006A9C0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_0006A1F0(uint32_t o); /* eax */
void fn_0006A300(uint32_t o); /* eax */
uint64_t fn_00074840(uint32_t a); /* eax; ret edx:eax */

void fn_0006A040(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00018AD0(void);
void fn_00070E00(uint32_t o); /* esi */
void fn_00071070(uint32_t o, uint32_t a); /* thiscall (ECX), a en la pila (ret 4) */
void fn_000710E0(uint32_t o); /* o en la pila (ret 4) */

void fn_00066510(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00024DB0(uint32_t a);
void fn_0002D880(uint32_t o);
uint32_t fn_001A9FE0(uint32_t a);
uint32_t fn_001B39C0(uint32_t obj);
void fn_00021E50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t fn_001B40F0(uint32_t o);
void fn_000264B0(uint32_t o);
uint32_t fn_001B3850(uint32_t o);
void fn_001C8AE0(uint32_t obj);
void fn_00024850(uint32_t o);
uint32_t fn_001B41A0(uint32_t obj, uint32_t idx);
void fn_0001A0F0(uint32_t o);
uint32_t fn_001B4260(uint32_t o, uint32_t idx);
void fn_00027190(uint32_t obj);
uint8_t fn_001BC0C0(uint32_t obj, uint32_t a, uint32_t b);
void fn_0001AA00(uint32_t o);
void fn_0002B700(uint32_t o);
void fn_0002D480(uint32_t o);
uint32_t fn_001B39A0(uint32_t o, uint32_t a1);
void fn_00020A70(uint32_t o);
uint8_t fn_00077BA0(uint32_t a0); /* argumento en pila (ret 4); devuelve AL=1 */

void fn_00067A40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_000675E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00081BE0(uint32_t a); /* eax */

void fn_00073CE0(uint32_t a); /* stdcall (ret 4): s0 */

void fn_00066E00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_000693D0(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint32_t fn_001B3860(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t obj);
void fn_00167380(uint32_t a); /* eax */

void fn_001685A0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_0007BA20(uint32_t a);

void fn_00076C60(uint32_t a); /* eax */

void fn_00067960(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00068050(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_001B9440(uint32_t o, uint32_t dummy);
uint8_t fn_001B5A40(uint32_t o, uint32_t val, int32_t idx);
void fn_000A6A90(uint32_t a); /* s0:pop */

void fn_0006EE00(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
/* ebx */ void fn_000837F0(uint32_t a);

void fn_00069860(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00080580(uint32_t a);

void fn_00069360(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0007AF30(uint32_t a); /* stack (ret 4) */

void fn_00067F10(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00169030(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0008A0B0(uint32_t obj, uint8_t flag);

void fn_0006C380(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
float fn_000182D0(uint32_t edx);
void fn_00077720(uint32_t b);
uint32_t fn_00018320(uint32_t edx);

void fn_000679B0(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3);
void fn_00085460(uint32_t a); /* EAX */

void fn_000698D0(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_000676A0(uint32_t c); /* ecx */

void fn_00067620(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0008DA80(uint32_t a); /* stdcall: a en la pila (ret 4) */

void fn_0006C410(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00067D40(uint32_t a); /* eax */
void fn_00021A20(uint32_t a); /* edi */
void fn_00078090(uint32_t a); /* s0 */

void fn_00067C90(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3);
int32_t fn_001B3910(uint32_t obj, int32_t val, uint32_t type);
void fn_000724D0(uint32_t al, uint32_t ecx, uint32_t flag); /* al, ecx, s0 (ret 4); no truncar el puntero ecx */

void fn_000227D0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_00066D70(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_001685E0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0007B0E0(uint32_t a);

void fn_00067F80(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0007ECB0(uint32_t a); /* ret 4: a en pila */

void fn_00069260(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00168F30(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00168EC0(uint32_t a); /* eax */

void fn_001684B0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00168D80(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint32_t fn_001B5090(uint32_t eax, uint32_t ecx, uint32_t s0); /* eax, ecx, s0 (ret 4) */
void fn_001B45D0(uint32_t ecx, uint32_t s0, uint32_t s1); /* ecx, s0, s1 (ret 8) */

void fn_00021E60(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_000832B0(uint32_t obj, uint32_t active); /* eax, s0 (ret 4) */

void fn_00022620(uint32_t o, uint32_t msg, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_00069660(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint32_t fn_00021CE0(uint32_t eax); /* eax */
uint32_t fn_001B4980(uint32_t s0, uint32_t s1); /* s0, s1 (ret 8) */

void fn_00021FB0(uint32_t obj, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_0006E2D0(uint32_t o, uint32_t c); /* ecx, eax */
void fn_0006E3C0(uint32_t o, uint32_t c); /* ret 4 (s0), eax */
void fn_0006E430(uint32_t c);              /* eax */
void fn_0006E550(uint32_t o, uint32_t c); /* ecx, eax */
void fn_0006E580(uint32_t c);              /* eax */
void fn_0006E5F0(uint32_t c);              /* eax */
void fn_0006E620(uint32_t o, uint32_t c); /* ecx, eax */
void fn_0006E690(uint32_t c);              /* eax */
void fn_000A56E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d); /* ret 0x10 (s0..s3) */
void fn_00096490(uint32_t a);              /* ebx */
void fn_000B32C0(uint32_t a);              /* esi */

void fn_0006E6D0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_000605A0(uint32_t o);
void fn_00087260(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

void fn_00067A80(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_00073EE0(uint32_t a0, uint8_t a1, uint32_t s0, uint32_t s1, uint32_t s2); /* ecx, al, s0, s1, s2; ret 0xc */
uint64_t fn_0008D920(void); /* ret edx:eax */
void fn_000859F0(uint32_t a0); /* ebx */

void fn_0006B580(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_00064430(uint32_t a);
void fn_000A9980(uint32_t a, uint32_t b, uint32_t c); /* stdcall (ret 0xC) */
void fn_000AB710(uint32_t a, uint32_t b); /* stdcall (ret 8) */

void fn_0006F2F0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint32_t fn_001B4B90(uint32_t s0, uint32_t s1, uint32_t s2); /* s0, s1, s2 (ret 12) */
uint32_t fn_001B4DD0(uint32_t eax, uint32_t ecx, uint32_t s0, uint32_t s1); /* eax, ecx, s0, s1 (ret 8) */
uint32_t fn_001B4D60(uint32_t eax); /* eax */
uint32_t fn_00018620(uint32_t eax, uint32_t ecx); /* eax, ecx */

void fn_000223C0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);

void fn_0007E420(uint32_t esi); /* esi */
void fn_0007E9B0(uint32_t esi, uint32_t ecx); /* esi, ecx */
void fn_000D0C80(uint32_t ebx, uint8_t cl, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3); /* ebx, cl, s0, s1, s2, s3 (ret 0x10) */
void fn_000D5ED0(uint32_t ecx); /* ecx */
void fn_000188A0(void);

void fn_00068B80(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
uint32_t fn_001B4F00(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t s0); /* eax, ecx, ebx, s0 (ret 4) */
uint32_t fn_00018550(uint32_t eax, uint32_t s0); /* eax, s0 (ret 4) */

void fn_00022140(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_00069D90(uint32_t obj, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_00104B70(uint32_t a, uint32_t b); /* eax, ecx */
void fn_0006CAD0(uint32_t a); /* ecx */
void fn_0006C940(uint32_t a); /* eax */
void fn_0007AE80(uint32_t a); /* esi */
void fn_0007AF10(uint32_t a); /* eax */
void fn_0006C920(uint32_t a); /* s0; ret 4 */
void fn_00021AC0(uint32_t a, uint8_t b); /* edi, bl */

uint32_t fn_001BD460(uint32_t esi, uint32_t a); /* ret estrecho: uint8_t */ // esi, s0 (ret 4)
void fn_000B27C0(uint32_t esi); // esi
void fn_000B48F0(uint32_t eax, uint32_t a, uint32_t b); // eax, s0, s1 (ret 8)
void fn_00096B40(uint32_t eax, uint32_t a, uint32_t b); // eax, s0, s1 (ret 8)
void fn_000B0700(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // s0, s1, s2, s3 (ret 16)
void fn_000AE350(uint32_t a, uint32_t b); // s0, s1 (ret 8)
void fn_00076020(uint32_t eax, uint32_t ebx, uint32_t a, uint32_t b); // eax, ebx, s0, s1 (ret 8)
void fn_000AF840(uint32_t a); // s0 (ret 4)
void fn_001BD4A0(uint32_t esi); // esi
void fn_0006F560(uint32_t ecx, uint32_t eax); // ecx, eax
void fn_0006F680(uint32_t eax, uint32_t ecx); // eax, ecx
void fn_0006F710(uint32_t ecx, uint32_t eax); // ecx, eax
void fn_0006F7A0(uint32_t ecx, uint32_t eax); // ecx, eax
void fn_0006F910(uint32_t esi, uint32_t eax); // esi, eax
void fn_0006F830(uint32_t esi, uint32_t eax); // esi, eax
void fn_0006F8A0(uint32_t esi, uint32_t eax); // esi, eax
void fn_0006F970(uint32_t eax); // eax
void fn_0006F9B0(uint32_t ecx, uint32_t eax); // ecx, eax

void fn_0006C630(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0006FB10(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);


void fn_00064700(void);
void fn_0007FD20(uint32_t esi, uint32_t edi);
void fn_000CE1C0(uint32_t ecx, uint8_t al, uint32_t s0);
void fn_0007FFB0(uint32_t ecx, uint32_t eax);
void fn_00080330(uint32_t esi);
void fn_00080410(uint32_t eax);

void fn_00068F00(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0006CB40(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);


void fn_001696D0(uint32_t eax, uint32_t edx, uint32_t edi); /* regs: eax, edx (sin uso), edi */
uint32_t fn_00036430(uint32_t o, uint32_t bit); /* ret estrecho: uint8_t */ /* esi, ecx */

void fn_00169300(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0006BE40(uint32_t obj, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void fn_0008F370(uint32_t a); /* ret 4 (s0) */
void fn_0008DF90(uint32_t a, uint32_t b); /* ret 8 (s0, s1) */
void fn_000912B0(uint32_t a, uint32_t b, uint32_t ebx); /* ret 8 (s0, s1, ebx) */
void fn_00092200(uint32_t ebx); /* ret 0 (ebx) */
void fn_00090F40(uint32_t eax); /* ret 0 (eax) */
void fn_0008EBC0(uint32_t eax); /* ret 0 (eax) */
void fn_00092430(uint32_t eax); /* ret 0 (eax) */
void fn_000911A0(uint32_t eax); /* ret 0 (eax) */
void fn_0008F1B0(uint32_t eax); /* ret 0 (eax) */



void fn_00074B40(uint32_t a, uint32_t b, uint32_t c, uint32_t d); /* stdcall (pila, ret 0x10) */
uint64_t fn_000E2BE0(uint32_t eax);                               /* eax, devuelve edx:eax */
uint32_t fn_0005EDE0(uint32_t esi);                               /* esi, devuelve eax */
uint32_t fn_0001E6D0(uint32_t eax, uint32_t edi);                /* eax, edi, devuelve al */


void fn_00022AE0(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00066E40(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0006CE80(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_0007C0F0(uint32_t a); /* stdcall: a en la pila (ret 4) */

void fn_00069960(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_0006C4A0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00022890(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

uint32_t fn_001B48C0(uint32_t p0, uint32_t p1);

uint32_t fn_000CB130(uint32_t p0);
uint32_t fn_000CA430(uint32_t p0, uint32_t p1, float p2, uint32_t p3, uint32_t p4);
uint32_t fn_00070610(uint32_t p0, uint32_t p1);
uint32_t fn_0006FF00(uint32_t p0);





uint32_t fn_001642B0(uint32_t p0, uint32_t p1);
uint32_t fn_00165C80(uint32_t p0, uint32_t p1);
uint32_t fn_001671F0(uint32_t p0);
uint32_t fn_00165800(uint32_t p0, uint32_t p1);
uint32_t fn_0015B9D0(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_00165410(uint32_t p0);

uint32_t fn_001690A0(uint32_t p0, uint32_t p1);


void fn_00022C30(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_00022E30(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_000299C0(uint32_t ecx);
void fn_0005E8C0(uint32_t ecx);
void fn_00063D80(uint32_t eax);
void fn_00064780(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00168290(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
void fn_00169190(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);








uint32_t fn_001C1C60(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);
uint32_t fn_000CB990(uint32_t p0, uint32_t p1);



uint32_t fn_0002D5B0(uint32_t p0, uint32_t p1);
uint32_t fn_0006BA30(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_000CC160(uint32_t p0); /* ret estrecho: uint8_t */
uint32_t fn_0006B9A0(uint32_t p0, uint32_t p1);



uint32_t fn_0002D6B0(uint32_t p0, uint32_t p1);
uint32_t fn_00062040(uint32_t p0);
uint32_t fn_00086260(uint32_t p0, uint32_t p1, uint32_t p2);

uint32_t fn_0009EBA0(uint32_t p0);
uint32_t fn_0009ED20(uint32_t p0);
uint32_t fn_0009C660(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);

void fn_00092490(uint32_t a); // eax
void fn_000BC830(uint32_t this, uint32_t a); // ecx, s0 (ret 4)
void fn_001BE600(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // ecx, eax, s0, s1 (ret 8)
void fn_000AFB20(uint32_t a); // s0 (ret 4)
void fn_00097AD0(uint32_t a, uint32_t b, uint32_t c); // eax, s0, s1 (ret 8)
void fn_000A4CF0(uint32_t a, uint32_t b, uint32_t c); // s0, s1, s2 (ret 0xc)
void fn_000AFD50(uint32_t a); // ebx
void fn_00092E20(uint32_t a); // eax
void fn_000AFF50(uint32_t a); // ecx
void fn_00093160(uint32_t a); // esi

uint32_t fn_00066CC0(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_00157640(uint32_t p0, uint32_t p1);
uint32_t fn_000601D0(uint32_t p0, uint32_t p1);


void fn_00066690(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_0006B7B0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_0006BB20(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_0006D580(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void fn_001C1840(uint32_t edi);
/* cdecl */ uint32_t fn_001E1390(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);


















uint32_t fn_00208B80(uint32_t code); /* cdecl: s0 */
uint32_t fn_001E1AD0(uint32_t err_ptr); /* cdecl: s0 */
void fn_001E0D40(uint32_t pool); /* reg: edi */
uint32_t fn_001FF140(uint32_t size, uint32_t flags); /* cdecl: s0, s1 */
uint32_t fn_002F58BC(uint32_t ctx, uint32_t buf, uint32_t size, uint32_t p_info, uint32_t p_out); /* stdcall: s0..s4 (ret 20) */
void fn_002006A0(uint32_t chan); /* reg: esi */
void fn_00201F10(uint32_t ctx, uint32_t chan, uint32_t req); /* reg+cdecl: eax, ecx, s0 */
void fn_002011C0(uint32_t chan, uint32_t ctx, uint32_t req); /* reg+cdecl: eax, s0, s1 */
void fn_00200A30(uint32_t req, uint32_t chan); /* reg+cdecl: eax, s0 */
void fn_00200980(uint32_t chan, uint32_t req, uint32_t ctx); /* reg+cdecl: eax, ecx, s0 */
void fn_00202650(uint32_t sub, uint32_t f58, uint32_t one, uint32_t val); /* cdecl: s0, s1, s2, s3 */
void fn_002009F0(uint32_t eax, uint32_t ecx, uint32_t edi); /* regs: eax, ecx, edi */
uint32_t fn_001E0DA0(uint32_t h); /* cdecl: s0 */
uint32_t fn_001E3030(void); /* cdecl: sin args */
uint32_t fn_001CF330(uint32_t obj); /* reg: eax */
void fn_0003D710(uint32_t mode, uint32_t dst, uint32_t w, uint32_t h, uint32_t fmt); /* reg+cdecl: eax, edi, s0, s1, s2 */
uint32_t fn_0034FE20(uint32_t eax, uint32_t edi, uint32_t s0, uint32_t s1);
uint32_t fn_0035BEA0(uint32_t flags); /* stdcall: s0 (ret 4) */
uint32_t fn_0035BEB0(uint32_t adapter); /* stdcall: s0 (ret 4) */
uint32_t fn_0035BF70(uint32_t adapter, uint32_t mode, uint32_t out_mode); /* stdcall: s0, s1, s2 (ret 12) */
uint32_t fn_001DD7E0(uint32_t fmt); /* reg: eax */
uint32_t fn_001DD850(uint32_t out); /* cdecl: s0 */
uint32_t fn_001DD790(uint32_t fmt); /* reg: eax */


uint32_t fn_00215CC0(uint32_t p0, uint32_t p1);
uint32_t fn_002435C0(void);


uint32_t fn_001F7240(uint32_t p0);
uint32_t fn_001F7030(uint32_t p0);
uint32_t fn_001F6E60(uint32_t p0);

uint32_t fn_001FEFB0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);
uint32_t fn_001F6410(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);

uint32_t fn_0024DC90(uint32_t p0, uint32_t p1, uint32_t p2);

uint32_t fn_001FE630(uint32_t p0, uint32_t p1);

uint32_t fn_001F91B0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);
uint32_t fn_0020E010(uint32_t esi);
uint32_t fn_001F8F00(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);
uint32_t fn_0020FD00(void);
uint32_t fn_001F88B0(uint32_t p0, uint32_t p1);

uint32_t fn_002139E0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3);
uint32_t fn_00213D20(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3);



uint32_t fn_00243E86(uint32_t p0, uint32_t p1);

uint32_t fn_001E8ED0(uint32_t p0);
uint32_t fn_001E8FD0(uint32_t p0);
uint32_t fn_001E8F70(uint32_t p0);
uint32_t fn_001E8F40(uint32_t p0);


uint32_t fn_001E8990(void);
uint32_t fn_001EBAB0(uint32_t p0);
uint32_t fn_001EB6E0(uint32_t p0);
uint32_t fn_001E23B0(uint32_t p0, uint32_t p1);
uint32_t fn_001E8A00(uint32_t p0);



uint32_t fn_001E8AD0(uint32_t p0, uint32_t p1);

uint32_t fn_001FECC0(uint32_t p0, uint32_t p1);

uint32_t fn_001E3E50(void);
uint32_t fn_001E1430(uint32_t p0);
uint32_t fn_001DF2B0(void);
uint32_t fn_001E1B30(void);
uint32_t fn_001DB220(void);
uint32_t fn_001E1BB0(void);
uint32_t fn_001E13C0(void);

uint32_t fn_003520A0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);
uint32_t fn_0034D730(void);
uint32_t fn_0034D770(void);
uint32_t fn_001E3F00(void);
uint32_t fn_001DC0B0(void);
uint32_t fn_001E5FE0(void);

uint32_t fn_001FE1D0(uint32_t p0, uint32_t p1);

uint32_t fn_001EC250(void);
uint32_t fn_001EBBC0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3);

uint32_t fn_001DEB10(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);

uint32_t fn_001DC080(void);

uint32_t fn_00355730(int32_t idx, uint32_t v);
uint32_t fn_003559B0(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_0034E040(uint32_t p0, uint32_t p1);






uint32_t fn_0024DA60(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_0024DCC0(uint32_t p0, uint32_t p1, uint32_t p2);

uint32_t fn_001FEDF0(uint32_t p0, uint32_t p1);









uint32_t fn_001FF150(uint32_t p0, uint32_t p1);

uint32_t fn_0032CF4B(uint32_t p0, uint32_t p1);

uint32_t fn_0032CFE7(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_0032CF8E(uint32_t p0, uint32_t p1);
uint32_t fn_0032BF81(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);
uint32_t fn_0032CFD3(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_0032CF89(uint32_t p0, uint32_t p1);
void fn_0032BE55(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3);
uint32_t fn_0032B9C7(uint32_t edi);
uint32_t fn_00329E82(uint32_t p0);
uint32_t fn_0032CFFB(uint32_t p0, uint32_t p1);
uint32_t fn_0032CFC0(uint32_t p0, uint32_t p1);


uint32_t fn_001D19DA(uint32_t p0);
uint32_t fn_00339AD9(uint32_t p0, uint32_t p1);
uint32_t fn_001D1CEB(void);
uint32_t fn_0031AFEE(uint32_t p0, uint32_t p1);
uint32_t fn_0031B2E4(uint32_t p0);
uint32_t fn_0032CF61(uint32_t p0, uint32_t p1);
void fn_00326D0B(uint32_t p0, uint32_t p1);
uint32_t fn_00339BD4(void);


void fn_001EB350(uint32_t p0);
void fn_001EB3C0(uint32_t obj, uint32_t idx);

uint32_t fn_001FDB30(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3);

uint32_t fn_001FE840(uint32_t p0, uint32_t p1);
uint32_t fn_001FE880(uint32_t p0, uint32_t p1);
uint32_t fn_001FEF30(uint32_t p0);


uint32_t fn_001EAEF0(uint32_t p0, uint32_t p1);
uint32_t fn_001EB000(uint32_t p0, uint32_t p1);


void fn_0024B719(void);


uint32_t fn_001FE6E0(uint32_t p0);
uint32_t fn_001FAF60(uint32_t p0);
uint32_t fn_001FA590(uint32_t p0);

uint32_t fn_001E04F0(uint32_t p0, uint32_t p1);

uint32_t fn_001F8CA0(uint32_t p0);
void fn_001F9100(uint32_t p0);

uint32_t fn_001FDF40(uint32_t p0);

uint32_t fn_00202670(uint32_t p0, uint32_t p1, uint32_t p2);

uint32_t fn_00351690(uint32_t p0, uint32_t p1);
uint32_t fn_00351710(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_001D8130(uint32_t p0, uint32_t p1);


void fn_001CB0D0(uint32_t p0, uint32_t p1);
uint32_t fn_001CCAC0(uint32_t p0, uint32_t p1);
uint32_t fn_001CDF80(uint32_t p0, float p1);


uint32_t fn_001FEED0(uint32_t p0);

uint32_t fn_001E1EB0(uint32_t p0, uint32_t p1);



uint32_t fn_001E0A10(uint32_t p0, uint32_t p1, uint32_t p2);

uint32_t fn_001ED350(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);

uint32_t fn_0021C970(uint32_t p0);
void fn_0021CA00(uint32_t p0);

uint32_t fn_0032A968(uint32_t p0);
void fn_0032A0D5(uint32_t buf, uint32_t sec_ini, uint32_t sec_fin);
void fn_0032D0E3(uint32_t ctx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t obj);
uint32_t fn_0032D083(uint32_t p0, uint32_t p1);

void fn_0032A145(uint32_t obj);
uint32_t fn_0032A12F(uint32_t p0);

uint32_t fn_00329EED(uint32_t p0, uint32_t p1);
uint32_t fn_00329F6A(uint32_t p0, uint32_t p1);

uint32_t fn_0032AA50(uint32_t p0);
uint32_t fn_0032B862(uint32_t p0);
void fn_00329DCB(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t fn_0032B710(uint32_t p0);

uint32_t fn_0032ABBC(uint32_t p0);
uint32_t fn_00333614(uint32_t p0, uint32_t p1);


void fn_00341A80(uint32_t o, uint32_t a, uint32_t b);


uint32_t fn_003562F0(void);
uint32_t fn_0034F950(uint32_t esi);
uint32_t fn_00355E40(uint32_t p0, uint32_t p1);
uint32_t fn_00355C40(uint32_t eax, uint32_t esi);

uint32_t fn_00352150(float p0);

uint32_t fn_00341AAD(uint32_t p0);

uint32_t fn_00355EA0(uint32_t p0);

uint32_t fn_00348B0C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);

uint32_t fn_00356A7A(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6);

void fn_0035A396(uint32_t p0);
void fn_0035671E(uint32_t p0, uint32_t p1);
void fn_0035A465(uint32_t p0);
uint32_t fn_0035A49B(uint32_t p0);
void fn_0035A4CB(uint32_t p0);

uint32_t fn_002002D0(void);
uint32_t fn_001F8D00(uint32_t p0);

uint32_t fn_00200330(void);

uint32_t fn_001FDA80(uint32_t p0);

uint32_t fn_002081A0(void);

uint32_t fn_00209250(void);

uint32_t fn_0020E800(void);

uint32_t fn_00200460(uint32_t p0, uint32_t p1);
uint32_t fn_001FDF70(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);
uint32_t fn_001FE160(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4);
uint32_t fn_001FE0B0(uint32_t p0, uint32_t p1, uint32_t p2);

uint32_t fn_001E1CB0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5);
uint32_t fn_001E8B20(void);










uint32_t fn_0015F260(uint32_t eax, uint32_t edx, uint32_t ebx);
uint32_t fn_001686A0(uint32_t eax);
uint32_t fn_00188AC0(uint32_t eax);
uint32_t fn_00141D30(void);
uint32_t fn_0013F600(uint32_t edi);








float fn_001DBF30(uint32_t v);

uint32_t fn_0034FF60(uint32_t p0);





uint32_t fn_001DB5C0(uint32_t p0, uint32_t p1, uint32_t p2);
uint32_t fn_001DD6D0(uint32_t p0);
uint32_t fn_001ED5C0(void);
uint32_t fn_001D0340(void);
uint32_t fn_001DB510(uint32_t p0);
uint32_t fn_001DB0B0(void);
uint32_t fn_001DB180(void);
uint32_t fn_001DB1E0(void);
uint32_t fn_00351430(uint32_t p0);

uint32_t fn_001CF711(uint32_t ecx, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3);   /* ecx + 4 en la pila (ret 0x10) */
uint32_t fn_0034FE90(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3);   /* 4 en la pila (ret 0x10) */
uint32_t fn_00351EF0(uint32_t ecx);


uint32_t fn_0003D8A0(uint32_t p0);
uint32_t fn_0003DAA0(uint32_t p0);
uint32_t fn_0002F090(uint32_t p0);
uint32_t fn_00040DA0(uint32_t p0);
uint32_t fn_001C90B0(uint32_t p0, uint32_t p1, uint32_t p2);
void fn_001BFB20(void);

uint32_t fn_001CD290(uint32_t esi);




uint32_t fn_001FBED0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, ...);

#endif /* DECOMP_PROTOS_H */
void fn_00100300(uint32_t ecx, uint32_t eax, uint32_t a);          /* ECX, EAX; ret 4 */
void fn_001B7800(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a, uint32_t b, uint32_t c); /* ret 0xC */
void fn_001B8E50(uint32_t esi, uint32_t ecx, uint32_t edi, uint32_t a); /* ret 4 */
void fn_001B6210(uint32_t o);                                      /* ESI */
void fn_0011A420(uint32_t eax, uint32_t edi, uint32_t ebx, uint32_t a); /* ret 4 */
void fn_001B0310(uint32_t a, uint32_t p, uint32_t cb, uint32_t d);  /* pila (stdcall, ret 0x10) */
void fn_001033D0(uint32_t eax, uint32_t ecx, uint32_t a, uint32_t esi);  /* AL, CL, pila (cdecl), ESI */
void fn_000FF670(uint32_t esi);                                       /* ESI */
uint8_t fn_0003B270(uint32_t v);                 /* EAX (ya decompilada) */
uint32_t fn_00011570(uint32_t dst, uint32_t src);    /* EAX, pila (ya decompilada) */
void fn_000115C0(uint32_t dst, uint32_t v, float s); /* EAX, ECX, XMM0 (ya decompilada) */
uint8_t fn_00103A60(uint32_t m, uint32_t r, uint32_t v, uint32_t b, uint32_t w); /* EAX, EDI, EBX, pila (ret 8) */
void fn_00101B00(uint32_t d, uint32_t s);        /* EAX, ECX (ya decompilada) */
void fn_001001D0(uint32_t a, uint32_t out, int32_t n, uint32_t b, uint32_t v); /* EDI, ESI, pila cdecl (ya decompilada) */
void fn_001018F0(uint32_t idx, uint32_t o, uint32_t rep); /* EAX, pila (ret 8) (ya decompilada) */
void fn_0010EFE0(uint32_t eax, uint32_t ebx, uint32_t a, float f, uint8_t silencioso); /* EAX, EBX, pila (ret 0xC; ya decompilada) */
void fn_00101520(uint32_t o);                   /* ESI (ya decompilada) */
uint32_t fn_00103C60(uint32_t o);                   /* EAX, lo conserva (ya decompilada) */
void fn_00100150(uint32_t d);                   /* EAX (ya decompilada) */
uint32_t fn_0010C5F0(uint32_t ecx, uint32_t edx, uint32_t dst, uint32_t src); /* ECX, EDX, pila (cdecl); devuelve el número de vértices */
void fn_00156850(uint32_t eax, uint32_t ecx, uint32_t edx);   /* EAX, ECX, EDX */
void fn_00109F80(uint32_t eax);                  /* EAX */
void fn_0010EFE0(uint32_t eax, uint32_t ebx, uint32_t a, float f, uint8_t b); /* EAX, EBX, pila (ret 0xC) (ya decompilada) */
uint8_t fn_001B25D0(uint32_t o, uint32_t tri, uint32_t p0, uint32_t p1, uint32_t pt, uint32_t ps, uint32_t pr); /* ECX, EAX, pila (cdecl) (ya decompilada) */
void fn_0019DF30(uint32_t o, uint32_t key);   /* ESI, EDI */
uint8_t fn_0019D000(uint32_t o);                /* ESI; devuelve AL (ya decompilada) */
uint8_t fn_0019CF50(uint32_t o);                /* EBX; devuelve AL (ya decompilada) */
int32_t fn_000114E0(int32_t a, int32_t b);      /* pila (cdecl): mínimo con signo (ya decompilada) */
uint8_t fn_001A9700(uint32_t ecx, uint32_t v, uint32_t i, uint32_t p); /* ECX, pila (ret 0xC); p es un float (bits) */
uint8_t fn_001A99A0(uint32_t esi, uint32_t v, uint32_t i, float p);  /* ESI, pila (ret 8), p en XMM0 */
void fn_001A9030(uint32_t o);                   /* EDX (ya decompilada) */
void fn_0018B330(uint32_t p, float dt);         /* pila (ret 8) (ya decompilada) */
void fn_001B6CA0(uint32_t o);                   /* ESI (ya decompilada) */
void fn_001A6110(uint32_t o);                   /* ESI (ya decompilada) */
void fn_001350E0(uint32_t o);                   /* EAX (ya decompilada) */
void fn_001A3810(uint32_t eax, uint32_t m, uint32_t a, uint32_t b, uint32_t c); /* EAX y cuatro en la pila (ret 0x10) */
void fn_001A6C70(uint32_t o, uint32_t i);       /* EDI, ESI (ya decompilada) */
void fn_001A6DD0(uint32_t o, uint32_t i);       /* pila (ret 8) (ya decompilada) */
void fn_001C91E0(uint32_t ecx);                 /* ECX */
void fn_0019B840(uint32_t o);                   /* ESI (ya decompilada) */
void fn_000382E0(void);                          /* sin argumentos (ya decompilada) */
void fn_0003C1C0(uint32_t eax, uint32_t edi);   /* EAX, EDI */
void fn_00035950(uint32_t eax, uint32_t esi);   /* EAX, ESI */
void fn_00036660(uint32_t eax, uint32_t esi);   /* EAX, ESI */
void fn_00044E00(uint32_t o);                   /* EAX (ya decompilada) */
void fn_001A6380(uint32_t o, uint32_t a, uint32_t b);  /* pila (ret 0xC) (ya decompilada) */
void fn_0019D0B0(uint32_t o);                   /* pila (ret 4) (ya decompilada) */
/* provisionales: funciones aún sin verificar, solo para compilar sus llamantes en el banco */
void fn_00123DC0(uint32_t o);
void fn_001243D0(uint32_t ecx, uint32_t a_s0, float a_s1);
void fn_00113270(uint32_t w, uint32_t c);
void fn_001125F0(uint32_t c);
void fn_001517D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1);
void fn_000FFA50(uint32_t esi, uint32_t eax, uint32_t edi, uint32_t a_s0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
float fn_00011540(uint32_t eax);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D02CA(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
uint32_t fn_00360E1F(uint32_t ecx_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3, uint32_t s3_4, uint32_t s4_5, uint32_t s5_6, uint32_t s6_7, uint32_t s7_8);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0034D8D0(uint32_t s0_0);
uint32_t fn_001D0190(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CFCAA(void);
uint8_t fn_001CFCD3(void);
uint32_t fn_0036412A(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_000219A0(uint32_t esi_0);
uint32_t fn_001B4100(uint32_t eax_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3);
uint32_t fn_001F5A60(uint32_t s0_0);
uint32_t fn_001F5A70(uint32_t s0_0);
uint32_t fn_00242790(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint8_t fn_00016EC0(uint32_t edi);
/* provisionales (sin verificar) */
void fn_0002EF70(uint32_t esi);
void fn_001CA9E0(uint32_t a_s0);
void fn_001AAF70(uint32_t esi);
void fn_001D033A(uint32_t s0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D1891(uint32_t s0_0);
uint32_t fn_001D1830(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
uint32_t fn_001D1C70(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4, uint32_t s5_5);
uint32_t fn_001D1A72(uint32_t s0_0);
uint32_t fn_001D1A20(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00364151(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
uint32_t fn_0036401A(uint32_t s0_0);
uint32_t fn_00363FC4(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
uint32_t fn_00364026(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_002442B9(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_00015B20(uint32_t s0_0);
uint8_t fn_00015FD0(uint32_t s0_0);
uint32_t fn_001D97E0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
void fn_000166B0(uint32_t o);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001DEAD0(uint32_t s0_0);
uint32_t fn_001DD760(uint32_t s0_0);
uint32_t fn_001E0CC0(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001D9890(uint32_t s0_0);
uint32_t fn_001DEBD0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00214BD0(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D1CDE(void);
uint32_t fn_001D1DDB(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4, uint32_t s5_5, uint32_t s6_6);
uint32_t fn_0003CAB0(uint32_t eax_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001B5C80(uint32_t esi_0, uint32_t s0_1, uint32_t s1_2);
uint32_t fn_001D9640(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00242980(uint32_t s0_0);
uint32_t fn_00211F70(uint32_t s0_0);
uint32_t fn_00212CC0(uint32_t s0_0);
uint32_t fn_00211F90(uint32_t s0_0);
uint32_t fn_00215D60(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0034CC40(uint32_t a_s0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F74E0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
uint32_t fn_001F7B50(uint32_t s0_0);
uint32_t fn_001F7BA0(uint32_t s0_0);
uint32_t fn_001F7B90(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00242AF0(uint32_t s0_0);
uint32_t fn_00242B20(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
uint32_t fn_00242B10(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_00242B00(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_00211A40(uint32_t s0_0);
uint32_t fn_00211B00(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001C72F0(void);
uint32_t fn_001C76B0(void);
uint32_t fn_0034C680(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D2C39(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001D2CD9(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_00243C1D(uint32_t p);   /* free(p) cdecl */
uint32_t fn_00243C22(uint32_t s0_0);
uint32_t fn_00352590(uint32_t ebx, uint32_t esi, uint32_t edi);
uint32_t fn_00352630(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7);   /* 8 en la pila (ret 0x20) */
uint32_t fn_00352900(uint32_t eax, uint32_t edx, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7);   /* eax, edx + 8 en la pila (ret 0x20) */
uint32_t fn_00361780(void);
uint32_t fn_003617F4(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7);   /* 8 en la pila (ret 0x20) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00214B50(void);
uint32_t fn_00214BF0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
uint32_t fn_00214CC0(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00244B00(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CFD39(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00210CF0(uint32_t s0_0);
uint32_t fn_00210DA0(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_00211010(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_00211060(uint32_t s0_0);
uint32_t fn_00211130(uint32_t s0_0);
uint32_t fn_00213860(uint32_t a_s0, uint32_t a_s1);
uint32_t fn_00214150(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_002143F0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4, uint32_t s5_5, uint32_t s6_6, uint32_t s7_7, uint32_t s8_8, uint32_t s9_9, uint32_t s10_10, uint32_t s11_11, uint32_t s12_12, uint32_t s13_13, uint32_t s14_14, uint32_t s15_15, uint32_t s16_16, uint32_t s17_17, uint32_t s18_18, uint32_t s19_19, uint32_t s20_20, uint32_t s21_21, uint32_t s22_22);
uint32_t fn_00215000(uint32_t s0_0); /* ret estrecho: uint8_t */
uint32_t fn_00215580(uint32_t s0_0);
uint32_t fn_00215950(uint32_t edx_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3);
uint32_t fn_003396CE(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001C7510(void);
uint32_t fn_0034F7E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint64_t fn_001CF513(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0020A5B0(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F5DD0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
uint32_t fn_001F5E60(uint32_t s0_0);
uint32_t fn_001F6730(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001F6770(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
uint32_t fn_0020B800(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4);
uint32_t fn_0020BFF0(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_0020C010(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_0020C680(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00246290(uint32_t eax_0, uint32_t ecx_1, uint32_t edx_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00243DF1(void); /* ret estrecho: uint8_t */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00243870(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00215040(uint32_t s0_0);
uint32_t fn_002429F0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4, uint32_t s5_5);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CE8C0(uint32_t edi_0, uint32_t s0_1); /* ret estrecho: uint8_t */
uint32_t fn_001CF150(uint32_t eax_0); /* ret estrecho: uint8_t */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CC4D0(uint32_t ecx);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_002F5AF1(uint32_t a, uint32_t b);
uint32_t fn_002F64B0(uint32_t a, uint32_t b);
uint32_t fn_002F7819(uint32_t a, uint32_t b);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00351B10(void);
uint32_t fn_00351C80(uint32_t s0, uint32_t s1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00244145(void); /* ret estrecho: uint8_t */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_002F5AF6(uint32_t s0, uint32_t s1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00257860(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D9660(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001D9720(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001D9810(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CD490(uint32_t esi_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3, uint32_t s3_4, uint32_t s4_5, uint32_t s5_6, uint32_t s6_7);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001A34B0(uint32_t eax_0, uint32_t ecx_1, uint32_t s0_2, uint32_t s1_3, uint32_t s2_4, uint32_t s3_5, uint32_t s4_6);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001511C0(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CC2F0(uint32_t ecx_0, uint32_t s0_1);
uint32_t fn_001CC620(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_000FF430(uint32_t eax_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CF130(uint32_t eax_0); /* ret estrecho: uint8_t */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CE4C0(uint32_t ebx_0);
uint32_t fn_001F6C60(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001C6EF0(void);
uint32_t fn_0034CC00(uint32_t a_s0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D8110(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
uint32_t fn_0034FD40(uint32_t ecx, uint32_t edx, uint32_t a_s0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0034E550(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001C6D80(uint32_t eax_0);
uint32_t fn_0034E200(uint32_t a_s0, uint32_t a_s1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CD9E0(uint32_t edi_0, float xmm0_1, uint32_t s0_2, uint32_t s1_3, uint32_t s2_4);
uint32_t fn_001CE470(uint32_t ebx_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F62F0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F5DF0(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CC1C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
uint32_t fn_001CD5C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
uint32_t fn_001CE410(uint32_t eax_0, uint32_t ecx_1, uint32_t s0_2, uint32_t s1_3, uint32_t s2_4);
uint32_t fn_001D2594(uint32_t a_s0);
uint32_t fn_001F7E20(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
uint32_t fn_0020A5A0(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint8_t fn_001CC2C0(uint32_t ecx_0, uint32_t edx_1, uint32_t esi_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001D98D0(void);
uint32_t fn_001DD520(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001DAF60(uint32_t s0_0);
uint32_t fn_001DAF90(uint32_t s0_0);
uint32_t fn_0034CAF0(uint32_t edi);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001C6DE0(uint32_t esi_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CDF30(uint32_t ecx_0, uint32_t ebx_1, uint32_t s0_2);
uint32_t fn_001CE570(uint32_t ebx_0, uint32_t s0_1);
uint32_t fn_001F9790(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F95B0(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F6AB0(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F6FD0(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint8_t fn_001F6C20(uint32_t s0_0);
uint32_t fn_001F70D0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4, uint32_t s5_5, uint32_t s6_6, uint32_t s7_7);
uint32_t fn_001F7450(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F97A0(void);
uint32_t fn_001F97F0(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint8_t fn_0020C030(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
float fn_001F93E0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F6920(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001F6930(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001DEC30(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CE3C0(uint32_t eax_0);
uint32_t fn_0020C0E0(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_0020C640(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0020C0D0(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0020C090(uint32_t s0_0, uint32_t s1_1);
uint8_t fn_0020C260(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4, uint32_t s5_5, uint32_t s6_6, uint32_t s7_7, uint32_t s8_8, uint32_t s9_9, uint32_t s10_10, uint32_t s11_11, uint32_t s12_12, uint32_t s13_13, uint32_t s14_14, uint32_t s15_15, uint32_t s16_16, uint32_t s17_17, uint32_t s18_18, uint32_t s19_19, uint32_t s20_20, uint32_t s21_21, uint32_t s22_22, uint32_t s23_23, uint32_t s24_24, uint32_t s25_25, uint32_t s26_26, uint32_t s27_27, uint32_t s28_28, uint32_t s29_29, uint32_t s30_30, uint32_t s31_31, uint32_t s32_32, uint32_t s33_33, uint32_t s34_34, uint32_t s35_35, uint32_t s36_36, uint32_t s37_37, uint32_t s38_38, uint32_t s39_39, uint32_t s40_40, uint32_t s41_41, uint32_t s42_42, uint32_t s43_43, uint32_t s44_44, uint32_t s45_45, uint32_t s46_46, uint32_t s47_47, uint32_t s48_48, uint32_t s49_49, uint32_t s50_50, uint32_t s51_51, uint32_t s52_52, uint32_t s53_53, uint32_t s54_54, uint32_t s55_55, uint32_t s56_56, uint32_t s57_57, uint32_t s58_58, uint32_t s59_59, uint32_t s60_60, uint32_t s61_61, uint32_t s62_62, uint32_t s63_63, uint32_t s64_64, uint32_t s65_65, uint32_t s66_66, uint32_t s67_67, uint32_t s68_68, uint32_t s69_69, uint32_t s70_70, uint32_t s71_71, uint32_t s72_72, uint32_t s73_73, uint32_t s74_74, uint32_t s75_75, uint32_t s76_76, uint32_t s77_77, uint32_t s78_78, uint32_t s79_79, uint32_t s80_80, uint32_t s81_81, uint32_t s82_82, uint32_t s83_83, uint32_t s84_84, uint32_t s85_85, uint32_t s86_86, uint32_t s87_87, uint32_t s88_88, uint32_t s89_89, uint32_t s90_90, uint32_t s91_91, uint32_t s92_92, uint32_t s93_93, uint32_t s94_94, uint32_t s95_95, uint32_t s96_96, uint32_t s97_97, uint32_t s98_98, uint32_t s99_99);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F96E0(void); /* ret estrecho: uint8_t */
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CC5F0(uint32_t eax_0, uint32_t ecx_1); /* ret estrecho: uint8_t */
uint64_t fn_00244DD0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001CC110(uint32_t eax_0, uint32_t ecx_1); /* ret estrecho: uint8_t */
uint32_t fn_001F9830(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
float fn_0020C080(uint32_t s0_0);
uint32_t fn_0020C160(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F8910(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001F8EA0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_001F9500(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001F9A00(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_001FAB60(uint32_t s0_0, uint32_t s1_1);
uint32_t fn_0020C630(uint32_t s0_0);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0020C170(uint32_t s0_0, uint32_t s1_1);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
float fn_001C8FD0(uint32_t ebx_0, uint32_t esi_1, uint32_t edi_2, uint32_t s0_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00351DC0(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0034E480(uint32_t eax_0, uint32_t ecx_1);
uint32_t fn_00356C65(uint32_t ebx_0, uint32_t s0_1, uint32_t s1_2);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_002FCD2A(uint32_t s0_0);
float fn_002FCD33(uint32_t s0_0);
uint32_t fn_002FCD81(void);
uint32_t fn_002FCE0F(void);
uint32_t fn_002FCE48(void);
uint32_t fn_002FCE66(void);
uint32_t fn_002FCE9E(void);
uint32_t fn_002FCF38(void);
uint32_t fn_002FCFB5(uint32_t ecx_0);
uint32_t fn_002FD14B(void);
uint32_t fn_002FD386(void);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00353240(uint32_t eax_0, uint32_t ecx_1, uint32_t edx_2, uint32_t esi_3, uint32_t s0_4);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_00231C20(uint32_t edx_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3);
uint32_t fn_00231E10(uint32_t eax_0, uint32_t edx_1, uint32_t s0_2, uint32_t s1_3);
uint32_t fn_00232E20(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3, uint32_t s4_4);
uint32_t fn_00233100(uint32_t eax_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3, uint32_t s3_4, uint32_t s4_5, uint32_t s5_6);
uint32_t fn_0023EE30(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3);
/* provisionales (callee sin verificar; ajustar al decompilarlo) */
uint32_t fn_0030C261(void);

#ifdef B3_NATIVA
#include "decomp/protos_nativas.h"
#endif
uint32_t fn_001FD700(uint32_t p0, uint32_t p1);

uint32_t fn_0035A133(uint32_t esi);

uint32_t fn_0035A296(uint32_t esi);

uint32_t fn_0035ABCE(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);

uint32_t fn_00351830(uint32_t a_s0);

uint32_t fn_00351260(uint32_t edi);

uint32_t fn_001F7850(uint32_t esi);

uint32_t fn_001F85F0(uint32_t esi);

uint32_t fn_001F9D00(uint32_t esi);

uint32_t fn_001FBAB0(uint32_t esi);

uint32_t fn_002087D0(uint32_t esi);

uint32_t fn_00208FA0(uint32_t esi);

uint32_t fn_00209A70(uint32_t esi);

uint32_t fn_0020B490(uint32_t esi);

uint32_t fn_0020FA40(uint32_t esi);

float fn_001E0720(uint32_t a);

float fn_001E0780(uint32_t a_s0);

float fn_001DBE30(uint32_t a_s0, uint32_t a_s1);

uint32_t fn_00156150(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

uint32_t fn_001C9EF0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi);

void fn_0024DB90(uint32_t obj, uint32_t start_bit, uint32_t num_bits, uint32_t val);
uint32_t fn_00215650(uint32_t a, uint32_t b, uint32_t c);

uint32_t fn_00210AC0(uint32_t esi, uint32_t edi);

uint32_t fn_001E08A0(uint32_t s0, uint32_t s1);

uint32_t fn_001DD640(uint32_t obj);

uint32_t fn_001E0B00(uint32_t dst, uint32_t src);

uint32_t fn_0034D7B0(uint32_t a_s0, uint32_t a_s1);

uint32_t fn_001DDBB0(uint32_t eax);

void fn_001D7510(uint32_t a, uint32_t b, uint32_t c);

uint32_t fn_001FDE10(uint32_t a_s0, uint32_t a_s1);

/* adaptación de las llamadas directas de las nativas a la firma real de las funciones aún elevadas (generado; debe ir al final) */
#include "decomp/protos_ajuste.h"
/* recorte del retorno de las elevadas que devuelven solo AL/AX (generado; debe ir al final) */
#include "decomp/protos_ret_estrecho.h"
