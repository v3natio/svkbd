static const Bool wmborder = True;
static int fontsize = 22;
/* overlay delay in seconds */
static double overlay_delay = 1.0;
/* repeat delay in seconds, will not work on keys with overlays */
static double repeat_delay = 0.75;
/* scan rate in microseconds, affects key repetition rate */
static int scan_rate = 50;
/* one row of keys takes up 1/x of the screen height */
static int heightfactor = 14;
static int xspacing = 1;
static int yspacing = 1;
static const char *defaultfonts[] = {
	"JetbrainsMono Nerd Font:size=12:antialias=true:autohint=true"
};
static const char *defaultcolors[SchemeLast][2] = {
	/*                     fg          bg         */
	[SchemeNorm]           = { "#928374", "#282828" }, // normal key
	[SchemeNormShift]      = { "#fabd2f", "#282828" }, // shift keys
	[SchemeNormABC]        = { "#ebdbb2", "#3c3836" }, // letters
	[SchemeNormABCShift]   = { "#fabd2f", "#3c3836" }, // shift+letters
	[SchemePress]          = { "#282828", "#b8bb26" }, // key press highlight
	[SchemePressShift]     = { "#282828", "#fabd2f" }, // key press + shift
	[SchemeHighlight]      = { "#ebdbb2", "#458588" }, // highlight row
	[SchemeHighlightShift] = { "#282828", "#83a598" }, // highlight+shift
	[SchemeOverlay]        = { "#ebdbb2", "#1d2021" }, // overlay layer
	[SchemeOverlayShift]   = { "#fabd2f", "#1d2021" },
	[SchemeWindow]         = { "#ebdbb2", "#282828" }, // window bg/fg
};
