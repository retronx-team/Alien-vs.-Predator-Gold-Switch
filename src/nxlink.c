#include <stdio.h>
#include <switch.h>

/* With nxlink (a PC listening on the network) output goes there, as before.
   Otherwise it goes to sdmc:/switch/AvP_Gold_log.txt, so a hang or an early
   exit leaves a trail on the SD card. */
void setup_nxlink(void)
{
    socketInitializeDefault();
    if (nxlinkStdio() < 0) {
        if (freopen("sdmc:/switch/AvP_Gold_log.txt", "w", stdout))
            setvbuf(stdout, NULL, _IONBF, 0);
        if (freopen("sdmc:/switch/AvP_Gold_log.txt", "a", stderr))
            setvbuf(stderr, NULL, _IONBF, 0);
    }
    printf("AvP Gold for Switch 0.0.5 starting\n");
}
