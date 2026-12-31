// append_module_dir_path(rglString&)  Windows 0x56d330

void FUN_0056d330(void *param_1)

{
  undefined4 *puVar1;
  undefined1 local_90 [144];
  
  if (DAT_008b8041 == '\0') {
    FUN_00453000(&DAT_007c0dd8);
    FUN_00452e60("Modules/");
    FUN_00453740(local_90);
    FUN_00452ed0();
    FUN_00453740(&DAT_02dab5d0);
    FUN_00452e60(&DAT_0080e0c0);
  }
  else {
    FUN_004536e0(&DAT_02dab5d0);
    puVar1 = (undefined4 *)FUN_005667a0(local_90);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    FUN_00452e60(&DAT_0080e0c0);
  }
  FUN_00453740(local_90);
  FUN_00452ed0();
  return;
}

