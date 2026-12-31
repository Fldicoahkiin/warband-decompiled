// FUN_00566560  Windows 0x566560

void __thiscall FUN_00566560(int param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      SteamAPI_UnregisterCallback(param_1);
    }
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
    *(int *)(param_1 + 0xc) = param_2;
    *(int *)(param_1 + 0x10) = param_3;
    SteamAPI_RegisterCallback(param_1,0x73);
  }
  return;
}

