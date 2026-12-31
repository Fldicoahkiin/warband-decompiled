// FUN_100850b30  macOS 0x100850b30

long FUN_100850b30(long param_1,char *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = 0;
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(param_1 + 0x38) <= (int)uVar3) {
        uVar5 = uVar3 & 0xffffffff;
        break;
      }
      uVar5 = uVar3 + 1;
      lVar6 = uVar3 * 8;
      uVar3 = uVar5;
    } while (*(long *)(*(long *)(param_1 + 0x30) + lVar6) != param_3);
  }
  if ((int)uVar5 < *(int *)(param_1 + 0x38)) {
    lVar6 = (long)(int)uVar5 << 3;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x30) + lVar6);
      if ((param_2 == (char *)0x0) ||
         (iVar2 = _strcmp(param_2,(char *)(*(ulong *)(lVar1 + 0x10) & 0xfffffffffffffffe)),
         iVar2 == 0)) {
        return lVar1;
      }
      lVar6 = lVar6 + 8;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar4;
    } while ((int)uVar4 < *(int *)(param_1 + 0x38));
  }
  return 0;
}

