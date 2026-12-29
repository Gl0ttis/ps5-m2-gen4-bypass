#pragma once

// __int64 __fastcall sceRegMgrGetInt(unsigned int key, __int64 value)
int sceRegMgrGetInt(unsigned int key, int *value);

// __int64 __fastcall sceRegMgrSetInt(unsigned int key, int value)
int sceRegMgrSetInt(unsigned int key, int value);
