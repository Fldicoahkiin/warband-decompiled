// FUN_10078b3c0  macOS 0x10078b3c0

void FUN_10078b3c0(long param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long local_40;
  int local_38;
  undefined4 uStack_34;
  
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 == (long *)0x0) {
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0x80000000;
    FUN_1007fb270(&DAT_103b87f60,&local_40,0x20,0x10);
    iVar4 = 0;
    FUN_10078b1d0(param_1,param_2,0,&local_40);
    uVar2 = CONCAT44(uStack_34,local_38);
    if (0 < local_38) {
      lVar3 = 8;
      do {
        (**(code **)(*param_3 + 0x10))(param_3,*(undefined8 *)(local_40 + lVar3),0);
        uVar2 = CONCAT44(uStack_34,local_38);
        lVar3 = lVar3 + 0x10;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_38);
    }
    local_38 = 0;
    if (-1 < (long)uVar2) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uVar2 >> 0x20) << 4);
    }
  }
  else {
    (**(code **)(*plVar1 + 0xb0))(plVar1,param_2,param_3);
  }
  return;
}

