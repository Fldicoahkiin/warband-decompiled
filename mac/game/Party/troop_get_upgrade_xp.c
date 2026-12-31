// Party::troop_get_upgrade_xp(int) const  macOS 0x10090ffca

ulong FUN_10090ffca(long param_1,int param_2)

{
  char cVar1;
  ulong uVar2;
  
  if (param_2 < 0) {
    uVar2 = 1000;
  }
  else {
    DAT_10145d678 = 1000;
    cVar1 = FUN_1008eb6ae(param_1,0x2b,param_2,0);
    if (cVar1 == '\0') {
      uVar2 = (ulong)(uint)(int)((float)*(int *)(&DAT_100b50fac +
                                                (long)*(int *)(*(long *)(param_1 + 0x141a8) + 0x2e8
                                                              + (long)param_2 * 0x1070) * 4) * 0.006
                                + 30.0);
    }
    else {
      uVar2 = DAT_10145d678 & 0xffffffff;
    }
  }
  return uVar2;
}

