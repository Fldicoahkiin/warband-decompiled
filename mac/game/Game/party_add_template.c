// Game::party_add_template(int, int, int)  macOS 0x1009c6be0

int FUN_1009c6be0(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  float fVar7;
  
  lVar5 = (long)param_2 * 0x1c8 + DAT_103839470;
  iVar1 = *(int *)((long)param_3 * 0x10 + 0x154 + lVar5);
  iVar2 = *(int *)(param_1 + 0x14458);
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar6 = DAT_1012c4b10 >> 0x10;
  iVar3 = *(int *)(param_1 + 0x1445c);
  iVar4 = *(int *)((long)param_3 * 0x10 + 0x158 + lVar5);
  fVar7 = (float)_floorf();
  return (int)fVar7 + iVar1 +
         (uint)(0.5 < (float)(iVar4 - iVar1) *
                      ((float)(iVar3 - iVar2) * ((float)((uVar6 & 0x7fff) % 0x3dc9) / 15817.0) +
                      (float)iVar2) * 0.01 - fVar7);
}

