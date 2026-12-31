// Game::troop_get_skill_level(int const&, int const&, bool)  Windows 0x48b5d0

uint __thiscall FUN_0048b5d0(int param_1,int *param_2,uint *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_3;
  uVar1 = uVar2 & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x140f0) + 0x280 +
                   (*param_2 * 0x3f2 + ((int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3)) * 4) >>
          ((char)uVar1 * '\x04' & 0x1fU) & 0xf;
  if (param_4 != '\0') {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488650(0x1b,*param_2,*param_3);
    uVar2 = uVar2 + DAT_00dd10c0;
  }
  if ((int)uVar2 < 0) {
    return 0;
  }
  uVar1 = (&DAT_02da3594)[*param_3 * 0x71];
  if ((int)uVar2 <= (int)(&DAT_02da3594)[*param_3 * 0x71]) {
    uVar1 = uVar2;
  }
  return uVar1;
}

