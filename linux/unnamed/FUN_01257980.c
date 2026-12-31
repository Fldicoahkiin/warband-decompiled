// FUN_01257980  Linux 0x1257980

undefined8 FUN_01257980(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = (long)*(char *)(*param_1 + 5) + *param_1;
  lVar5 = (long)*(char *)(*param_2 + 5) + *param_2;
  uVar3 = 1;
  iVar1 = *(int *)(lVar5 + 0x134 + (long)*(char *)(lVar5 + 0x20));
  iVar2 = *(int *)(lVar4 + 0x134 + (long)*(char *)(lVar4 + 0x20));
  if ((iVar2 < iVar1) || (uVar3 = 0, iVar2 != iVar1)) {
    return uVar3;
  }
  lVar5 = (long)*(char *)(param_1[1] + 5) + param_1[1];
  lVar4 = param_2[1] + (long)*(char *)(param_2[1] + 5);
  return CONCAT71((int7)((ulong)lVar4 >> 8),
                  *(int *)(lVar5 + 0x134 + (long)*(char *)(lVar5 + 0x20)) <
                  *(int *)(lVar4 + 0x134 + (long)*(char *)(lVar4 + 0x20)));
}

