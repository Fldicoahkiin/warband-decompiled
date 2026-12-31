// FUN_100948d20  macOS 0x100948d20

ulong FUN_100948d20(undefined8 param_1,long param_2,long param_3,int param_4,byte param_5,
                   byte param_6,byte param_7)

{
  uint uVar1;
  undefined8 in_RAX;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  byte bVar5;
  bool bVar6;
  
  uVar2 = CONCAT71((int7)((ulong)in_RAX >> 8),~*(byte *)(param_3 + 8)) & 0xffffffffffffff01;
  uVar1 = *(uint *)(param_2 + 4);
  if ((uVar1 & 0x400) != 0) {
    uVar2 = CONCAT71((int7)(uVar2 >> 8),
                     (byte)uVar2 &
                     *(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                              (long)*(int *)(param_3 + 4) * 0x1070) >> 4);
  }
  if ((((param_4 != 0) && ((uVar1 & 0x200) != 0)) || ((param_4 == 0 && ((uVar1 & 0x100) != 0)))) &&
     ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)*(int *)(param_3 + 4) * 0x1070)
      & 0x10) != 0)) {
    uVar2 = 0;
  }
  if (((uVar1 & 0x70000) != 0) && ((char)uVar2 != '\0')) {
    uVar4 = *(ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                      (long)*(int *)(param_3 + 4) * 0x1070);
    if (((uVar4 & 0x1000000) == 0) || ((*(byte *)(param_2 + 9) & 1) != 0)) {
      uVar4 = uVar4 & 0x4000000;
      bVar6 = uVar4 == 0;
      bVar3 = (byte)(uVar4 >> 0x1a);
      bVar5 = 0;
    }
    else {
      bVar5 = 1;
      bVar3 = 0;
      bVar6 = false;
    }
    uVar2 = CONCAT71((int7)(uVar2 >> 8),
                     (param_7 ^ 1 | bVar5) & (byte)(uVar1 >> 0x12) |
                     (param_6 ^ 1 | bVar3) & (byte)((uVar1 & 0x20000) >> 0x11) |
                     (param_5 ^ 1 | bVar6) & (byte)(uVar1 >> 0x10));
  }
  return uVar2 & 0xffffffffffffff01;
}

