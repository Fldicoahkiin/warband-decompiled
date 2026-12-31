// Starting_window::deactivate()  Windows 0x584000

void __fastcall FUN_00584000(int param_1)

{
  DWORD DVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x3bc);
  DVar1 = timeGetTime();
  *piVar3 = DVar1 - *piVar3;
  FUN_0045c160(0x86c2a8);
  piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("loading time: ");
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))(piVar3);
  (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
  DAT_008b8544 = 1;
  return;
}

