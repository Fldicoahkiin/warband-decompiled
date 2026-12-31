// rglTerrain_map::get_height_at(rglVec2, float&, int&) const  macOS 0x100a166d2

void FUN_100a166d2(undefined8 param_1,long *param_2,float *param_3,undefined4 *param_4)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  
  fVar11 = (float)param_1 * (1.0 / *(float *)(param_2 + 4));
  fVar12 = (float)((ulong)param_1 >> 0x20) * (1.0 / *(float *)(param_2 + 4));
  iVar6 = (int)(float)(~-(uint)(0.0 < fVar11) & (uint)(fVar11 + -0.9999999) |
                      -(uint)(0.0 < fVar11) & (uint)fVar11);
  iVar9 = 0;
  if ((-1 < iVar6) && (iVar9 = (int)param_2[3] + -1, iVar6 < (int)param_2[3])) {
    iVar9 = iVar6;
  }
  iVar7 = (int)(float)(~-(uint)(0.0 < fVar12) & (uint)(fVar12 + -0.9999999) |
                      -(uint)(0.0 < fVar12) & (uint)fVar12);
  iVar6 = 0;
  if ((-1 < iVar7) &&
     (iVar6 = *(int *)((long)param_2 + 0x1c) + -1, iVar7 < *(int *)((long)param_2 + 0x1c))) {
    iVar6 = iVar7;
  }
  fVar11 = (float)_fmodf();
  fVar12 = (float)_fmodf(fVar12);
  lVar4 = *param_2;
  lVar10 = (long)iVar9;
  lVar5 = *(long *)(lVar4 + lVar10 * 8);
  lVar8 = (long)iVar6 * 0x10;
  pfVar1 = (float *)(lVar5 + lVar8);
  *param_4 = *(undefined4 *)(lVar5 + 8 + lVar8);
  uVar3 = *(uint *)(lVar5 + 4 + lVar8);
  if ((uVar3 & 2) == 0) {
    if (1.0 - fVar11 <= fVar12) {
      lVar4 = *(long *)(lVar4 + 8 + lVar10 * 8);
      fVar2 = *(float *)(lVar4 + 0x10 + lVar8);
      *param_3 = (*(float *)(lVar4 + lVar8) - fVar2) * (1.0 - fVar12) +
                 (1.0 - fVar11) * (*(float *)(lVar5 + 0x10 + lVar8) - fVar2) + fVar2;
LAB_100a168cd:
      if ((uVar3 & 1) == 0) {
        return;
      }
      *param_4 = *(undefined4 *)(lVar5 + 0xc + lVar8);
      return;
    }
    fVar2 = *pfVar1;
    fVar11 = fVar12 * (*(float *)(lVar5 + 0x10 + lVar8) - fVar2) +
             fVar11 * (*(float *)(*(long *)(lVar4 + 8 + lVar10 * 8) + lVar8) - fVar2) + fVar2;
  }
  else {
    if (fVar11 <= fVar12) {
      fVar2 = *(float *)(lVar5 + 0x10 + lVar8);
      *param_3 = (*pfVar1 - fVar2) * (1.0 - fVar12) +
                 fVar11 * (*(float *)(*(long *)(lVar4 + 8 + lVar10 * 8) + 0x10 + lVar8) - fVar2) +
                 fVar2;
      goto LAB_100a168cd;
    }
    lVar4 = *(long *)(lVar4 + 8 + lVar10 * 8);
    fVar2 = *(float *)(lVar4 + lVar8);
    fVar11 = fVar12 * (*(float *)(lVar4 + 0x10 + lVar8) - fVar2) +
             (*pfVar1 - fVar2) * (1.0 - fVar11) + fVar2;
  }
  *param_3 = fVar11;
  return;
}

