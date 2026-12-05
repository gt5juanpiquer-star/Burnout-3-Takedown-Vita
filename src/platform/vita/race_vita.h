/* race_vita.h — Carrera del prototipo (pista real + coche y física provisionales). */
#ifndef RACE_VITA_H
#define RACE_VITA_H

enum { RACE_RESULT_QUIT_TO_MENU = 0, RACE_RESULT_QUIT_APP = 1, RACE_RESULT_ERROR = 2 };

typedef void (*race_log_fn)(const char *fmt, ...);

/* trackDir: carpeta de la pista (p. ej. "ux0:data/burnout3/tracks/US/C1_V1"). */
int race_vita_run(const char *trackDir, const char *trackName, race_log_fn log);

#endif
