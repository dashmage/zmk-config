// Miryoku options for this Sweep configuration.
#define MIRYOKU_ALPHAS_QWERTY
#define MIRYOKU_CLIPBOARD_MAC
#define MIRYOKU_NAV_VI

// Add extended function keys to the right edge of the Mouse layer.
#define MIRYOKU_SWEEP_MOUSE_MAPPING( \
    K00, K01, K02, K03, K04, K05, K06, K07, K08, K09, \
    K10, K11, K12, K13, K14, K15, K16, K17, K18, K19, \
    K20, K21, K22, K23, K24, K25, K26, K27, K28, K29, \
    N30, N31, K32, K33, K34, K35, K36, K37, N38, N39 \
) \
    K00 K01 K02 K03 K04 K05 K06 K07 K08 &kp F16 \
    K10 K11 K12 K13 K14 K15 K16 K17 K18 &kp F17 \
    K20 K21 K22 K23 K24 K25 K26 K27 K28 &kp F18 \
    K33 K34 K35 K36

#define MIRYOKU_LAYERMAPPING_MOUSE MIRYOKU_SWEEP_MOUSE_MAPPING
