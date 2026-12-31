// Network_manager::send_https_request(rglString const&)  Windows 0x47dec0

undefined4 * FUN_0047dec0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_120 [36];
  undefined1 local_90 [144];
  
  FUN_00452e40(param_1);
  FUN_00452e40(local_120);
  uVar1 = FUN_00452f30();
  FUN_00452e60(uVar1);
  iVar2 = FUN_00564ab0(local_90,0,0,local_120,1);
  FUN_00452ed0();
  if (iVar2 == 0) {
    FUN_00452fb0(param_1,local_120);
  }
  else {
    FUN_00453000("ERROR");
  }
  FUN_00452ed0();
  return param_1;
}

