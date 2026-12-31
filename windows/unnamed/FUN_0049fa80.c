// FUN_0049fa80  Windows 0x49fa80

uint FUN_0049fa80(int param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 int param_6,float *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int local_18;
  
  fVar3 = *param_7 - param_2;
  fVar4 = param_7[1] - param_3;
  fVar5 = (param_7[2] - param_4) * (param_7[2] - param_4) + fVar3 * fVar3 + fVar4 * fVar4;
  if (fVar5 < 0.0001) {
    return CONCAT31((int3)(CONCAT22((short)((uint)param_7 >> 0x10),
                                    (ushort)(fVar5 < 0.0001) << 8 | (ushort)NAN(fVar5) << 10 |
                                    (ushort)(fVar5 == 0.0001) << 0xe) >> 8),1);
  }
  bVar9 = true;
  if ((-1e-06 < fVar3) && (fVar3 < 1e-06)) {
    bVar9 = false;
  }
  iVar10 = 0;
  local_18 = 0;
  bVar8 = false;
  if (param_1 != param_6) {
    do {
      if (((param_1 == 0) || (bVar8)) || (*param_8 <= iVar10)) break;
      iVar10 = iVar10 + 1;
      iVar12 = -1;
      iVar13 = 0;
      do {
        if (*(int *)(param_1 + 0x44) <= iVar13) break;
        if (*(int *)(param_1 + iVar13 * 4) != local_18) {
          iVar1 = *(int *)(param_1 + 0x34 + iVar13 * 4);
          pfVar11 = (float *)(iVar1 + 4);
          iVar2 = *(int *)(param_1 + 0x34 + ((iVar13 + 1) % *(int *)(param_1 + 0x44)) * 4);
          fVar6 = *(float *)(iVar2 + 4) - *pfVar11;
          fVar7 = *(float *)(iVar2 + 8) - *(float *)(iVar1 + 8);
          fVar5 = ((param_2 - *pfVar11) * fVar4 - (param_3 - *(float *)(iVar1 + 8)) * fVar3) /
                  (fVar6 * fVar4 - fVar7 * fVar3);
          if ((0.1 <= fVar5) && (!NAN(fVar5) && fVar5 < 0.9 != (fVar5 == 0.9))) {
            if (bVar9) {
              fVar5 = ((fVar6 * fVar5 + *pfVar11) - param_2) / fVar3;
            }
            else {
              fVar5 = ((fVar5 * fVar7 + *(float *)(iVar1 + 8)) - param_3) / fVar4;
            }
            if ((0.0 <= fVar5) && (fVar5 <= 1.0)) {
              iVar12 = iVar13;
            }
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar12 == -1);
      if (iVar12 < 0) {
LAB_0049fc63:
        bVar8 = true;
      }
      else {
        local_18 = *(int *)(param_1 + iVar12 * 4);
        iVar12 = *(int *)(param_1 + 0x48 + iVar12 * 4);
        if ((iVar12 == 0) || (*(char *)(iVar12 + 100) == '\0')) goto LAB_0049fc63;
        param_1 = iVar12;
      }
    } while (param_1 != param_6);
  }
  return (uint)(param_1 == param_6);
}

