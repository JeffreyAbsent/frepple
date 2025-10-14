
#define PACKAGE_VERSION "9.12.0"
#define PACKAGE_BRANCH "community"

#define HAVE_SYS_PRCTL_H 1
#define HAVE_LOCALTIME_R 1
#define HAVE_DUP2 1
#define HAVE_MEMSET 1
#define HAVE_STRNCASECMP 1
/* #undef HAVE_STRNICMP */
#define HAVE_STRPTIME 1
#define HAVE_PRCTL 1
#define HAVE_ERRNO_H 1
#define HAVE_UNISTD_H 1
#define HAVE_CRYPT_H 1

#ifndef _MSC_VER
// Only for unix-style directory layouts
#define DATADIRECTORY "/usr/share"
#define LIBDIRECTORY "/usr/lib"
#define SYSCONFDIRECTORY "/etc/frepple"
#endif
