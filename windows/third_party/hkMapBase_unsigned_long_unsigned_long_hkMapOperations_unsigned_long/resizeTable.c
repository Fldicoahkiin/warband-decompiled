// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::resizeTable(hkMemoryAllocator&, int)  Windows 0x655b80

void __thiscall FUN_00655b80(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_1[1];
  iVar2 = *param_1;
  iVar5 = param_1[2] + 1;
  TlsGetValue(DAT_02dad240);
  iVar4 = FUN_00645ab0(param_2 * 8,0x18);
  *param_1 = iVar4;
  iVar4 = 0;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*param_1 + iVar4 * 8) = 0xffffffff;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  param_1[2] = param_2 + -1;
  iVar4 = 0;
  param_1[1] = 0;
  if (0 < iVar5) {
    do {
      iVar3 = *(int *)(iVar2 + iVar4 * 8);
      if (iVar3 != -1) {
        FUN_006555a0(iVar3,*(undefined4 *)(iVar2 + 4 + iVar4 * 8));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iVar2,iVar5 * 8,0x18);
  }
  return;
}

