// FUN_0041b030  Windows 0x41b030

uint __thiscall FUN_0041b030(int param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_00626f42((*param_2 ^ 0xdeadbeef) & 0x7fffffff,0x1f31d);
  uVar1 = (int)((ulonglong)uVar2 >> 0x20) * 0x41a7 + (int)uVar2 * -0xb14;
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x7fffffff;
  }
  uVar1 = *(uint *)(param_1 + 0x20) & uVar1;
  if (*(uint *)(param_1 + 0x24) <= uVar1) {
    uVar1 = uVar1 + (-1 - (*(uint *)(param_1 + 0x20) >> 1));
  }
  return uVar1;
}

