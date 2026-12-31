// Game_keys::get_control_assignment(int, rglString&, bool&)  Windows 0x5464c0

void __thiscall FUN_005464c0(int param_1,int param_2,void *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_90 [144];
  
  iVar1 = *(int *)(param_1 + param_2 * 8);
  if (iVar1 < 0) {
    FUN_00452e60("ui_no_key_assigned");
    puVar2 = (undefined4 *)FUN_0045b0b0(local_90);
    FUN_00452fb0(param_3,puVar2);
    FUN_00452ed0();
    *param_4 = 1;
    return;
  }
  puVar2 = (undefined4 *)FUN_0053e0b0(local_90,iVar1);
  FUN_00452fb0(param_3,puVar2);
  FUN_00452ed0();
  *param_4 = 0;
  return;
}

