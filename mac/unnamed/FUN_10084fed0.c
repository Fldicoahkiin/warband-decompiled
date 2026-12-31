// FUN_10084fed0  macOS 0x10084fed0

void FUN_10084fed0(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar2 = 0;
  while (lVar2 = (**(code **)(lVar3 + 0x78))(param_1,0,lVar2), lVar2 != 0) {
    FUN_10084fed0(lVar2);
    lVar3 = *param_1;
  }
  for (lVar3 = (**(code **)(*param_1 + 0x50))(param_1,0,0,0); lVar3 != 0;
      lVar3 = (**(code **)(*param_1 + 0x50))(param_1,0,0,lVar3)) {
    uVar1 = *(uint *)(param_2 + 1);
    if (uVar1 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_2,8);
      uVar1 = *(uint *)(param_2 + 1);
    }
    *(long *)(*param_2 + (long)(int)uVar1 * 8) = lVar3;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  }
  return;
}

