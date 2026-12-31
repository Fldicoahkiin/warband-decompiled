// rglManifold::line_to_point_is_clear(int, rglVec2, int, rglVec2 const&, int, int)  Windows 0x55a380

uint __thiscall
FUN_0055a380(int param_1,int param_2,float param_3,float param_4,int param_5,float *param_6,
            uint param_7,int param_8)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 local_2d;
  int local_2c;
  int local_28;
  int local_18;
  int local_14;
  
  local_2d = 1;
  local_2c = param_1;
  uVar12 = FUN_00541eb0(&param_2,&param_5,&local_2d);
  if ((char)uVar12 == '\0') {
    return uVar12;
  }
  iVar14 = -1;
  if ((-1 < param_2) && (-1 < param_5)) {
    fVar4 = *param_6 - param_3;
    fVar5 = param_6[1] - param_4;
    fVar8 = fVar4 * fVar4 + fVar5 * fVar5;
    if (fVar8 < 0.0001) {
      return CONCAT31((int3)(CONCAT22((short)((uint)param_6 >> 0x10),
                                      (ushort)(fVar8 < 0.0001) << 8 | (ushort)NAN(fVar8) << 10 |
                                      (ushort)(fVar8 == 0.0001) << 0xe) >> 8),1);
    }
    bVar11 = true;
    if ((-0.001 < fVar4) && (fVar4 < 0.001)) {
      bVar11 = false;
    }
    iVar13 = 0;
    param_6 = (float *)param_2;
    local_14 = -1;
    bVar10 = false;
    iVar14 = param_2;
    if (param_2 != param_5) {
      while (((iVar14 = param_2, -1 < param_2 && (!bVar10)) && (iVar13 < param_8))) {
        iVar2 = *(int *)(param_1 + 0x14);
        iVar13 = iVar13 + 1;
        iVar14 = -1;
        iVar15 = 0;
        iVar3 = *(int *)(param_2 * 0x88 + iVar2);
        local_28 = -1;
        local_18 = -1;
        do {
          if (iVar3 <= iVar15) break;
          iVar9 = param_2 * 0x22;
          if (*(int *)(iVar2 + 0x14 + (iVar9 + iVar15) * 4) != local_14) {
            pfVar1 = (float *)(*(int *)(local_2c + 4) +
                              *(int *)(iVar2 + 4 + (iVar9 + iVar15) * 4) * 0x24);
            iVar14 = *(int *)(iVar2 + 4 + ((iVar15 + 1) % iVar3 + iVar9) * 4);
            fVar6 = *(float *)(*(int *)(local_2c + 4) + iVar14 * 0x24) - *pfVar1;
            fVar7 = *(float *)(*(int *)(local_2c + 4) + iVar14 * 0x24 + 4) - pfVar1[1];
            fVar8 = ((param_3 - *pfVar1) * fVar5 - (param_4 - pfVar1[1]) * fVar4) /
                    (fVar6 * fVar5 - fVar7 * fVar4);
            if (bVar11) {
              fVar7 = (*pfVar1 - param_3) + fVar8 * fVar6;
              fVar6 = fVar4;
            }
            else {
              fVar7 = (pfVar1[1] - param_4) + fVar8 * fVar7;
              fVar6 = fVar5;
            }
            fVar7 = fVar7 / fVar6;
            if (((NAN(fVar8) || 0.07 < fVar8 == (fVar8 == 0.07)) ||
                (NAN(fVar8) || fVar8 < 0.93 == (fVar8 == 0.93))) || ((fVar7 < 0.0 || (1.0 < fVar7)))
               ) {
              if (((!(NAN(fVar8) || 0.07 < fVar8 == (fVar8 == 0.07))) &&
                  (!(NAN(fVar8) || fVar8 < 0.93 == (fVar8 == 0.93)))) && (-0.1 <= fVar7)) {
                local_18 = iVar15;
              }
            }
            else {
              local_28 = iVar15;
            }
            iVar14 = local_28;
            param_2 = (int)param_6;
          }
          iVar15 = iVar15 + 1;
        } while (iVar14 == -1);
        if (iVar14 < 0) {
          if (-1 < local_18) {
            iVar14 = local_18;
          }
          if (-1 < iVar14) goto LAB_0055a62d;
LAB_0055a675:
          bVar10 = true;
        }
        else {
LAB_0055a62d:
          iVar14 = iVar14 + param_2 * 0x22;
          local_14 = *(int *)(iVar2 + 0x14 + iVar14 * 4);
          iVar3 = *(int *)(iVar2 + 0x28 + iVar14 * 4);
          if (((iVar3 < 0) || (100.0 < *(float *)(iVar2 + 0x38 + iVar14 * 4))) ||
             ((*(uint *)(iVar2 + 0x24 + iVar3 * 0x88) & param_7) != param_7)) goto LAB_0055a675;
          param_2 = iVar3;
          param_6 = (float *)iVar3;
        }
        iVar14 = param_2;
        if (param_2 == param_5) break;
        param_1 = local_2c;
      }
    }
  }
  return (uint)(iVar14 == param_5);
}

