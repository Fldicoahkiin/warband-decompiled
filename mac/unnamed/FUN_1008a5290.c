// FUN_1008a5290  macOS 0x1008a5290

long FUN_1008a5290(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar3 = 0;
    lVar4 = 0;
    do {
      lVar2 = *(long *)(param_1 + 0x28);
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_2 + lVar4) = *(undefined4 *)(lVar2 + lVar4);
      *(undefined4 *)(param_2 + 4 + lVar4) = *(undefined4 *)(lVar2 + 4 + lVar4);
      *(undefined4 *)(param_2 + 8 + lVar4) = *(undefined4 *)(lVar2 + 8 + lVar4);
      *(undefined4 *)(param_2 + 0xc + lVar4) = uVar1;
      lVar4 = lVar4 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x30));
  }
  return param_2;
}

