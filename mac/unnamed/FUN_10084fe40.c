// FUN_10084fe40  macOS 0x10084fe40

void FUN_10084fe40(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long local_20;
  int local_18;
  undefined4 uStack_14;
  
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0x80000000;
  FUN_10084fed0(param_1,&local_20);
  uVar2 = CONCAT44(uStack_14,local_18);
  lVar3 = 0;
  if (0 < local_18) {
    do {
      plVar1 = *(long **)(local_20 + lVar3 * 8);
      (**(code **)(*plVar1 + 0x78))(plVar1,param_2);
      lVar3 = lVar3 + 1;
      uVar2 = CONCAT44(uStack_14,local_18);
    } while ((int)lVar3 < local_18);
  }
  local_18 = 0;
  if (-1 < (long)uVar2) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_20,(uVar2 >> 0x20) << 3);
  }
  return;
}

