/*
 * $LynxId: LYexit.h,v 1.22 2026/11/26 11:27:16 tom Exp $
 */
#ifndef __LYEXIT_H
/*
 *	Avoid include redundancy
 */
#define __LYEXIT_H

/*
 *	Copyright 1997-2021,2026 Thomas E. Dickey
 *	Copyright (c) 1994, University of Kansas, All Rights Reserved
 * ----------------------------------------------------------------------------
 *	Include File:	LYexit.h
 *	Purpose:	Provide an atexit function for libraries without such.
 *	Remarks/Portability/Dependencies/Restrictions:
 *		Include this header in every file that you have an exit or
 *			atexit statement.
 *	Revision History:
 *		06-15-94	created Lynx 2-3-1 Garrett Arch Blythe
 */

/*
 *	Required includes
 */
#ifdef _WINDOWS
#include <process.h>		/* declares exit() */
#endif

#ifndef HTUTILS_H
#include <HTUtils.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif
/*
 *	Constant defines
 */
#ifdef exit
#undef exit
#endif
#define exit(code) LYexit(code)
#define atexit LYatexit
#define ATEXITSIZE 50

/*
 *	Data structures
 */

/*
 * Global variable declarations
 */

/*
 * Macros
 */

#define AssertAlloc(value,expression,function) \
	    do { \
	    	void *_result = expression; \
		if (_result == NULL) { \
		    outofmem(__FILE__, function); \
		} else { \
		    value = _result; \
		} \
	    } while (0)

/*
 * Function declarations
 */
    extern GCC_NORETURN void outofmem(const char *fname, const char *func);
    extern void reset_signals(void);
    extern GCC_NORETURN void exit_immediately(int status);
    extern GCC_NORETURN void LYexit(int status);
    extern int LYatexit(void (*function) (void));

#ifdef __cplusplus
}
#endif
#endif				/* __LYEXIT_H */
