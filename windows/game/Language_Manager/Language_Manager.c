// Language_Manager::Language_Manager()  Windows 0x59b330

int __fastcall FUN_0059b330(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0xdf2;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 0xdf2;
  puVar1 = (undefined4 *)(param_1 + 0xdf38);
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 0xdf2;
  puVar1 = (undefined4 *)(param_1 + 0x1be68);
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00452e40((undefined4 *)(param_1 + 0x29d90));
  FUN_00452e40((undefined4 *)(param_1 + 0x29e20));
  FUN_005996d0();
  FUN_00453000("STR NOT FOUND");
  return param_1;
}

