// FUN_007b3430  Windows 0x7b3430

void FUN_007b3430(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  
  uVar1 = DAT_0086baa4;
  *in_EAX = DAT_0086baa0;
  uVar2 = DAT_0086baa8;
  in_EAX[1] = uVar1;
  uVar1 = DAT_0086baac;
  in_EAX[2] = uVar2;
  in_EAX[3] = uVar1;
  return;
}

