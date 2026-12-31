// Game_screen::push_active_window(int)  macOS 0x100924b96

void FUN_100924b96(long param_1,int param_2)

{
  ulong uVar1;
  byte bVar2;
  int local_1c;
  
  local_1c = param_2;
  FUN_100924a7c(&DAT_10383a160,0,1);
  FUN_100924c36(param_1 + 0x100,&local_1c);
  (**(code **)(**(long **)(param_1 + (long)local_1c * 8) + 0x18))();
  uVar1 = *(long *)(param_1 + 0x128) + -1 + *(long *)(param_1 + 0x120);
  bVar2 = (**(code **)(**(long **)(param_1 +
                                  (long)*(int *)(*(long *)(*(long *)(param_1 + 0x108) +
                                                          (uVar1 >> 10) * 8) +
                                                (ulong)((uint)uVar1 & 0x3ff) * 4) * 8) + 0x58))();
  DAT_10383ada8 = bVar2;
  _SDL_ShowCursor(bVar2);
  _SDL_SetRelativeMouseMode(bVar2 ^ 1);
  return;
}

