// Terrain_gen_window::set_enabled_text(rglSimple_button*)  Windows 0x58e4c0

void FUN_0058e4c0(int *param_1)

{
  int iVar1;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [144];
  
  iVar1 = (**(code **)(*param_1 + 0x44))();
  if (iVar1 == 0) {
    FUN_00452e60("Disabled");
    (**(code **)(*param_1 + 200))(auStack_98,auStack_90);
    FUN_00452ed0();
    return;
  }
  FUN_00452e60("Enabled");
  (**(code **)(*param_1 + 200))(auStack_98,auStack_90);
  FUN_00452ed0();
  return;
}

