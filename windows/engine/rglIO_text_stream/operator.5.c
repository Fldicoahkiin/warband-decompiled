// rglIO_text_stream::operator>>(rglString&)  Windows 0x439c20

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00439c20(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_2004 [4];
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x439c2a;
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    uVar2 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",uVar2);
  }
  FUN_004539c0(local_2000,local_2004);
  iVar3 = FUN_00626c10(local_2000);
  *(bool *)param_2 = iVar3 != 0;
  return param_1;
}

