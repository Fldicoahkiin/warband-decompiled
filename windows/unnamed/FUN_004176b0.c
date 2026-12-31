// FUN_004176b0  Windows 0x4176b0

undefined4 * __fastcall FUN_004176b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0xfff;
  puVar1 = param_1;
  do {
    FUN_00452e40(puVar1);
    FUN_00452e40(puVar1 + 0x24);
    puVar1 = puVar1 + 0x48;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x48000] = 0;
  return param_1;
}

