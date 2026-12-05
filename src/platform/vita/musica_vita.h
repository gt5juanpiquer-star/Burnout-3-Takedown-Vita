#ifndef MUSICA_VITA_H
#define MUSICA_VITA_H
/* Reproduce la onda `onda` (WMA) del banco XACT `banco` (ruta de Xbox, p. ej. "d:\\tracks\\S_DJEU.xwb") */
int  musica_vita_start(const char *banco, int onda, void (*log_fn)(const char *fmt, ...));
void musica_vita_stop(void (*log_fn)(const char *fmt, ...));
#endif
