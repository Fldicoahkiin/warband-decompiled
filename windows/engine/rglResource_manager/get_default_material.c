// rglResource_manager::get_default_material()  Windows 0x41ebf0

undefined4 __fastcall FUN_0041ebf0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x504) == 0) {
    FUN_00452e60("default");
    uVar1 = FUN_0043d050(local_90);
    *(undefined4 *)(param_1 + 0x504) = uVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x504);
}

