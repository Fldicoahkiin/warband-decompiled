// FUN_00461290  Windows 0x461290

void __fastcall FUN_00461290(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0x4950) = 0;
  *(undefined4 *)(param_1 + 0x4954) = 0;
  puVar3 = (undefined4 *)(param_1 + 0x790c);
  puVar2 = (undefined4 *)(param_1 + 0xe758);
  iVar1 = 0x20;
  do {
    puVar2[-0x20] = 0x49742400;
    *puVar2 = 0x3dcccccd;
    FUN_0041f740();
    FUN_0040a580();
    *puVar3 = 0;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 0xde;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

