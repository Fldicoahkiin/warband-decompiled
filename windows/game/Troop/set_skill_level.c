// Troop::set_skill_level(int, int)  Windows 0x542b90

void __thiscall FUN_00542b90(int param_1,uint param_2,uint param_3)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  if ((int)param_3 < 0) {
    param_3 = 0;
  }
  else if ((int)(&DAT_02da3594)[param_2 * 0x71] < (int)param_3) {
    param_3 = (&DAT_02da3594)[param_2 * 0x71];
  }
  iVar3 = FUN_0048b460(param_2);
  if ((iVar3 < (int)param_3) && (param_2 == 0x24)) {
    *(float *)(param_1 + 0x2b8) = (float)(int)((param_3 - iVar3) * 2) + *(float *)(param_1 + 0x2b8);
  }
  iVar3 = (int)(param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3;
  param_2 = param_2 & 0x80000007;
  if ((int)param_2 < 0) {
    param_2 = (param_2 - 1 | 0xfffffff8) + 1;
  }
  bVar2 = (char)param_2 * '\x04';
  *(uint *)(param_1 + 0x280 + iVar3 * 4) =
       ~(0xf << (bVar2 & 0x1f)) & *(uint *)(param_1 + 0x280 + iVar3 * 4) |
       (param_3 & 0xf) << (bVar2 & 0x1f);
  fVar1 = *(float *)(param_1 + 0x2b8);
  iVar3 = *(int *)(param_1 + 0x270);
  iVar4 = FUN_0048b460(0x24);
  if ((float)(iVar3 + 0x23 + iVar4 * 2) < fVar1) {
    iVar4 = FUN_0048b460(0x24);
    *(float *)(param_1 + 0x2b8) = (float)(iVar3 + 0x23 + iVar4 * 2);
  }
  return;
}

