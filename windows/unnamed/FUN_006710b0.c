// FUN_006710b0  Windows 0x6710b0

void __thiscall FUN_006710b0(int param_1,float *param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 *puVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  undefined1 *local_220;
  int local_21c;
  undefined1 *local_218;
  undefined1 local_210 [524];
  
  iVar4 = *(int *)(param_1 + 0x14);
  local_220 = local_210;
  local_21c = 0;
  local_218 = &DAT_80000010;
  if (0x10 < iVar4) {
    iVar20 = 0x20;
    if (0x1f < iVar4) {
      iVar20 = iVar4;
    }
    FUN_00645390(&local_220,iVar20,0x20);
  }
  puVar17 = local_218;
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[4];
  fVar9 = param_2[6];
  fVar10 = param_2[5];
  fVar11 = param_2[8];
  fVar12 = param_2[10];
  fVar13 = param_2[9];
  fVar14 = param_2[0xc];
  fVar15 = param_2[0xe];
  fVar16 = param_2[0xd];
  iVar20 = *(int *)(param_1 + 0x14) * 2 + -1;
  pfVar19 = (float *)(local_220 + iVar20 * 0x10 + 8);
  pfVar18 = (float *)(iVar20 * 0x10 + 8 + *(int *)(param_1 + 0x10));
  do {
    fVar1 = pfVar18[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar18[-1];
    fVar3 = *pfVar18;
    pfVar19[-2] = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar19[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar19 = fVar3 * fVar12 + fVar1 * fVar7 + fVar9 * fVar2 + fVar15;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar18 = pfVar18 + -4;
  } while (-1 < iVar20);
  local_270 = 3.40282e+38;
  local_26c = 3.40282e+38;
  local_268 = 3.40282e+38;
  local_264 = 3.40282e+38;
  local_260 = -3.40282e+38;
  local_25c = -3.40282e+38;
  local_258 = -3.40282e+38;
  local_254 = -3.40282e+38;
  if (0 < iVar4) {
    pfVar19 = (float *)(local_220 + 0x18);
    iVar20 = iVar4;
    do {
      if (pfVar19[-2] <= local_270) {
        local_270 = pfVar19[-2];
      }
      if (pfVar19[-1] <= local_26c) {
        local_26c = pfVar19[-1];
      }
      if (*pfVar19 <= local_268) {
        local_268 = *pfVar19;
      }
      if (pfVar19[1] <= local_264) {
        local_264 = pfVar19[1];
      }
      if (pfVar19[-6] <= local_270) {
        local_270 = pfVar19[-6];
      }
      if (pfVar19[-5] <= local_26c) {
        local_26c = pfVar19[-5];
      }
      if (pfVar19[-4] <= local_268) {
        local_268 = pfVar19[-4];
      }
      if (pfVar19[-3] <= local_264) {
        local_264 = pfVar19[-3];
      }
      if (local_260 <= pfVar19[-2]) {
        local_260 = pfVar19[-2];
      }
      if (local_25c <= pfVar19[-1]) {
        local_25c = pfVar19[-1];
      }
      if (local_258 <= *pfVar19) {
        local_258 = *pfVar19;
      }
      if (local_254 <= pfVar19[1]) {
        local_254 = pfVar19[1];
      }
      if (local_260 <= pfVar19[-6]) {
        local_260 = pfVar19[-6];
      }
      if (local_25c <= pfVar19[-5]) {
        local_25c = pfVar19[-5];
      }
      if (local_258 <= pfVar19[-4]) {
        local_258 = pfVar19[-4];
      }
      if (local_254 <= pfVar19[-3]) {
        local_254 = pfVar19[-3];
      }
      pfVar19 = pfVar19 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  *param_4 = local_270;
  param_4[1] = local_26c;
  param_4[2] = local_268;
  param_4[3] = local_264;
  param_4[4] = local_260;
  param_4[5] = local_25c;
  param_4[6] = local_258;
  param_4[7] = local_254;
  if (-1 < (int)local_218) {
    local_21c = iVar4;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_220,(int)puVar17 << 5,0x18);
  }
  return;
}

