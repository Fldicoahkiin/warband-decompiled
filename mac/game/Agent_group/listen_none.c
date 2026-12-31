// Agent_group::listen_none(int const&)  macOS 0x100a8351e

void FUN_100a8351e(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar4 = 0;
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != lVar1) {
    lVar3 = 0;
    uVar5 = 0;
    do {
      if (*(int *)(lVar1 + lVar3) == *param_2) {
        _local_38 = CONCAT44(uVar4,0xffffffff);
        FUN_100a8335c(param_1,&local_34,&local_38);
        lVar1 = *(long *)(param_1 + 8);
        lVar2 = *(long *)(param_1 + 0x10);
      }
      uVar5 = uVar5 + 1;
      uVar4 = (undefined4)uVar5;
      lVar3 = lVar3 + 0x10c0;
    } while (uVar5 < (ulong)((lVar2 - lVar1 >> 6) * -0xf4898d5f85bb395));
  }
  return;
}

