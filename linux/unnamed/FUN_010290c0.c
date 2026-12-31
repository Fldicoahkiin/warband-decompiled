// FUN_010290c0  Linux 0x10290c0

undefined4 FUN_010290c0(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x2a6) & 0xf;
  uVar3 = skills._6220_4_;
  if ((int)uVar1 <= (int)skills._6220_4_) {
    uVar3 = uVar1;
  }
  uVar2 = 0x60;
  if (uVar3 < 0xb) {
    uVar2 = *(undefined4 *)(&DAT_0143c0e0 + (ulong)uVar3 * 4);
  }
  return uVar2;
}

