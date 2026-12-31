// Mission::set_camera_frame(rglMatrix_frame const&, float const&)  Windows 0x592650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00592650(int *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float local_1c;
  
  piVar1 = param_1 + 1;
  *(float *)(*param_1 + 0x36c) =
       (_DAT_00861974 * 0.5 + 0.75) * (((float)(DAT_0086cd84 + DAT_0086cd80) * 0.5) / 1150.0) *
       *param_3;
  iVar2 = *piVar1;
  param_3 = (float *)(((float)(DAT_0086cd84 + DAT_0086cd80) * 0.5) / 1150.0);
  local_1c = (float)param_3 * _DAT_00861978;
  if (0x3c < iVar2) {
    iVar8 = 0;
    param_3 = (float *)FUN_0040f7b0(piVar1);
    if ((int)param_3 < iVar2) {
      iVar3 = param_1[8];
      do {
        iVar4 = *(int *)(((uint)param_3 & 0xf) * 0x6200 + *(int *)(iVar3 + ((uint)param_3 >> 4) * 4)
                        + 0x868);
        if ((iVar4 != 0) &&
           (fVar5 = *(float *)(iVar4 + 0x88) - *param_2,
           fVar6 = *(float *)(iVar4 + 0x8c) - param_2[1], fVar6 * fVar6 + fVar5 * fVar5 < 225.0)) {
          iVar8 = iVar8 + 1;
        }
        FUN_0040f770(&param_3);
      } while ((int)param_3 < iVar2);
    }
    param_3 = (float *)0x3f800000;
    if (iVar8 < 0x19) {
      if (8 < iVar8) {
        param_3 = (float *)(1.0 - (float)(iVar8 + -8) * 0.4 * 0.0625);
      }
    }
    else {
      param_3 = (float *)0x3f19999a;
    }
    local_1c = (float)param_3 * local_1c;
  }
  uVar9 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(*(int *)(param_1[8] + (uVar9 >> 4) * 4) + 4 + (uVar9 & 0xf) * 0x6200) != 0)
      break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar2);
  }
  if ((int)uVar9 < iVar2) {
    do {
      iVar8 = (uVar9 & 0xf) * 0x6200 + *(int *)(param_1[8] + (uVar9 >> 4) * 4);
      iVar2 = *(int *)(iVar8 + 0x868);
      if (iVar2 != 0) {
        if ((*(int *)(iVar8 + 8) == param_1[0x25]) || (*(int *)(iVar8 + 0x118) == param_1[0x25])) {
          param_3 = (float *)0x3f800000;
          FUN_00445140(&param_3);
        }
        else {
          fVar5 = *(float *)(iVar2 + 0x88) - *param_2;
          fVar6 = *(float *)(iVar2 + 0x8c) - param_2[1];
          fVar7 = *(float *)(iVar2 + 0x90) - param_2[2];
          fVar5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
          if (fVar5 <= 12.25) {
            fVar5 = 12.25;
          }
          param_3 = (float *)((12.25 / fVar5) * local_1c);
          FUN_00445140(&param_3);
        }
      }
      iVar2 = *piVar1;
      uVar9 = uVar9 + 1;
      if (iVar2 <= (int)uVar9) {
        return;
      }
      do {
        if (*(int *)(*(int *)(param_1[8] + (uVar9 >> 4) * 4) + 4 + (uVar9 & 0xf) * 0x6200) != 0)
        break;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar2);
    } while ((int)uVar9 < iVar2);
  }
  return;
}

