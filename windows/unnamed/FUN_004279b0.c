// FUN_004279b0  Windows 0x4279b0

void __fastcall FUN_004279b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (*(undefined4 **)(param_1 + 0x40) != puVar1) {
    uVar2 = FUN_00415390(puVar1,puVar1,*(undefined4 **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x44) = uVar2;
  }
  return;
}

