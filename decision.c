#include "decision.h"
#include "optimizer.h"
#include <stdio.h>

void decideAction(double usage) {
    if (usage > 80.0) {
        printf("Disk sibuk (%.2f%%). Optimasi...\n", usage);
        optimizeDisk();
        clearThumbnailCache();
        refreshPrefetch();
        clearCrashDumps();
        stopUnneededServices();
        clearCBSLogs();
    } else {
        printf("Disk normal (%.2f%%).\n", usage);
    }
}

