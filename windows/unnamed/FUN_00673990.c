// FUN_00673990  Windows 0x673990

int __fastcall FUN_00673990(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0xb4) = param_1 + 0x20;
    *(undefined4 *)(param_1 + 0xb8) = 1;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    return *(int *)(param_1 + 0xb4);
  }
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645cf0((iVar1 * 3 + 3) * 0x20,0x26);
  puVar2 = *(undefined4 **)(param_1 + 0xb4);
  uVar4 = (uint)(*(int *)(param_1 + 0xb8) * 0x60) >> 4;
  if (uVar4 != 0) {
    puVar3 = (undefined4 *)(iVar1 + 8);
    do {
      puVar3[-2] = *puVar2;
      puVar3[-1] = puVar2[1];
      *puVar3 = puVar2[2];
      puVar3[1] = puVar2[3];
      puVar3 = puVar3 + 4;
      puVar2 = puVar2 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_00673320();
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  *(int *)(param_1 + 0xb4) = iVar1;
  *(undefined1 *)(param_1 + 0xbc) = 1;
  return *(int *)(param_1 + 0xb8) * 0x60 + -0x60 + *(int *)(param_1 + 0xb4);
}

