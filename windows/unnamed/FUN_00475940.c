// FUN_00475940  Windows 0x475940

void __fastcall FUN_00475940(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (*(undefined4 **)(param_1 + 4) != puVar1) {
    uVar2 = FUN_00474980(puVar1,puVar1,*(undefined4 **)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return;
}

