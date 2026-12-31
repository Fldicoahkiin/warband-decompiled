// Item::refill(int)  macOS 0x1008db4a0

void FUN_1008db4a0(int *param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((0 < (long)*param_1) &&
     (uVar2 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*param_1 * 0xd28), uVar2 < 0x14)) {
    if ((0x70660UL >> (uVar2 & 0x3f) & 1) == 0) {
      if ((0x80082UL >> (uVar2 & 0x3f) & 1) == 0) {
        return;
      }
      uVar1 = FUN_1008db5c2(param_1);
      uVar3 = 0xffff0000;
    }
    else {
      if (param_2 == 0) {
        param_1[1] = param_1[1] & 0xffffff00;
        return;
      }
      uVar4 = param_1[1] & 0xff;
      uVar1 = FUN_1008db542(param_1);
      uVar3 = uVar4 - param_2;
      if ((int)uVar1 < (int)uVar3) {
        uVar3 = uVar1;
      }
      uVar1 = 0;
      if (-1 < (int)(uVar4 - param_2)) {
        uVar1 = uVar3;
      }
      uVar3 = 0xffffff00;
    }
    param_1[1] = uVar3 & param_1[1] | uVar1;
  }
  return;
}

