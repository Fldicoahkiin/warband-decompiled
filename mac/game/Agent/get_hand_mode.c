// Agent::get_hand_mode() const  macOS 0x100a888bc

uint FUN_100a888bc(undefined8 param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_100a6fa64(param_1,0);
  if (-1 < iVar2) {
    iVar3 = FUN_100a6fa64(param_1,1);
    uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar2 * 0xd28);
    uVar4 = 2;
    if ((iVar3 != -1) || ((uVar1 & 0xff) != 4)) {
      if (((char)uVar1 == '\x11') || ((char)uVar1 == '\t')) {
        if ((*(byte *)(DAT_1028261e8 + 0xcbc + (long)iVar2 * 0xd28) & 0x70) != 0) {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
        if (((uint)uVar1 & 0xff) - 2 < 3) {
          return (uint)(uVar1 >> 0x14) & 2 | 1;
        }
      }
    }
  }
  return uVar4;
}

