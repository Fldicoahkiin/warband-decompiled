// send_https_message_to_server(rglString const&, rglString const&)  Windows 0x47e610

undefined4 FUN_0047e610(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_004536e0(&DAT_00dd09b8);
  FUN_00452e60("handlerservers.ashx?type=");
  FUN_00453740(local_90);
  FUN_00452ed0();
  FUN_00453740(param_2);
  if (0 < *(int *)(param_3 + 0xc)) {
    FUN_00453740(param_3);
  }
  FUN_0047dec0(param_1,local_120);
  FUN_00452ed0();
  return param_1;
}

