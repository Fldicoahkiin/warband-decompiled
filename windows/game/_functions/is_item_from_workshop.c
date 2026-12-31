// is_item_from_workshop(rglString)  Windows 0x5666c0

undefined4 FUN_005666c0(void)

{
  int iVar1;
  undefined1 local_90 [144];
  
  FUN_00452e60("(Steam Workshop)");
  iVar1 = FUN_00453bc0(local_90,0);
  FUN_00452ed0();
  if (iVar1 == -1) {
    FUN_00452ed0();
    return 0;
  }
  FUN_00452ed0();
  return 1;
}

