#include <stdio.h>
#include "monitor.h"
#include "decision.h"
#include "utils.h"

int main() {
    printf("=== DiskHarmonyDaemon v2 ===\n");

    while (1) {
        double usage = getDiskUsage();
        decideAction(usage);
        delay(10000); // 60 detik
    }

    return 0;
}
