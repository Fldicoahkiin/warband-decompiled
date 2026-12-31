// FUN_00774420  Windows 0x774420

int FUN_00774420(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (int)((param_1 & 0xffff) - 0x100) >> 0x10 & 8;
  param_1 = param_1 << (sbyte)uVar1;
  uVar2 = (int)((param_1 & 0xffff) - 0x1000) >> 0x10 & 4;
  param_1 = param_1 << (sbyte)uVar2;
  uVar3 = (int)((param_1 & 0xffff) - 0x4000) >> 0x10 & 2;
  uVar4 = (param_1 << (sbyte)uVar3 & 0xffff) >> 0xe;
  return ((uVar1 + uVar2 + uVar3) - (~((int)uVar4 >> 1) & uVar4)) + 2;
}

