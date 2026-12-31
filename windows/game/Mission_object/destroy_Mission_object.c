// Mission_object::~Mission_object()  Windows 0x46c180

int __thiscall FUN_0046c180(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_2 & 2) == 0) {
    FUN_0046c060();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + -4) * 0x298 + param_1);
  iVar1 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar1) {
    puVar2 = puVar3 + 0xa1;
    do {
      puVar3 = puVar3 + -0xa6;
      if (puVar2[-0xa6] != 0) {
        FUN_00624159(puVar2[-0xa6]);
      }
      puVar2[-0xa6] = 0;
      puVar2[-0xa5] = 0;
      puVar2[-0xa4] = 0;
      FUN_00452ed0();
      iVar1 = iVar1 + -1;
      *puVar3 = rglSimple_game_object::vftable;
      puVar2 = puVar2 + -0xa6;
    } while (-1 < iVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

