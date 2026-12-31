// FUN_00594a90  Windows 0x594a90

void __fastcall FUN_00594a90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    for (; puVar2 != puVar1; puVar2 = puVar2 + 0x842) {
      (**(code **)*puVar2)(0);
    }
    FUN_00624159(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

