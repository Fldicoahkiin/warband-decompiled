// FUN_100834db0  macOS 0x100834db0

void FUN_100834db0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long in_RCX;
  undefined4 *in_R8;
  
  uVar1 = *(undefined4 *)(in_RCX + 0x40);
  uVar2 = *(undefined4 *)(in_RCX + 0x48);
  *in_R8 = *(undefined4 *)(in_RCX + 0x38);
  in_R8[1] = uVar1;
  in_R8[2] = uVar2;
  in_R8[3] = 0;
  return;
}

