// FUN_10083ee40  macOS 0x10083ee40

void FUN_10083ee40(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long in_RCX;
  undefined4 *in_R8;
  
  uVar1 = *(undefined4 *)(in_RCX + 0x18);
  uVar2 = *(undefined4 *)(in_RCX + 0x20);
  *in_R8 = *(undefined4 *)(in_RCX + 0x10);
  in_R8[1] = uVar1;
  in_R8[2] = uVar2;
  in_R8[3] = 0;
  return;
}

