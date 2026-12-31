// rglIO_text_stream::operator>>(long long&)  Windows 0x439a90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00439a90(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_2004;
  undefined4 local_2000;
  undefined4 uStack_1ffc;
  char acStack_1ff8 [8180];
  undefined4 uStack_4;
  
  uStack_4 = 0x439a9a;
  cVar2 = FUN_004532b0();
  if (cVar2 == '\0') {
    cVar2 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",cVar2);
  }
  FUN_004539c0(acStack_1ff8,&uStack_1ffc);
  local_2004 = (uint)(acStack_1ff8[0] == '-');
  *param_3 = 0;
  param_3[1] = 0;
  uVar4 = 1;
  while ((int)local_2004 <= uStack_1ffc + -1) {
    uVar3 = __allmul(acStack_1ff8[uStack_1ffc + -1] + -0x30,
                     acStack_1ff8[uStack_1ffc + -1] + -0x30 >> 0x1f,uVar4);
    uVar1 = *param_3;
    *param_3 = *param_3 + (uint)uVar3;
    param_3[1] = param_3[1] + (int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4(uVar1,(uint)uVar3);
    uVar4 = __allmul(uVar4,10,0);
    uStack_1ffc = uStack_1ffc + -1;
  }
  if (acStack_1ff8[0] == '-') {
    uVar1 = *param_3;
    *param_3 = -uVar1;
    param_3[1] = -(param_3[1] + (uint)(uVar1 != 0));
  }
  return local_2000;
}

