// FUN_0051aab0  Windows 0x51aab0

void __fastcall FUN_0051aab0(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_490 [144];
  undefined1 local_400 [1024];
  
  FUN_00404380(local_400,0x400,"%s; LINE NO: %d:",param_1,DAT_008b800c);
  FUN_00452e60(local_400);
  FUN_0056f640(local_490,&DAT_00811cc8);
  FUN_00452ed0();
  piVar1 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))(local_400);
  (**(code **)(*piVar1 + 0x28))(&DAT_007bf1fc);
  DAT_008b8010 = 1;
  return;
}

