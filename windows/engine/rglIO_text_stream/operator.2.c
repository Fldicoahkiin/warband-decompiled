// rglIO_text_stream::operator>>(unsigned long long&)  Windows 0x4399b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_004399b0(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 local_2004 [4];
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x4399ba;
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    uVar3 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",uVar3);
  }
  FUN_004539c0(local_2000,local_2004);
  uVar2 = FUN_00626c10(local_2000);
  *param_2 = uVar2;
  return param_1;
}

