
/*
 * Emilio Montelongo Luna
 * [redacted]
 * [redacted]
 * CMPT 332 Fall-2026
 */
/*
 Ahmet Guldadov
 Student Number: [redacted]
 NSID: [redacted]
 CMPT 332-Fall-2026
**/

#ifndef MONITOR_H
#define MONITOR_H

#define MAX_CV 10

void RttMonInit(int numConds);
void RttMonEnter(void);
void RttMonLeave(void);
int RttMonWait(int cv);
int RttMonSignal(int cv);

#endif
