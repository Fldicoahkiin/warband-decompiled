// FUN_00645c70  Windows 0x645c70

void __fastcall FUN_00645c70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + -0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + -0xc);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + -8);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + -4);
  FUN_00645b20((undefined4 *)(iVar2 + -0x10),(iVar1 - iVar2) + 0x10,0x18);
  return;
}

