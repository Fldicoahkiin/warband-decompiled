// Troop::set_skill_level(int, int)  macOS 0x10096ca60

void FUN_10096ca60(long param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = (&DAT_10383476c)[(long)param_2 * 0x78];
  uVar2 = param_3;
  if ((int)uVar3 <= (int)param_3) {
    uVar2 = uVar3;
  }
  uVar7 = 0;
  if (-1 < (int)param_3) {
    uVar7 = uVar2;
  }
  iVar4 = ((uint)(param_2 >> 0x1f) >> 0x1d) + param_2;
  bVar1 = ((char)param_2 - ((byte)iVar4 & 0xf8)) * '\x04';
  lVar6 = (long)(iVar4 >> 3);
  uVar2 = *(uint *)(param_1 + 0x2a0 + lVar6 * 4);
  uVar5 = uVar2 >> (bVar1 & 0x1f) & 0xf;
  if ((int)uVar3 < (int)uVar5) {
    uVar5 = uVar3;
  }
  if ((param_2 == 0x24) && (uVar7 - uVar5 != 0 && (int)uVar5 <= (int)uVar7)) {
    fVar8 = (float)(int)((uVar7 - uVar5) * 2) + *(float *)(param_1 + 0x2d8);
    *(float *)(param_1 + 0x2d8) = fVar8;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x2d8);
  }
  *(uint *)(param_1 + 0x2a0 + lVar6 * 4) =
       uVar2 & ~(0xf << (bVar1 & 0x1f)) | (uVar7 & 0xf) << (bVar1 & 0x1f);
  uVar3 = *(ushort *)(param_1 + 0x2b2) & 0xf;
  if ((int)DAT_103838aec < (int)uVar3) {
    uVar3 = DAT_103838aec;
  }
  fVar9 = (float)(int)(*(int *)(param_1 + 0x290) + 0x23 + uVar3 * 2);
  if (fVar9 < fVar8) {
    *(float *)(param_1 + 0x2d8) = fVar9;
  }
  return;
}

