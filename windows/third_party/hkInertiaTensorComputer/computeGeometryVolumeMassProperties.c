// hkInertiaTensorComputer::computeGeometryVolumeMassProperties(hkGeometry const*, float, hkMassProperties&)  Windows 0x738990

void FUN_00738990(undefined4 *param_1,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_124;
  float local_120 [8];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [37];
  float local_3c;
  
  if (param_2 <= 0.0) {
    param_2 = 1.0;
  }
  FUN_007377b0(*param_1,param_1[1],local_120,&local_100);
  local_f0 = 0;
  local_ec = 0;
  local_d4 = 0.0;
  local_d8 = 0.0;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[3] = 0.0;
  local_d0[4] = 0.0;
  local_d0[5] = 0.0;
  local_d0[6] = 0.0;
  local_d0[7] = 0.0;
  local_d0[8] = 0.0;
  local_d0[9] = 0.0;
  local_d0[10] = 0.0;
  local_d0[0xb] = 0.0;
  FUN_00736a90(&local_100,param_2,&local_f0);
  local_e0 = local_120[0];
  local_dc = local_120[1];
  local_d8 = local_120[2];
  local_d4 = local_120[3];
  local_100 = -local_120[0];
  local_fc = -local_120[1];
  local_f8 = -local_120[2];
  local_f4 = -local_120[3];
  FUN_00738580(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    FUN_0073cd90(&local_f0);
    return;
  }
  *param_3 = local_3c;
  pfVar6 = param_3 + 8;
  param_3[1] = param_2;
  pfVar3 = param_3 + 4;
  FUN_00737670(param_2,param_2 / local_3c,pfVar3,pfVar6);
  iVar4 = (int)param_3 - (int)pfVar6;
  iVar2 = 0;
  *pfVar3 = *pfVar3 + local_120[0];
  pfVar3 = param_3 + 0xc;
  iVar5 = (int)local_d0 - (int)pfVar6;
  param_3[5] = local_120[1] + param_3[5];
  param_3[6] = param_3[6] + local_120[2];
  param_3[7] = param_3[7] + local_120[3];
  param_3 = param_3 + 10;
  do {
    fVar1 = *(float *)(iVar5 + (int)pfVar6) * 0.1;
    if (*pfVar6 < fVar1) {
      *pfVar6 = fVar1;
      *(float *)(iVar4 + (int)pfVar3) = local_120[iVar2];
      if (iVar2 != 0) {
        local_124 = param_3[-2];
        if (local_124 < 0.0) {
          local_124 = 0.0;
        }
        pfVar3[-4] = local_124;
        param_3[-2] = local_124;
      }
      if (iVar2 != 1) {
        local_124 = param_3[-1];
        if (local_124 < 0.0) {
          local_124 = 0.0;
        }
        *pfVar3 = local_124;
        param_3[-1] = local_124;
      }
      if (iVar2 != 2) {
        fVar1 = *param_3;
        if (0.0 <= fVar1) {
          pfVar3[4] = fVar1;
          *param_3 = fVar1;
        }
        else {
          pfVar3[4] = 0.0;
          *param_3 = 0.0;
        }
      }
    }
    iVar2 = iVar2 + 1;
    pfVar6 = pfVar6 + 5;
    pfVar3 = pfVar3 + 1;
    param_3 = param_3 + 4;
  } while (iVar2 < 3);
  return;
}

