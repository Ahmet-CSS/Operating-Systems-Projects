/* CMPT 332 GROUP 18 change, Fall 2026 */

#ifndef MUTEX_H
#define MUTEX_H



/* Emilio Montelongo Luna
 * Student Number: [redacted]
 * NSID: [redacted]
 * CMPT 332-Fall-2026
 */


/*
 Ahmet Guldadov
 Student Number: [redacted]
 NSID: [redacted]
 CMPT 332-Fall-2026
**/

int mtx_create(int locked);
int mtx_lock(int lock_id);
int mtx_unlock(int lock_id);

#endif
