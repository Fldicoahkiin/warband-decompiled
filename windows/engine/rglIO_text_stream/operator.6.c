// rglIO_text_stream::operator>>(rglStream_manip const&)  Windows 0x439c90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00439c90(undefined4 param_1,float *param_2)

{
  char cVar1;
  undefined4 uVar2;
  double dVar3;
  undefined1 local_2004 [4];
  char local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x439c9a;
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    uVar2 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",uVar2);
  }
  FUN_004539c0(local_2000,local_2004);
  dVar3 = _atof(local_2000);
  *param_2 = (float)dVar3;
  return param_1;
}

