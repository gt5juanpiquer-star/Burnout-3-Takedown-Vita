#ifndef LOGRED_H
#define LOGRED_H
/* Log de la app: log del sistema (sceClibPrintf) + fichero <dir>/log.txt + UDP opcional.
 * Si existe <dir>/log_host.txt con "IP PUERTO", cada línea se envía también por UDP a ese
 * equipo (en el Mac: scripts/log_vita.sh). Pensado para probar en la consola real. */
void logred_init(const char *dir);
void logred_line(const char *line);
void logred_fini(void);
#endif
