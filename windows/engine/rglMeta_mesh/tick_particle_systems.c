// rglMeta_mesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)  Windows 0x41f500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall FUN_0041f500(float *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float local_8;
  
  if (0 < (int)param_1[3]) {
    fVar7 = (float10)_DAT_008b84d8;
    fVar2 = (float)(fVar7 / (float10)100000.0) - param_1[4];
    if ((param_1[3] == 2.8026e-45) &&
       (fVar1 = param_1[2], (!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2))) {
      do {
        fVar2 = param_1[4];
        param_1[4] = fVar2 + param_1[2];
        uVar4 = *(uint *)(param_2 + 0xc);
        fVar2 = (float)(fVar7 / (float10)100000.0) - (fVar2 + param_1[2]);
        if (-1 < (int)uVar4) {
          DAT_00dd1080 = *(int *)((uVar4 & 0xf) * 0x298 +
                                  *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar4 >> 4) * 4) + 8);
          _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
          FUN_0051c2e0(0xffffffb4);
        }
        fVar1 = param_1[2];
      } while ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2));
    }
    if (fVar2 == 0.0) {
      local_8 = *param_1;
    }
    else {
      fVar1 = param_1[2];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
        local_8 = ((param_1[2] - fVar2) * *param_1) / param_1[2] + (param_1[1] * fVar2) / param_1[2]
        ;
      }
      else {
        local_8 = param_1[1];
        param_1[3] = 0.0;
        uVar4 = *(uint *)(param_2 + 0xc);
        if (-1 < (int)uVar4) {
          DAT_00dd1080 = *(int *)((uVar4 & 0xf) * 0x298 +
                                  *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar4 >> 4) * 4) + 8);
          _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
          FUN_0051c2e0(0xffffffb4);
        }
      }
    }
    iVar6 = 0;
    if (0 < (int)param_1[0x26]) {
      pfVar3 = param_1 + 0x13;
      do {
        uVar4 = 0;
        if ((int)pfVar3[1] - (int)*pfVar3 >> 2 != 0) {
          piVar5 = (int *)*pfVar3;
          do {
            *(float *)(*piVar5 + 0x208) = local_8;
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar4 < (uint)((int)pfVar3[1] - (int)*pfVar3 >> 2));
        }
        iVar6 = iVar6 + 1;
        pfVar3 = pfVar3 + 4;
      } while (iVar6 < (int)param_1[0x26]);
    }
  }
  fVar2 = param_1[0x27];
  uVar4 = 0;
  if ((int)param_1[(int)fVar2 * 4 + 0x14] - (int)param_1[(int)fVar2 * 4 + 0x13] >> 2 != 0) {
    do {
      FUN_0041f470(param_2,param_3,param_4);
      fVar2 = param_1[0x27];
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((int)param_1[(int)fVar2 * 4 + 0x14] -
                            (int)param_1[(int)fVar2 * 4 + 0x13] >> 2));
  }
  return param_1 + (int)fVar2 * 4 + 0x12;
}

