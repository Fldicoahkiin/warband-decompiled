// Game_screen::pop_active_window()  macOS 0x10092978e

void FUN_10092978e(void)

{
  ulong uVar1;
  byte bVar2;
  
  FUN_100924a7c(&DAT_10383a160,0,1);
  uVar1 = DAT_101846c40 + -1 + DAT_101846c38;
  (**(code **)(*(long *)(&DAT_101846b18)
                        [*(int *)(*(long *)(DAT_101846c20 + (uVar1 >> 10) * 8) +
                                 (ulong)((uint)uVar1 & 0x3ff) * 4)] + 0x10))();
  FUN_100924b38(&DAT_101846c18);
  if (DAT_101846c40 == 0) {
    return;
  }
  uVar1 = DAT_101846c40 + -1 + DAT_101846c38;
  (**(code **)(*(long *)(&DAT_101846b18)
                        [*(int *)(*(long *)(DAT_101846c20 + (uVar1 >> 10) * 8) +
                                 (ulong)((uint)uVar1 & 0x3ff) * 4)] + 0x28))();
  uVar1 = DAT_101846c40 + -1 + DAT_101846c38;
  bVar2 = (**(code **)(*(long *)(&DAT_101846b18)
                                [*(int *)(*(long *)(DAT_101846c20 + (uVar1 >> 10) * 8) +
                                         (ulong)((uint)uVar1 & 0x3ff) * 4)] + 0x58))();
  DAT_10383ada8 = bVar2;
  _SDL_ShowCursor(bVar2);
  _SDL_SetRelativeMouseMode(bVar2 ^ 1);
  return;
}

