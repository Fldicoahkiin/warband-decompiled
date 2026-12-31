// rglAI_mesh::get_path_bwn_faces(rglAI_mesh_face*, rglAI_mesh_face*, rglAI_mesh_face**, rglPath_edge*, int&, int&, int const&, float const&)  Windows 0x4c4600

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint __thiscall
FUN_004c4600(int *param_1,int param_2,int param_3,int param_4,float *param_5,int *param_6,
            int *param_7,int *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  uint uVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float10 fVar16;
  int *local_805c;
  int local_8058;
  int local_8044;
  float local_8040;
  float local_803c;
  int *local_8038;
  float local_8034;
  float local_8030;
  undefined4 local_8028;
  int local_8024;
  float local_8020;
  float local_801c;
  undefined4 local_8018;
  int aiStack_8014 [8196];
  undefined4 uStack_4;
  
  uStack_4 = 0x4c460a;
  local_8020 = 0.0;
  local_801c = 0.0;
  local_8018 = 0;
  local_8038 = param_1;
  FUN_004c3680(&local_8024);
  if (1000000000 < *param_1) {
    for (iVar11 = param_1[0x13]; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x10)) {
      *(undefined4 *)(iVar11 + 0x14) = 0;
    }
    *param_1 = 0;
  }
  *param_1 = *param_1 + 3;
  local_8044 = param_2;
  *(int *)(param_2 + 0x14) = *param_1 + 1;
  *(int *)(param_2 + 0x18) = param_2;
  local_8040 = 0.0;
  fVar16 = (float10)FUN_00623ff0();
  local_803c = (float)fVar16;
  FUN_0055e840(&local_8044);
  FUN_0055e050(param_1[2],param_1[3],(char)param_1[5]);
  *param_7 = 0;
  piVar12 = param_1;
  if (*(int *)(param_3 + 0x14) <= *param_1) {
    do {
      iVar11 = param_1[3] - param_1[2] >> 0x1f;
      if (((param_1[3] - param_1[2]) / 0xc + iVar11 == iVar11) || (1e+06 <= local_8040)) break;
      *param_7 = *param_7 + 1;
      piVar8 = (int *)piVar12[2];
      local_8040 = (float)piVar8[1];
      local_803c = (float)piVar8[2];
      iVar11 = *piVar8;
      iVar15 = param_1[3];
      local_8028 = CONCAT31(local_8028._1_3_,(char)param_1[5]);
      if (1 < (iVar15 - param_1[2]) / 0xc) {
        FUN_0055cfd0(param_1[2],iVar15 + -0xc,iVar15 + -0xc,*(undefined4 *)(iVar15 + -0xc),
                     *(undefined4 *)(iVar15 + -8),*(undefined4 *)(iVar15 + -4),local_8028,0);
      }
      iVar13 = param_1[3] - param_1[2];
      iVar15 = iVar13 >> 0x1f;
      if (iVar13 / 0xc + iVar15 != iVar15) {
        param_1[3] = param_1[3] + -0xc;
      }
      local_8058 = 0;
      if (0 < *(int *)(iVar11 + 0x44)) {
        do {
          iVar15 = *(int *)(iVar11 + 0x48 + local_8058 * 4);
          if (((iVar15 != 0) && (*(char *)(iVar15 + 100) != '\0')) &&
             (iVar13 = *piVar12, *(int *)(iVar15 + 0x14) <= iVar13)) {
            *(int *)(iVar15 + 0x18) = iVar11;
            *(int *)(iVar15 + 0x14) = iVar13 + 1;
            iVar13 = *(int *)(iVar11 + local_8058 * 4);
            local_8034 = *(float *)(param_3 + 0x1c) - *(float *)(iVar15 + 0x1c);
            local_8030 = *(float *)(param_3 + 0x20) - *(float *)(iVar15 + 0x20);
            if (*(int *)(iVar13 + 0xc) == iVar15) {
              fVar16 = (float10)FUN_00623ff0();
              fVar10 = (float)fVar16 + local_8040 + *(float *)(iVar13 + 0x24 + *param_8 * 4);
            }
            else {
              fVar16 = (float10)FUN_00623ff0();
              fVar10 = (float)fVar16 + local_8040 + *(float *)(iVar13 + 0x2c + *param_8 * 4);
            }
            local_8024 = iVar15;
            local_8020 = fVar10;
            fVar16 = (float10)FUN_00623ff0();
            local_801c = (float)fVar16 + fVar10;
            FUN_0055e840(&local_8024);
            FUN_0055e050(param_1[2],param_1[3],(char)param_1[5]);
            piVar12 = local_8038;
          }
          local_8058 = local_8058 + 1;
        } while (local_8058 < *(int *)(iVar11 + 0x44));
      }
      *(int *)(iVar11 + 0x14) = *piVar12 + 2;
    } while (*(int *)(param_3 + 0x14) <= *piVar12);
  }
  uVar9 = *(uint *)(param_3 + 0x14);
  if ((int)uVar9 <= *piVar12) {
    *param_6 = 0;
    return uVar9 & 0xffffff00;
  }
  for (iVar11 = 0; (param_3 != param_2 && (iVar11 < 0x2000)); iVar11 = iVar11 + 1) {
    aiStack_8014[iVar11 + 1] = param_3;
    param_3 = *(int *)(param_3 + 0x18);
  }
  aiStack_8014[iVar11 + 1] = param_2;
  iVar11 = iVar11 + 1;
  iVar15 = iVar11;
  if (0x3ff < iVar11) {
    iVar15 = 0x400;
  }
  iVar13 = 0;
  *param_6 = iVar15;
  if (0 < iVar15) {
    local_805c = aiStack_8014 + iVar11;
    pfVar14 = param_5;
    do {
      iVar11 = *local_805c;
      *(int *)(param_4 + iVar13 * 4) = iVar11;
      iVar15 = 0;
      if (0 < *(int *)(param_2 + 0x44)) {
        piVar12 = (int *)(param_2 + 0x48);
        iVar15 = 0;
        do {
          if (*piVar12 == iVar11) goto LAB_004c49e6;
          iVar15 = iVar15 + 1;
          piVar12 = piVar12 + 1;
        } while (iVar15 < *(int *)(param_2 + 0x44));
        iVar15 = 0;
      }
LAB_004c49e6:
      fVar10 = *(float *)(param_2 + iVar15 * 4);
      pfVar14[3] = fVar10;
      iVar11 = *(int *)((int)fVar10 + 4);
      iVar15 = *(int *)((int)fVar10 + 8);
      local_805c = local_805c + -1;
      iVar13 = iVar13 + 1;
      fVar10 = *(float *)(iVar15 + 8);
      fVar1 = *(float *)(iVar11 + 8);
      fVar2 = *(float *)(iVar15 + 0xc);
      fVar3 = *(float *)(iVar11 + 0xc);
      fVar4 = *param_9;
      fVar5 = *param_9;
      fVar6 = *(float *)(iVar11 + 8);
      fVar7 = *(float *)(iVar11 + 0xc);
      *pfVar14 = *(float *)(iVar11 + 4) +
                 (*(float *)(iVar15 + 4) - *(float *)(iVar11 + 4)) * *param_9;
      pfVar14[1] = fVar6 + (fVar10 - fVar1) * fVar4;
      pfVar14[2] = fVar7 + (fVar2 - fVar3) * fVar5;
      param_2 = *(int *)(param_4 + -4 + iVar13 * 4);
      pfVar14 = pfVar14 + 4;
    } while (iVar13 < *param_6);
  }
  iVar11 = 1;
  if (1 < *param_6) {
    pfVar14 = param_5 + 3;
    do {
      *pfVar14 = pfVar14[4];
      pfVar14[-3] = pfVar14[1];
      pfVar14[-2] = pfVar14[2];
      pfVar14[-1] = pfVar14[3];
      iVar11 = iVar11 + 1;
      pfVar14 = pfVar14 + 4;
    } while (iVar11 < *param_6);
  }
  iVar11 = *(int *)(param_4 + -4 + *param_6 * 4);
  param_5 = param_5 + *param_6 * 4 + -4;
  *param_5 = *(float *)(iVar11 + 0x1c);
  param_5[1] = *(float *)(iVar11 + 0x20);
  fVar10 = *(float *)(iVar11 + 0x24);
  param_5[2] = fVar10;
  return CONCAT31((int3)((uint)fVar10 >> 8),1);
}

