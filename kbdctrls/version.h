
//
// Version-specific defines and defaults
// as well as potential jumper configs
//

// define the general version of the board here
//
// #define BOARD	31	// default
// #define BOARD	30

// define the Shift lock jumper position here to override the version default
//
// #define SLOCK	13	// default
// #define SLOCK	51

// ----------------------------------------------------------
// Don't change anything below!
//

// debug
#define VALUE_TO_STRING(x) #x
#define VALUE(x) VALUE_TO_STRING(x)
#define VAR_NAME_VALUE(var) #var "="  VALUE(var)

// default board
#ifndef BOARD
#define	BOARD	31
#endif

// --------------------
// Board defaults
//
#if BOARD == 30

#ifndef SLOCK
#define SLOCK	13
#endif

#define	SCAN_FIX	TRUE

#endif // BOARD_R30B

// --------------------
// Board defaults
//
#if BOARD == 31

#ifndef SLOCK
#define SLOCK 	13
#endif

#undef SCAN_FIX

#endif // BOARD_R31A

// ----------------------------------------------------------
// debug
//
#pragma message(VAR_NAME_VALUE(BOARD))
#pragma message(VAR_NAME_VALUE(SLOCK))
#pragma message(VAR_NAME_VALUE(SCAN_FIX))

// ----------------------------------------------------------
// Don't change anything below!
//

#if SLOCK == 51
#define	SLOCK_ROW	3
#define	SLOCK_BIT	0x20
#endif

#if SLOCK == 13
#define	SLOCK_ROW	8
#define	SLOCK_BIT	0x08
#endif


