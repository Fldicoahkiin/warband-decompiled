// FUN_006b1080  Windows 0x6b1080

int __fastcall FUN_006b1080(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x160,0x31);
  *(undefined2 *)(iVar2 + 4) = 0x160;
  iVar2 = FUN_006b0bb0(*(undefined4 *)(param_1 + 0x10),param_1 + 0xa0,
                       *(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(uint *)(iVar2 + 0x90);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x8c)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iVar2 + 0x88),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(*(int *)(param_1 + 0x8c) * 4,0x18);
    *(undefined4 *)(iVar2 + 0x88) = uVar3;
    *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) & 0x40000000 | *(uint *)(param_1 + 0x8c);
  }
  iVar5 = *(int *)(param_1 + 0x8c);
  puVar4 = *(undefined4 **)(iVar2 + 0x88);
  *(int *)(iVar2 + 0x8c) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(param_1 + 0x88) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)(iVar2 + 0x9c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x98)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iVar2 + 0x94),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(*(int *)(param_1 + 0x98) * 4,0x18);
    *(undefined4 *)(iVar2 + 0x94) = uVar3;
    *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) & 0x40000000 | *(uint *)(param_1 + 0x98);
  }
  iVar5 = *(int *)(param_1 + 0x98);
  puVar4 = *(undefined4 **)(iVar2 + 0x94);
  *(int *)(iVar2 + 0x98) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(param_1 + 0x94) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_006b0070(param_1);
  return iVar2;
}

