// Server_network::get_agent_priority_multiplier(int const&, int const&) const  macOS 0x100a51be6

float FUN_100a51be6(undefined8 param_1,float param_2,undefined8 param_3,uint param_4,int param_5)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((int)param_4 < 0) {
    return 10.0;
  }
  if (*(int *)(DAT_1018450c8 + 0xc) <= (int)param_4) {
    return 10.0;
  }
  lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_4 >> 4) * 8);
  lVar10 = (ulong)(param_4 & 0xf) * 0x94a0;
  if (*(int *)(lVar3 + 8 + lVar10) == 0) {
    return 10.0;
  }
  if (*(uint *)(DAT_1018450c8 + 0xd0) == param_4) {
    return 10000.0;
  }
  lVar8 = (long)param_5 * 0x103c8;
  uVar2 = (&DAT_1018562ac)[(long)param_5 * 0x40f2];
  if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar2 >> 4) * 8);
    lVar7 = (ulong)(uVar2 & 0xf) * 0x94a0;
    if (*(int *)(lVar4 + 8 + lVar7) != 0) {
      pfVar11 = (float *)(lVar4 + 0x44 + lVar7);
      pfVar6 = (float *)(lVar4 + 0x48 + lVar7);
      pfVar9 = (float *)(lVar4 + 0x4c + lVar7);
      param_3 = *(undefined8 *)(pfVar9 + 0x2503);
      param_2 = (float)*(undefined8 *)(pfVar9 + 0x2505);
      bVar5 = true;
      goto LAB_100a51cbf;
    }
  }
  pfVar11 = (float *)(&DAT_101856410 + lVar8);
  pfVar6 = (float *)(&DAT_101856414 + lVar8);
  pfVar9 = (float *)(&DAT_101856418 + lVar8);
  bVar5 = false;
LAB_100a51cbf:
  uVar1 = *(undefined8 *)(lVar3 + 0x44 + lVar10);
  fVar13 = (float)uVar1 - *pfVar11;
  fVar14 = (float)((ulong)uVar1 >> 0x20) - *pfVar6;
  fVar15 = *(float *)(lVar3 + 0x4c + lVar10) - *pfVar9;
  fVar16 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
  if (fVar16 <= 1e-10) {
    fVar15 = 0.0;
    fVar13 = 0.0;
    fVar14 = 1.0;
  }
  else {
    fVar12 = 1.0 / fVar16;
    fVar13 = fVar13 * fVar12;
    fVar14 = fVar14 * fVar12;
    fVar15 = fVar15 * fVar12;
  }
  if (10.0 <= fVar16) {
    fVar16 = 70.0 / (fVar16 + 10.0);
    fVar16 = fVar16 * fVar16;
    if (bVar5) {
      fVar13 = param_2 * fVar15 + (float)((ulong)param_3 >> 0x20) * fVar14 + (float)param_3 * fVar13
      ;
      if (fVar13 <= 0.5) {
        if (fVar13 < 0.0) {
          fVar16 = fVar16 * 0.2;
        }
      }
      else {
        fVar16 = fVar16 * (fVar13 * 3.0 + 1.0);
      }
    }
  }
  else {
    fVar16 = 1000.0;
  }
  return fVar16;
}

