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
    printf("AvP Gold for Switch 0.1.0 starting\n");
}

/* The system keyboard, for the menus' text fields (profile names, IP addresses).
   Returns 1 if the player confirmed (buf holds the new text), 0 if they
   cancelled (buf unchanged), -1 if the keyboard could not be shown. */
int Switch_TextEntry(char* buf, int maxlen)
{
    SwkbdConfig kbd;
    char out[256] = {0};
    int i, j;

    if (maxlen <= 0 || maxlen >= (int)sizeof(out)) maxlen = sizeof(out) - 1;
    if (R_FAILED(swkbdCreate(&kbd, 0)))
        return -1;
    swkbdConfigMakePresetDefault(&kbd);
    swkbdConfigSetInitialText(&kbd, buf);
    swkbdConfigSetStringLenMax(&kbd, maxlen);
    Result rc = swkbdShow(&kbd, out, sizeof(out));
    swkbdClose(&kbd);
    if (R_FAILED(rc))
        return 0;

    /* the game's fonts are plain ASCII */
    for (i = 0, j = 0; out[i] && j < maxlen; i++)
        if ((unsigned char)out[i] >= 32 && (unsigned char)out[i] < 127)
            buf[j++] = out[i];
    buf[j] = 0;
    return 1;
}
