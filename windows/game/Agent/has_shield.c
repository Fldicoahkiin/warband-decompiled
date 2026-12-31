// Agent::has_shield() const  Windows 0x4a51f0

uint __fastcall FUN_004a51f0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (uint *)(param_1 + 0x7d4);
  while (((uVar1 = *puVar2, (int)uVar1 < 0 ||
          (uVar1 = uVar1 * 0xc38, *(char *)(uVar1 + 0xbd0 + DAT_008b8554) != '\a')) ||
         ((puVar2[1] & 0xffff) == 0))) {
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 2;
    if (3 < iVar3) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

