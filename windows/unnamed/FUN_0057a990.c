// FUN_0057a990  Windows 0x57a990

int __fastcall FUN_0057a990(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x3ff;
  puVar1 = (undefined4 *)(param_1 + 0x34);
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x27;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 0x3ff;
  puVar1 = (undefined4 *)(param_1 + 0x27034);
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x27;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00452e40((undefined4 *)(param_1 + 0x4e02c));
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}

