// FUN_007b4700  Windows 0x7b4700

void FUN_007b4700(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  
  uVar1 = DAT_0086bab4;
  *in_EAX = DAT_0086bab0;
  uVar2 = DAT_0086bab8;
  in_EAX[1] = uVar1;
  uVar1 = DAT_0086babc;
  in_EAX[2] = uVar2;
  in_EAX[3] = uVar1;
  return;
}

