
#include "libheaders.h"
#include <stdio.h>

static frame_cb_t g_cb = NULL;

void codec_set_callback(frame_cb_t cb) {
    g_cb = cb;
}

// Matches #5
void codec_mainloop(void) {
    printf("[codec] mainloop start\n");
    wl_process_events();
}

// Matches #2
void codec_decode(const uint8_t* data, size_t len) {
    printf("[codec] decoding %zu bytes\n", len);
    codec_deliver(data, len);
}

// Matches #1
void codec_deliver(const uint8_t* data, size_t len) {
    printf("[codec] delivering frame\n");
    if (g_cb) g_cb(data, len);
}
