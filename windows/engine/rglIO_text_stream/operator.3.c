// rglIO_text_stream::operator>>(long long&)  Windows 0x439a90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00439a90(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uStack_200c;
  undefined4 local_2004;
  char local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x439a9a;
  cVar2 = FUN_004532b0();
  if (cVar2 == '\0') {
    uVar3 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",uVar3);
  }
  FUN_004539c0(local_2000,&local_2004);
  uStack_200c = (uint)(local_2000[0] == '-');
  *param_2 = 0;
  param_2[1] = 0;
  uVar5 = 1;
  while ((int)uStack_200c <= local_2004 + -1) {
    uVar4 = __allmul(local_2000[local_2004 + -1] + -0x30,local_2000[local_2004 + -1] + -0x30 >> 0x1f
                     ,uVar5);
    uVar1 = *param_2;
    *param_2 = *param_2 + (uint)uVar4;
    param_2[1] = param_2[1] + (int)((ulonglong)uVar4 >> 0x20) + (uint)CARRY4(uVar1,(uint)uVar4);
    uVar5 = __allmul(uVar5,10,0);
    local_2004 = local_2004 + -1;
  }
  if (local_2000[0] == '-') {
    uVar1 = *param_2;
    *param_2 = -uVar1;
    param_2[1] = -(param_2[1] + (uint)(uVar1 != 0));
  }
  return param_1;
}

