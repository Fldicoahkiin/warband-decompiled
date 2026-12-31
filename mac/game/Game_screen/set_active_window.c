// Game_screen::set_active_window(int)  macOS 0x1009249b0

void FUN_1009249b0(long param_1,int param_2)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  
  FUN_100924a7c(&DAT_10383a160,0,1);
  cVar2 = (**(code **)(**(long **)(param_1 + (long)param_2 * 8) + 0x50))();
  if (cVar2 != '\0') {
    lVar3 = *(long *)(param_1 + 0x128);
    if (lVar3 != 0) {
      do {
        uVar1 = lVar3 + -1 + *(long *)(param_1 + 0x120);
        (**(code **)(**(long **)(param_1 +
                                (long)*(int *)(*(long *)(*(long *)(param_1 + 0x108) +
                                                        (uVar1 >> 10) * 8) +
                                              (ulong)((uint)uVar1 & 0x3ff) * 4) * 8) + 0x10))();
        FUN_100924b38(param_1 + 0x100);
        lVar3 = *(long *)(param_1 + 0x128);
      } while (lVar3 != 0);
    }
    FUN_100a20e36(&DAT_10383a160);
  }
  if (DAT_1018450d0 != (undefined8 *)0x0) {
    DAT_1018450d0[1] = *DAT_1018450d0;
    DAT_1018450d0 = (undefined8 *)0x0;
  }
  FUN_100924b96(param_1,param_2);
  return;
}

