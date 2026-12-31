// Game::troop_get_skill_level(int const&, int const&, bool)  macOS 0x1009098b0

uint FUN_1009098b0(long param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_3;
  iVar2 = ((uint)(iVar1 >> 0x1f) >> 0x1d) + iVar1;
  uVar3 = *(uint *)((long)*param_2 * 0x1070 + *(long *)(param_1 + 0x141a8) + 0x2a0 +
                   (long)(iVar2 >> 3) * 4) >> (((char)iVar1 - ((byte)iVar2 & 0x38)) * '\x04' & 0x1f)
          & 0xf;
  if (param_4 != '\0') {
    DAT_10145d678 = 0;
    FUN_1008eb6ae(param_1,0x1b,(long)*param_2,iVar1);
    uVar3 = uVar3 + (int)DAT_10145d678;
    if ((int)uVar3 < 0) {
      return 0;
    }
    iVar1 = *param_3;
  }
  if ((int)(&DAT_10383476c)[(long)iVar1 * 0x78] < (int)uVar3) {
    uVar3 = (&DAT_10383476c)[(long)iVar1 * 0x78];
  }
  return uVar3;
}

