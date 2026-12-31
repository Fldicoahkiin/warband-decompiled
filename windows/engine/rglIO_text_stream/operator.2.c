// rglIO_text_stream::operator>>(unsigned long long&)  Windows 0x4399b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall
FUN_004399b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_1ffc [4];
  char acStack_1ff8 [8180];
  undefined4 uStack_4;
  
  uStack_4 = 0x4399ba;
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    cVar1 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",cVar1);
  }
  FUN_004539c0(acStack_1ff8,auStack_1ffc);
  uVar2 = FUN_00626c10(acStack_1ff8);
  *param_4 = (char)uVar2;
  return param_1;
}

