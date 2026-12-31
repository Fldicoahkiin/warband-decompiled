// FUN_00673a60  Windows 0x673a60

int __fastcall FUN_00673a60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1 + 0xc4);
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645cf0((iVar2 + 1) * 0x40,0x26);
  puVar4 = *(undefined4 **)(param_1 + 0xc0);
  iVar2 = *(int *)(param_1 + 0xc4) << 4;
  puVar3 = puVar1;
  if (0 < iVar2) {
    do {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + 1;
    } while (iVar2 != 0);
  }
  FUN_00673350();
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
  *(undefined4 **)(param_1 + 0xc0) = puVar1;
  *(undefined1 *)(param_1 + 0xbd) = 1;
  return *(int *)(param_1 + 0xc4) * 0x40 + -0x40 + *(int *)(param_1 + 0xc0);
}

