// FUN_10083b2b0  macOS 0x10083b2b0

void FUN_10083b2b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_RCX;
  undefined4 *in_R8;
  
  uVar1 = in_RCX[2];
  uVar2 = in_RCX[4];
  *in_R8 = *in_RCX;
  in_R8[1] = uVar1;
  in_R8[2] = uVar2;
  in_R8[3] = 0;
  return;
}

