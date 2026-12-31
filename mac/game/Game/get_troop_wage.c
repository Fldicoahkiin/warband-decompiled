// Game::get_troop_wage(int)  macOS 0x1009c7426

int FUN_1009c7426(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (-1 < param_2) {
    DAT_10145d678 = 0;
    cVar1 = FUN_1008eb6ae(param_1,0xb,param_2,*(undefined4 *)(param_1 + 0x738));
    if (cVar1 == '\0') {
      if ((*(byte *)(*(long *)(param_1 + 0x141a8) + 0x268 + (long)param_2 * 0x1070) & 0x10) == 0) {
        iVar2 = *(int *)(*(long *)(param_1 + 0x141a8) + 0x2e8 + (long)param_2 * 0x1070);
        iVar2 = (uint)(iVar2 * iVar2) / 0x14 + 0x19;
      }
    }
    else {
      iVar2 = (int)DAT_10145d678;
    }
  }
  return iVar2;
}

