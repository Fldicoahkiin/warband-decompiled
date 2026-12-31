// FUN_100896730  macOS 0x100896730

void FUN_100896730(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  
  *(char *)(param_1 + 0x68) = (char)param_2;
  if (param_2 == 6) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (-1 < *(int *)(param_1 + 100)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x58),
                 *(int *)(param_1 + 100) * 2 & 0x7ffffffe);
    }
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 100) = 0x80000000;
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x50)) {
      lVar3 = *(long *)(param_1 + 0x48);
      iVar2 = 0;
      lVar5 = 0;
      iVar6 = 0;
      do {
        *(int *)(lVar3 + 0x48 + lVar5) = iVar6;
        lVar3 = *(long *)(param_1 + 0x48);
        iVar6 = iVar6 + *(int *)(lVar3 + 0x24 + lVar5);
        lVar5 = lVar5 + 0x50;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x50));
    }
    plVar1 = (long *)(param_1 + 0x58);
    uVar4 = *(uint *)(param_1 + 100);
    if ((int)(uVar4 & 0x3fffffff) < iVar6) {
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar6,2);
      uVar4 = *(uint *)(param_1 + 100);
    }
    if ((int)(uVar4 & 0x3fffffff) < iVar6) {
      iVar2 = (uVar4 & 0x3fffffff) * 2;
      if (iVar2 < iVar6) {
        iVar2 = iVar6;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar2,2);
    }
    iVar2 = *(int *)(param_1 + 0x60);
    if (0 < iVar6 - iVar2) {
      _memset((void *)(*plVar1 + (long)iVar2 * 2),0,(ulong)(uint)((iVar6 + -1) - iVar2) * 2 + 2);
    }
    *(int *)(param_1 + 0x60) = iVar6;
  }
  return;
}

