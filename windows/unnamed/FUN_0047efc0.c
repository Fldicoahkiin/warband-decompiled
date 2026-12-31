// FUN_0047efc0  Windows 0x47efc0

undefined4 FUN_0047efc0(undefined4 param_1)

{
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_004536e0(&DAT_00dd09b8);
  FUN_00452e60("handlerservers.ashx?type=");
  FUN_00453740(local_90);
  FUN_00452ed0();
  FUN_00453740(param_1);
  if (0 < *(int *)(unaff_ESI + 0xc)) {
    FUN_00453740(unaff_ESI);
  }
  FUN_0047ecf0(unaff_EDI,local_120);
  FUN_00452ed0();
  return unaff_EDI;
}

