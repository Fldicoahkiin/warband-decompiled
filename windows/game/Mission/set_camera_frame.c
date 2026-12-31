// Mission::set_camera_frame(rglMatrix_frame const&, float const&)  Windows 0x592650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00592650(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  float local_1c;
  
  *(float *)(*param_1 + 0x36c) =
       (_DAT_00861974 * 0.5 + 0.75) * (((float)(DAT_0086cd84 + DAT_0086cd80) * 0.5) / 1150.0) *
       *param_3;
  iVar1 = param_1[1];
  param_3 = (float *)(((float)(DAT_0086cd84 + DAT_0086cd80) * 0.5) / 1150.0);
  local_1c = (float)param_3 * _DAT_00861978;
  if (0x3c < iVar1) {
    iVar7 = 0;
    param_3 = (float *)FUN_0040f7b0();
    if ((int)param_3 < iVar1) {
      iVar2 = param_1[8];
      do {
        iVar3 = *(int *)(((uint)param_3 & 0xf) * 0x6200 + *(int *)(iVar2 + ((uint)param_3 >> 4) * 4)
                        + 0x868);
        if ((iVar3 != 0) &&
           (fVar4 = *(float *)(iVar3 + 0x88) - *param_2,
           fVar5 = *(float *)(iVar3 + 0x8c) - param_2[1], fVar5 * fVar5 + fVar4 * fVar4 < 225.0)) {
          iVar7 = iVar7 + 1;
        }
        FUN_0040f770(&param_3);
      } while ((int)param_3 < iVar1);
    }
    param_3 = (float *)0x3f800000;
    if (iVar7 < 0x19) {
      if (8 < iVar7) {
        param_3 = (float *)(1.0 - (float)(iVar7 + -8) * 0.4 * 0.0625);
      }
    }
    else {
      param_3 = (float *)0x3f19999a;
    }
    local_1c = (float)param_3 * local_1c;
  }
  uVar8 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(param_1[8] + (uVar8 >> 4) * 4) + 4 + (uVar8 & 0xf) * 0x6200) != 0)
      break;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar1);
  }
  if ((int)uVar8 < iVar1) {
    do {
      iVar7 = (uVar8 & 0xf) * 0x6200 + *(int *)(param_1[8] + (uVar8 >> 4) * 4);
      iVar1 = *(int *)(iVar7 + 0x868);
      if (iVar1 != 0) {
        if ((*(int *)(iVar7 + 8) == param_1[0x25]) || (*(int *)(iVar7 + 0x118) == param_1[0x25])) {
          param_3 = (float *)0x3f800000;
          FUN_00445140(&param_3);
        }
        else {
          fVar4 = *(float *)(iVar1 + 0x88) - *param_2;
          fVar5 = *(float *)(iVar1 + 0x8c) - param_2[1];
          fVar6 = *(float *)(iVar1 + 0x90) - param_2[2];
          fVar4 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
          if (fVar4 <= 12.25) {
            fVar4 = 12.25;
          }
          param_3 = (float *)((12.25 / fVar4) * local_1c);
          FUN_00445140(&param_3);
        }
      }
      iVar1 = param_1[1];
      uVar8 = uVar8 + 1;
      if (iVar1 <= (int)uVar8) {
        return;
      }
      do {
        if (*(int *)(*(int *)(param_1[8] + (uVar8 >> 4) * 4) + 4 + (uVar8 & 0xf) * 0x6200) != 0)
        break;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar1);
    } while ((int)uVar8 < iVar1);
  }
  return;
}

