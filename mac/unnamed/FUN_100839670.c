// FUN_100839670  macOS 0x100839670

void FUN_100839670(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long in_RCX;
  undefined4 *in_R8;
  
  uVar1 = *(undefined4 *)(in_RCX + 0x80);
  uVar2 = *(undefined4 *)(in_RCX + 0x88);
  *in_R8 = *(undefined4 *)(in_RCX + 0x78);
  in_R8[1] = uVar1;
  in_R8[2] = uVar2;
  in_R8[3] = 0;
  return;
}

