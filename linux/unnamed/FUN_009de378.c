// FUN_009de378  Linux 0x9de378

undefined8 FUN_009de378(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (((basic_game._32304_4_ == 0) || (uVar1 = *param_1, 0xf9 < uVar1)) ||
     ((&DAT_03117f78)[(long)(int)uVar1 * 0x40f2] != 2)) {
    uVar2 = FUN_009de319();
    return uVar2;
  }
  return CONCAT71((int7)((ulong)((long)(int)uVar1 * 0x103c8) >> 8),1);
}

