#ifndef LOGGING_H
#define LOGGING_H

#define ERROR_DEBUG		5
#define ERROR_INFO		4
#define ERROR_WARNING	3
#define ERROR_ERROR		2
#define ERROR_FATAL		1
#define ERROR_NULL		0

void logThis(int severity, char* message, ...);

#endif
