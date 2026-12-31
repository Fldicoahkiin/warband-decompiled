// FUN_1000262a0  macOS 0x1000262a0

int FUN_1000262a0(long *param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  lVar1 = param_1[4];
  iVar4 = 0;
  if (0 < (int)lVar1) {
    bVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = (**(code **)(*param_1 + 0x78))(param_1,bVar3);
      iVar4 = iVar4 + iVar2;
      bVar3 = bVar3 + 1;
    } while ((int)(uint)bVar3 < (int)lVar1);
  }
  return iVar4;
}

