// Game::get_troop_join_cost(int)  macOS 0x1009c3a34

ulong FUN_1009c3a34(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  
  if (param_2 < 0) {
    uVar3 = 0;
  }
  else {
    DAT_10145d678 = 0;
    cVar1 = FUN_1008eb6ae(param_1,0xd,param_2,*(undefined4 *)(param_1 + 0x738));
    if (cVar1 == '\0') {
      iVar2 = FUN_1009c7426(param_1,param_2);
      uVar3 = (ulong)(uint)(int)((float)iVar2 * 5.0 + 2.0);
    }
    else {
      uVar3 = DAT_10145d678 & 0xffffffff;
    }
  }
  return uVar3;
}

