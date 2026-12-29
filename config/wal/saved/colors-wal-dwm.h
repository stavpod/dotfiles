static const char norm_fg[] = "#e3ddce";
static const char norm_bg[] = "#0c0906";
static const char norm_border[] = "#9e9a90";

static const char sel_fg[] = "#e3ddce";
static const char sel_bg[] = "#798376";
static const char sel_border[] = "#e3ddce";

static const char urg_fg[] = "#e3ddce";
static const char urg_bg[] = "#917260";
static const char urg_border[] = "#917260";

static const char *colors[][3]      = {
    /*               fg           bg         border                         */
    [SchemeNorm] = { norm_fg,     norm_bg,   norm_border }, // unfocused wins
    [SchemeSel]  = { sel_fg,      sel_bg,    sel_border },  // the focused win
    [SchemeUrg] =  { urg_fg,      urg_bg,    urg_border },
};
