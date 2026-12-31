// FUN_006db670  Windows 0x6db670

undefined4 __thiscall FUN_006db670(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + 0x60), iVar2 == 0)) {
    if (*(ushort *)(param_1 + 0x20) < 2) {
      return 0;
    }
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) - 1;
    *(undefined2 *)(param_3 + 0x20) = 1;
    return 1;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar2;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + iVar2;
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 4);
  *(short *)(param_1 + 0x20) = (short)iVar2;
  iVar3 = *(int *)(*(int *)(param_3 + 0x14) + 0x18);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x5c) + iVar5 * 4);
      *(undefined2 *)(iVar4 + 0x20) = *(undefined2 *)(iVar3 + 0x2c);
      if (*(uint *)(iVar3 + 0x2c) == (*(uint *)(iVar3 + 0x30) & 0x3fffffff)) {
        FUN_00645410((int *)(iVar3 + 0x28),4);
      }
      *(int *)(*(int *)(iVar3 + 0x28) + *(int *)(iVar3 + 0x2c) * 4) = iVar4;
      *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  iVar2 = *(int *)(iVar1 + 100);
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(iVar1 + 0x5c),iVar2 * 4,0x18);
  }
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(uint *)(iVar1 + 100) = *(uint *)(iVar1 + 100) & 0xc0000000 | 0x80000000;
  return 1;
}

