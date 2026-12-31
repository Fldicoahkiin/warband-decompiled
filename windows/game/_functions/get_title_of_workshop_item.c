// get_title_of_workshop_item(rglString)  Windows 0x566720

undefined4 FUN_00566720(undefined4 param_1)

{
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  FUN_00452e60(" (Steam Workshop)");
  local_94 = FUN_00453bc0(local_90,0);
  FUN_00452ed0();
  local_98 = 0;
  FUN_00453c40(param_1,&local_98,&local_94);
  FUN_00452ed0();
  return param_1;
}

