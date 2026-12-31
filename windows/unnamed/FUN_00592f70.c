// FUN_00592f70  Windows 0x592f70

uint FUN_00592f70(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  local_8 = 0xffffffff;
  if ((((-1 < (int)DAT_02d55338) && ((int)DAT_02d55338 < *(int *)(DAT_008b829c + 8))) &&
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (DAT_02d55338 >> 4) * 4) + 4 +
               (DAT_02d55338 & 0xf) * 0x6200) != 0)) &&
     (local_8 = DAT_02d55338, -1 < (int)DAT_02d55338)) {
    return DAT_02d55338;
  }
  iVar4 = FUN_004df8d0();
  iVar2 = DAT_008b829c;
  bVar3 = false;
  if ((((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + iVar4 * 0xfc8) & 0x10) != 0) ||
      (DAT_02d55334 == 0xffffffff)) || (0 < DAT_00dd8174)) {
    piVar1 = (int *)(DAT_008b829c + 4);
    local_4 = FUN_0040f7b0(piVar1);
    if ((int)local_4 < *piVar1) {
      iVar2 = *(int *)(iVar2 + 0x20);
      do {
        if (*(int *)(*(int *)(iVar2 + (local_4 >> 4) * 4) + 0x298 + (local_4 & 0xf) * 0x6200) ==
            iVar4) {
          bVar3 = true;
          local_8 = local_4;
        }
        FUN_0040f770(&local_4);
      } while ((int)local_4 < *piVar1);
      if (bVar3) {
        return local_8;
      }
    }
  }
  return DAT_02d55334;
}

