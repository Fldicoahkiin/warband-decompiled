// FUN_00744b00  Windows 0x744b00

void __thiscall FUN_00744b00(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_006ae0d0(param_2);
  uVar1 = *(uint *)(param_1 + 0x4c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_2 + 0x48)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x44),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0x48) * 4,0x18);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0x40000000 | *(uint *)(param_2 + 0x48);
  }
  iVar5 = *(int *)(param_2 + 0x48);
  puVar3 = *(undefined4 **)(param_1 + 0x44);
  *(int *)(param_1 + 0x48) = iVar5;
  if (0 < iVar5) {
    iVar4 = *(int *)(param_2 + 0x44) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

