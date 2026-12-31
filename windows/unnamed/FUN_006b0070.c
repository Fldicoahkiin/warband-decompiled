// FUN_006b0070  Windows 0x6b0070

void __thiscall FUN_006b0070(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x80);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_2 + 0x7c)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x78),uVar1 << 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0x7c) << 4,0x18);
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0x40000000 | *(uint *)(param_2 + 0x7c);
  }
  iVar5 = *(int *)(param_2 + 0x7c);
  puVar3 = *(undefined4 **)(param_1 + 0x78);
  *(int *)(param_1 + 0x7c) = iVar5;
  if (0 < iVar5) {
    iVar4 = *(int *)(param_2 + 0x78) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar3);
      puVar3[3] = *(undefined4 *)(iVar4 + 0xc + (int)puVar3);
      puVar3 = puVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

