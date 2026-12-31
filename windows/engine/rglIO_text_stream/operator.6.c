// rglIO_text_stream::operator>>(rglStream_manip const&)  Windows 0x439c90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall
FUN_00439c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  char cVar1;
  double dVar2;
  undefined1 auStack_1ffc [4];
  char acStack_1ff8 [8180];
  undefined4 uStack_4;
  
  uStack_4 = 0x439c9a;
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    cVar1 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",cVar1);
  }
  FUN_004539c0(acStack_1ff8,auStack_1ffc);
  dVar2 = _atof(acStack_1ff8);
  *param_4 = (float)dVar2;
  return param_1;
}

