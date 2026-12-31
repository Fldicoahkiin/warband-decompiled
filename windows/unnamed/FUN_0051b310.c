// FUN_0051b310  Windows 0x51b310

uint FUN_0051b310(void)

{
  uint *in_EAX;
  uint uVar1;
  undefined1 local_200 [512];
  
  uVar1 = *in_EAX;
  if (-1 < (int)uVar1) {
    if (uVar1 < (uint)((DAT_00dd9b98 - DAT_00dd9b94) / 0x168)) {
      return CONCAT31((int3)((ulonglong)((longlong)(DAT_00dd9b98 - DAT_00dd9b94) * -0x49f49f49) >> 8
                            ),1);
    }
  }
  FUN_00404380(local_200,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Tableau ID: %d",DAT_008b8014,
               uVar1);
  uVar1 = FUN_0051aab0();
  return uVar1 & 0xffffff00;
}

