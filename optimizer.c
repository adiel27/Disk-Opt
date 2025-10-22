#include "optimizer.h"
#include <stdlib.h>
#include <stdio.h>

void optimizeDisk() {
    system("del /q /s %TEMP%\\*.*");
    system("sc stop DiagTrack");
    printf("Optimasi selesai.\n");
}
void clearThumbnailCache() {
    system("del /q /s \"%LOCALAPPDATA%\\Microsoft\\Windows\\Explorer\\thumbcache_*.db\"");
    printf("Thumbnail cache dibersihkan.\n");
}
void refreshPrefetch() {
    system("rundll32.exe advapi32.dll,ProcessIdleTasks");
    printf("Prefetch di-refresh untuk efisiensi.\n");
}
void clearCrashDumps() {
    system("del /q \"%LOCALAPPDATA%\\CrashDumps\\*.*\"");
    printf("Crash dump dibersihkan.\n");
}
void stopUnneededServices() {
    system("sc stop Fax");
    system("sc stop RemoteRegistry");
    system("sc stop DiagTrack"); // Connected User Experiences
    system("sc stop MapsBroker"); // Downloaded Maps Manager
    system("sc stop RetailDemo");
    system("sc stop WSearch"); // Windows Search
    system("sc stop WerSvc"); // Windows Error Reporting
    system("sc stop SysMain"); // Superfetch

    printf("Layanan tidak penting dihentikan.\n");
}
void clearCBSLogs() {
    system("del /q C:\\Windows\\Logs\\CBS\\*.*");
    printf("Log CBS dibersihkan.\n");
}


