// FUN_0068bab0  Windows 0x68bab0

void __thiscall
FUN_0068bab0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int *param_5)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  LPVOID pvVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iStack_d4;
  ushort *puStack_d0;
  float fStack_c8;
  int iStack_c0;
  float local_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int *piStack_a0;
  undefined4 local_9c;
  int local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_98 = param_1;
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar2 = "TtHeightField";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar2 + 3;
  }
  piVar12 = (int *)*param_2;
  local_9c = *param_3;
  FUN_006450c0(param_3[2],param_2[2]);
  iVar15 = *(int *)(param_1 + 0x10);
  piVar10 = TlsGetValue(DAT_02dad240);
  local_bc = (float)piVar10[8];
  iVar15 = (iVar15 + 1) * 0x10;
  if ((uint)piVar10[0xb] < (uint)((int)local_bc + iVar15)) {
    local_bc = (float)(**(code **)(*piVar10 + 0x14))(iVar15);
  }
  else {
    piVar10[8] = (int)local_bc + iVar15;
  }
  iVar11 = (**(code **)(*piVar12 + 0x30))(local_bc);
  fStack_94 = fStack_54;
  iVar17 = (int)local_bc + -1;
  fStack_90 = local_50;
  fStack_8c = fStack_4c;
  fStack_84 = fStack_44;
  fStack_80 = fStack_40;
  fStack_7c = fStack_3c;
  fStack_74 = fStack_34;
  fStack_70 = fStack_30;
  fStack_6c = fStack_2c;
  fStack_64 = fStack_24;
  fStack_60 = fStack_20;
  fStack_5c = fStack_1c;
  pfVar14 = (float *)(iVar17 * 0x10 + 8 + iVar11);
  pfVar16 = (float *)(iVar17 * 0x10 + 0xc + (int)local_bc);
  do {
    fVar13 = pfVar14[-2];
    iVar17 = iVar17 + -1;
    fVar1 = pfVar14[-1];
    fStack_a4 = *pfVar14;
    fStack_b4 = fVar1 * fStack_44 + fVar13 * fStack_54 + fStack_a4 * fStack_34 + fStack_24;
    fStack_b0 = fStack_30 * fStack_a4 + local_50 * fVar13 + fStack_40 * fVar1 + fStack_20;
    fStack_ac = fStack_a4 * fStack_2c + fStack_3c * fVar1 + fStack_4c * fVar13 + fStack_1c;
    fStack_a8 = pfVar14[1];
    pfVar16[-3] = fStack_b4;
    pfVar16[-2] = fStack_b0;
    *(float *)((int)pfVar14 + ((int)local_bc - iVar11)) = fStack_ac;
    *pfVar16 = fStack_a8;
    pfVar14 = pfVar14 + -4;
    pfVar16 = pfVar16 + -4;
  } while (-1 < iVar17);
  piVar12 = TlsGetValue(DAT_02dad240);
  fVar13 = (float)piVar12[8];
  if ((uint)piVar12[0xb] < (uint)((int)fVar13 + iVar15)) {
    fVar13 = (float)(**(code **)(*piVar12 + 0x14))(iVar15);
  }
  else {
    piVar12[8] = (int)fVar13 + iVar15;
  }
  fStack_ac = *(float *)(param_4 + 4);
  fStack_b0 = local_bc;
  fStack_b4 = local_bc;
  (**(code **)(*piStack_a0 + 0x2c))(&fStack_b4,fVar13);
  fStack_a8 = *(float *)(param_4 + 4);
  iStack_d4 = iStack_c0;
  if (-1 < iStack_c0) {
    pfVar16 = (float *)((int)fVar13 + 0xc);
    iVar15 = (int)fVar1 - (int)local_bc;
    pfVar14 = (float *)((int)local_bc + 4);
    do {
      if (*pfVar16 <= fStack_a8) {
        fVar13 = -pfVar14[2];
        pfVar3 = (float *)*param_5;
        fVar6 = pfVar14[-1] + fVar13 * pfVar16[-3];
        pfVar4 = (float *)param_3[2];
        fVar7 = *(float *)(iVar15 + (int)pfVar14) * fVar13 + *pfVar14;
        fStack_b4 = fVar13 * pfVar16[-1] + pfVar14[1];
        *pfVar3 = fVar7 * pfVar4[4] + fVar6 * *pfVar4 + fStack_b4 * pfVar4[8] + pfVar4[0xc];
        pfVar3[1] = pfVar4[9] * fStack_b4 + pfVar4[5] * fVar7 + pfVar4[1] * fVar6 + pfVar4[0xd];
        pfVar3[2] = pfVar4[2] * fVar6 + pfVar4[6] * fVar7 + pfVar4[10] * fStack_b4 + pfVar4[0xe];
        pfVar3[3] = 0.0;
        pfVar4 = (float *)param_3[2];
        fStack_ac = pfVar16[-3];
        fVar13 = *(float *)(iVar15 + (int)pfVar14);
        piStack_a0 = (int *)pfVar16[-1];
        pfVar3[4] = fVar13 * pfVar4[4] + fStack_ac * *pfVar4 + (float)piStack_a0 * pfVar4[8];
        pfVar3[5] = pfVar4[9] * (float)piStack_a0 + pfVar4[1] * fStack_ac + pfVar4[5] * fVar13;
        pfVar3[6] = (float)piStack_a0 * pfVar4[10] + pfVar4[6] * fVar13 + pfVar4[2] * fStack_ac;
        pfVar3[7] = 0.0;
        pfVar3[7] = *pfVar16;
        if (*puStack_d0 == 0xffff) {
          uVar8 = (**(code **)(**(int **)((int)fStack_a4 + 8) + 0xc))
                            (param_2,param_3,param_4,param_5,0,pfVar3);
          *puStack_d0 = uVar8;
          if (uVar8 != 0xffff) {
            *param_5 = *param_5 + 0x30;
          }
        }
        else {
          *param_5 = *param_5 + 0x30;
        }
        pfVar3[8] = (float)(uint)*puStack_d0;
        local_bc = fStack_c8;
      }
      else if (*puStack_d0 != 0xffff) {
        (**(code **)(**(int **)((int)fStack_a4 + 8) + 0x14))(*puStack_d0,param_5[1]);
        *puStack_d0 = 0xffff;
      }
      puStack_d0 = puStack_d0 + 1;
      pfVar14 = pfVar14 + 4;
      pfVar16 = pfVar16 + 4;
      iStack_d4 = iStack_d4 + -1;
    } while (-1 < iStack_d4);
    fVar13 = fVar1;
  }
  piVar12 = TlsGetValue(DAT_02dad240);
  piVar12[8] = (int)fVar13;
  if (fVar13 == (float)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(fVar13);
  }
  piVar12 = TlsGetValue(DAT_02dad240);
  piVar12[8] = (int)local_bc;
  if (local_bc == (float)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(local_bc);
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar2 + 3;
  }
  return;
}

