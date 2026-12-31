// FUN_100026a20  macOS 0x100026a20

void FUN_100026a20(long param_1,long *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x20);
  if (0 < iVar4) {
    uVar2 = *(uint *)(param_2 + 1);
    lVar3 = 0;
    do {
      uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x18) + lVar3);
      if (uVar2 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_2,8);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(undefined8 *)(*param_2 + (long)(int)uVar2 * 8) = uVar1;
      uVar2 = (int)param_2[1] + 1;
      *(uint *)(param_2 + 1) = uVar2;
      lVar3 = lVar3 + 0x60;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

