// 10712 (EventSystem_TickModules) - auto-decompiled cmod
// Source of truth: sibling .wat file
//
// Drop-in cmods/*.c candidate (compilable in this project).
// Verify behavior against the .wat before relying on it.
#include "mod.h"

#if false
extern void origEventSystem_TickModules(int self, int method);
void EventSystem_TickModules(int self, int method) {
	// will run 60 times per second if focused
	print("tick");
	origEventSystem_TickModules(self, method);
}
#else
#endif