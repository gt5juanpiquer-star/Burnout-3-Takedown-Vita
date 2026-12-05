/* frontend_vita.h — Carga de assets del frontend y dibujado en Vita. */
#ifndef FRONTEND_VITA_H
#define FRONTEND_VITA_H

#define FE_DATA_DIR   "ux0:data/burnout3/Data"
#define FE_TRACKS_DIR "ux0:data/burnout3/tracks"

typedef void (*fe_log_fn)(const char *fmt, ...);

/* Carga Frontend.txd, Global.txd y Globalen.bin. 1 = OK. */
int  fe_vita_load(fe_log_fn log);
void fe_vita_unload(void);
/* Bucle del frontend hasta que se pulse SELECT+START. */
void fe_vita_run(fe_log_fn log);

#endif
