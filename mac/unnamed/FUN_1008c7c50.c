// FUN_1008c7c50  macOS 0x1008c7c50

int FUN_1008c7c50(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined4 local_30 [2];
  
  lVar4 = (long)param_2 * 0x10 + 0x18;
  do {
    param_2 = param_2 + 1;
    if (*(int *)(param_1 + 0x28) <= param_2) {
      return -1;
    }
    lVar1 = *(long *)(param_1 + 0x10);
    lVar2 = *(long *)(param_1 + 0x20);
    local_30[0] = DAT_1012c0e90;
    iVar3 = FUN_1007a58e0((long)*(int *)(lVar2 + -8 + lVar4) * 0x10 + lVar1,
                          (long)*(int *)(lVar2 + -4 + lVar4) * 0x10 + lVar1,
                          (long)*(int *)(lVar2 + lVar4) * 0x10 + lVar1,local_30);
    lVar4 = lVar4 + 0x10;
  } while (iVar3 != 0);
  return param_2;
}

