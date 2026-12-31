// hkPredGskCylinderAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x6f4e50

int FUN_006f4e50(int *param_1,int param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int *piVar9;
  undefined8 uVar10;
  int iVar11;
  LPVOID pvVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  float10 fVar17;
  int local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  float local_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float *local_1b8;
  void *local_1b4;
  float local_1b0 [4];
  int *local_1a0;
  float local_19c;
  float local_198 [4];
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  int *local_158;
  float *local_154;
  int local_150 [5];
  undefined1 auStack_13c [8];
  float fStack_134;
  undefined1 local_130 [256];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar12 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar5 = "TtPredGskf3";
    uVar10 = rdtsc();
    puVar5[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar12 + 4) = puVar5 + 3;
  }
  fVar1 = (float)param_1[0x18];
  local_1b8 = (float *)(param_1 + 1);
  uVar13 = (uint)*(byte *)((int)param_3 + 0xb);
  local_1a0 = (int *)(uVar13 & 1);
  local_19c = (float)(uVar13 & 2);
  local_1b0[1] = (float)(uVar13 & 8);
  iVar15 = 0;
  local_1b0[0] = (float)(uVar13 & 4);
  local_158 = param_1;
  local_198[0] = 0.0;
  local_198[1] = 0.0;
  local_154 = local_1b8;
  FUN_006f5b30(param_1,param_2,param_3,&local_170);
  do {
    fVar2 = 0.0;
    if (local_1b0[iVar15 + 4] != 0.0) {
      piVar16 = (int *)local_150[iVar15 + -2];
      iVar6 = *(int *)*piVar16;
      local_1d0 = *(float *)(iVar6 + 0x30) - *(float *)(iVar6 + 0x20);
      local_1cc = *(float *)(iVar6 + 0x34) - *(float *)(iVar6 + 0x24);
      local_1c8 = *(float *)(iVar6 + 0x38) - *(float *)(iVar6 + 0x28);
      local_1c4 = *(float *)(iVar6 + 0x3c) - *(float *)(iVar6 + 0x2c);
      if (local_1c8 * local_1c8 + local_1cc * local_1cc + local_1d0 * local_1d0 != 0.0) {
        fVar17 = (float10)FUN_00623ff0();
        fVar2 = 1.0 / (float)fVar17;
      }
      local_1d0 = fVar2 * local_1d0;
      local_1cc = local_1cc * fVar2;
      local_1c8 = local_1c8 * fVar2;
      local_1c4 = fVar2 * local_1c4;
      FUN_00646270(*(undefined4 *)(*piVar16 + 8),&local_1d0);
      fVar2 = ABS(local_168 * local_1c8 + local_16c * local_1cc + local_170 * local_1d0);
      if (local_1b0[iVar15] == 0.0) {
        if ((fVar2 < 0.05) ||
           (fVar17 = (float10)FUN_006f4ca0(param_1,param_2,param_3), (float10)0.01 < fVar17)) {
          local_1b0[iVar15] = 1.4013e-45;
          *(byte *)((int)param_3 + 0xb) =
               *(byte *)((int)param_3 + 0xb) | '\x04' << ((byte)iVar15 & 0x1f);
          goto LAB_006f504e;
        }
      }
      else if ((0.1 < fVar2) &&
              (fVar17 = (float10)FUN_006f4ca0(param_1,param_2,param_3), fVar17 < (float10)0.0)) {
        local_1b0[iVar15] = 0.0;
        *(byte *)((int)param_3 + 0xb) =
             *(byte *)((int)param_3 + 0xb) & ~('\x04' << ((byte)iVar15 & 0x1f));
LAB_006f504e:
        FUN_00701220(param_3 + 3,param_1[4],param_5[1]);
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
      }
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < 2);
  iVar15 = *(int *)(param_1[3] + 0x60);
  if (*(int *)(iVar15 + 0x10) == 0) {
LAB_006f51e2:
    if (((*(float *)(iVar15 + 0xc) < fVar1) && ((*(byte *)((int)param_3 + 0xb) & 0x10) == 0)) &&
       (local_164 < *(float *)(param_1[3] + 4))) {
      param_4[3] = fVar1;
      if (*(char *)((int)param_3 + 0xe) != '\0') {
        piVar16 = local_150;
        local_1d8 = 0;
        do {
          if (*(int *)((int)local_1b0 + local_1d8) == 0) {
            *(undefined4 *)((int)local_198 + local_1d8) = 0;
          }
          else {
            piVar9 = *(int **)((int)local_150 + local_1d8 + -8);
            iVar15 = *(int *)*piVar9;
            pvVar12 = TlsGetValue(DAT_02dad240);
            local_1b4 = (void *)FUN_00645ab0(pvVar12,0x40,0x28);
            *(undefined2 *)((int)local_1b4 + 4) = 0x40;
            fVar1 = *(float *)(iVar15 + 0x10);
            fVar17 = (float10)FUN_0067ca70();
            iVar15 = FUN_0066b5c0(local_1b4,(undefined4 *)(iVar15 + 0x20),
                                  (undefined4 *)(iVar15 + 0x30),
                                  (float)(fVar17 + (float10)fVar1 + (float10)0.0020000000949949026))
            ;
            if (piVar16 != (int *)0x0) {
              iVar6 = *(int *)(*piVar9 + 8);
              piVar16[3] = *piVar9;
              piVar16[2] = iVar6;
            }
            *piVar16 = iVar15;
            piVar16[1] = -1;
            *(int *)((int)local_198 + local_1d8) = *piVar9;
            *piVar9 = (int)piVar16;
          }
          local_1d8 = local_1d8 + 4;
          piVar16 = piVar16 + 4;
        } while (local_1d8 < 8);
        piVar16 = (int *)*param_1;
        local_18 = *(float *)(param_1[3] + 4);
        local_1a0 = (int *)*local_1b8;
        piVar9 = (int *)*piVar16;
        piVar7 = (int *)*local_1a0;
        local_20 = (float)piVar9[4];
        local_1c = (float)piVar7[4];
        local_1b4 = (void *)(local_20 + local_18 + local_1c);
        local_14 = (float)local_1b4 * (float)local_1b4;
        local_30 = *param_4;
        local_2c = param_4[1];
        local_28 = param_4[2];
        local_24 = param_4[3];
        if (*(byte *)((int)param_3 + 0xe) != 0) {
          local_1b8 = param_3 + (uint)*(byte *)((int)param_3 + 0xe) * 2 + 4;
          (**(code **)(*piVar9 + 0x3c))(local_1b8,*(byte *)(param_3 + 3),local_130);
          pfVar14 = (float *)piVar16[2];
          fVar1 = pfVar14[1];
          fVar2 = *pfVar14;
          fVar8 = pfVar14[2];
          local_1d0 = pfVar14[3];
          local_1b8 = (float *)pfVar14[5];
          fStack_1bc = pfVar14[4];
          local_1b4 = (void *)pfVar14[6];
          local_1b0[0] = pfVar14[7];
          local_198[0] = pfVar14[9];
          local_19c = pfVar14[8];
          local_198[1] = pfVar14[10];
          local_198[2] = pfVar14[0xb];
          fStack_188 = pfVar14[0xd];
          local_198[3] = pfVar14[0xc];
          fStack_184 = pfVar14[0xe];
          fStack_180 = pfVar14[0xf];
          uVar13 = (uint)*(byte *)(param_3 + 3);
          iVar15 = uVar13 - 1;
          pfVar14 = (float *)(auStack_13c + iVar15 * 0x10 + 8);
          do {
            fVar3 = pfVar14[-2];
            iVar15 = iVar15 + -1;
            fStack_1c0 = pfVar14[-1];
            fVar4 = *pfVar14;
            pfVar14[-2] = local_198[3] + fVar4 * local_19c + fVar3 * fVar2 + fStack_1c0 * fStack_1bc
            ;
            pfVar14[-1] = local_198[0] * fVar4 + fVar1 * fVar3 + (float)local_1b8 * fStack_1c0 +
                          fStack_188;
            *pfVar14 = fVar4 * local_198[1] + fVar3 * fVar8 + (float)local_1b4 * fStack_1c0 +
                       fStack_184;
            pfVar14[1] = 0.0;
            pfVar14 = pfVar14 + -4;
          } while (-1 < iVar15);
          (**(code **)(*piVar7 + 0x3c))
                    ((int)local_1c4 + uVar13 * 2,*(undefined1 *)((int)param_3 + 0xd),
                     auStack_13c + uVar13 * 0x10);
          pfVar14 = (float *)local_1a0[2];
          fStack_17c = pfVar14[1];
          fStack_180 = *pfVar14;
          fStack_178 = pfVar14[2];
          fStack_174 = pfVar14[3];
          local_198[3] = pfVar14[5];
          local_198[2] = pfVar14[4];
          fStack_188 = pfVar14[6];
          fStack_184 = pfVar14[7];
          local_1cc = pfVar14[9];
          local_1d0 = pfVar14[8];
          local_1c8 = pfVar14[10];
          local_1c4 = pfVar14[0xb];
          local_1b0[1] = pfVar14[0xd];
          local_1b0[0] = pfVar14[0xc];
          local_1b0[2] = pfVar14[0xe];
          iVar15 = *(byte *)((int)param_3 + 0xd) - 1;
          local_1b0[3] = pfVar14[0xf];
          pfVar14 = (float *)(auStack_13c + uVar13 * 0x10 + iVar15 * 0x10 + 8);
          do {
            local_1b4 = (void *)pfVar14[-2];
            iVar15 = iVar15 + -1;
            local_1a0 = (int *)pfVar14[-1];
            fVar1 = *pfVar14;
            pfVar14[-2] = local_1b0[0] +
                          fVar1 * local_1d0 +
                          (float)local_1b4 * fStack_180 + (float)local_1a0 * local_198[2];
            pfVar14[-1] = local_1cc * fVar1 +
                          fStack_17c * (float)local_1b4 + local_198[3] * (float)local_1a0 +
                          local_1b0[1];
            *pfVar14 = fVar1 * local_1c8 +
                       (float)local_1b4 * fStack_178 + fStack_188 * (float)local_1a0 + local_1b0[2];
            pfVar14[1] = 0.0;
            pfVar14 = pfVar14 + -4;
          } while (-1 < iVar15);
        }
        FUN_00702c00(param_3 + 3,local_130,0,param_5,param_1[4]);
        if ((*(byte *)((int)param_3 + 0xe) != 0) && (iVar15 = param_5[0xc20], iVar15 != 0)) {
          **(int **)(iVar15 + 4) = *param_5 + (uint)*(byte *)((int)param_3 + 0xe) * -0x30;
          *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 4;
        }
      }
      goto LAB_006f5882;
    }
  }
  else {
    iVar6 = *param_1;
    for (iVar11 = *(int *)(*param_1 + 0xc); iVar11 != 0; iVar11 = *(int *)(iVar11 + 0xc)) {
      iVar6 = iVar11;
    }
    fVar2 = *local_1b8;
    for (fVar8 = *(float *)((int)*local_1b8 + 0xc); fVar8 != 0.0;
        fVar8 = *(float *)((int)fVar8 + 0xc)) {
      fVar2 = fVar8;
    }
    fVar2 = *(float *)((int)fVar2 + 0x4c);
    if (*(float *)(iVar6 + 0x4c) < fVar2) {
      fVar2 = *(float *)(iVar6 + 0x4c);
    }
    fVar8 = fVar2 * *(float *)(iVar15 + 0x18);
    fVar3 = param_4[3] + *(float *)(iVar15 + 0x1c) * fVar2;
    if (fVar8 < fVar3) {
      fVar3 = fVar8;
    }
    if ((!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1)) goto LAB_006f51e2;
    pfVar14 = (float *)(*(float *)(iVar15 + 0x28) * fVar2);
    local_1b8 = (float *)(*(float *)(iVar15 + 0x2c) * fVar2 + param_4[3]);
    if ((float)local_1b8 <= (float)pfVar14) {
      pfVar14 = local_1b8;
    }
    else {
    }
    FUN_00716310(param_1,fVar2,fVar3,pfVar14,param_3,param_4,param_5);
  }
  if (*(float *)(param_1[3] + 4) <= local_164) {
    if (*(char *)((int)param_3 + 0xe) != '\0') {
      FUN_00701220(param_3 + 3,param_1[4],param_5[1]);
    }
  }
  else {
    piVar16 = local_150;
    local_1d8 = 0;
    do {
      if (*(int *)((int)local_1b0 + local_1d8) == 0) {
        *(undefined4 *)((int)local_198 + local_1d8) = 0;
      }
      else {
        piVar9 = *(int **)((int)local_150 + local_1d8 + -8);
        iVar15 = *(int *)*piVar9;
        pvVar12 = TlsGetValue(DAT_02dad240);
        local_1b4 = (void *)FUN_00645ab0(pvVar12,0x40,0x28);
        *(undefined2 *)((int)local_1b4 + 4) = 0x40;
        local_1a0 = *(int **)(iVar15 + 0x10);
        fVar17 = (float10)FUN_0067ca70();
        local_1a0 = (int *)(float)(fVar17 + (float10)(float)local_1a0 +
                                  (float10)0.0020000000949949026);
        iVar15 = FUN_0066b5c0(local_1b4,(undefined4 *)(iVar15 + 0x20),(undefined4 *)(iVar15 + 0x30),
                              local_1a0);
        if (piVar16 != (int *)0x0) {
          iVar6 = *(int *)(*piVar9 + 8);
          piVar16[3] = *piVar9;
          piVar16[2] = iVar6;
        }
        *piVar16 = iVar15;
        piVar16[1] = -1;
        *(int *)((int)local_198 + local_1d8) = *piVar9;
        *piVar9 = (int)piVar16;
      }
      local_1d8 = local_1d8 + 4;
      piVar16 = piVar16 + 4;
    } while (local_1d8 < 8);
    if ((local_1b0[0] != 0.0) || (pfVar14 = param_3, local_1b0[1] != 0.0)) {
      fVar1 = *param_3;
      local_1cc = param_3[1];
      fVar2 = param_3[2];
      pfVar14 = (float *)&local_1d0;
      local_1d0 = fVar1;
      local_1c8 = fVar2;
      if (local_1b0[0] == 0.0) {
        uVar13 = (uint)fVar2 & 0xff;
      }
      else {
        uVar13 = (uint)fVar2 & 0xff;
        local_1d0 = (float)CONCAT22((short)((uint)fVar1 >> 0x10),
                                    (1 - ((ushort)((uint)fVar1 >> 7) & 1)) * 0x10);
        if ((1 < SUB41(fVar2,0)) && (local_1d0 = 2.24208e-44, SUB41(fVar2,0) == 3)) {
          local_1cc._2_2_ = (undefined2)((uint)param_3[1] >> 0x10);
          uVar13 = 2;
          local_1c8 = (float)CONCAT31((int3)((uint)fVar2 >> 8),2);
          local_1cc = (float)CONCAT22(local_1cc._2_2_,local_1cc._2_2_);
        }
      }
      if (local_1b0[1] != 0.0) {
        *(ushort *)((int)local_1b0 + uVar13 * 2 + -0x20) =
             (1 - (*(ushort *)((int)local_1b0 + uVar13 * 2 + -0x20) >> 7 & 1)) * 0x10;
        if (1 < local_1c8._1_1_) {
          *(undefined2 *)((int)local_1b0 + ((uint)local_1c8 & 0xff) * 2 + -0x20) = 0x10;
          *(undefined2 *)((int)local_1b0 + ((uint)local_1c8 & 0xff) * 2 + -0x1e) = 0;
          if (local_1c8._1_1_ == '\x03') {
            local_1c8._0_2_ = CONCAT11(2,(undefined1)local_1c8);
          }
        }
      }
    }
    FUN_00718000(param_1,param_2,param_3,pfVar14,param_3 + 3,param_4,param_5);
  }
  *param_4 = local_170;
  param_4[1] = local_16c;
  param_4[2] = local_168;
  param_4[3] = local_164;
LAB_006f5882:
  iVar15 = 0;
  do {
    iVar6 = *(int *)((int)local_198 + iVar15);
    if (iVar6 != 0) {
      piVar16 = *(int **)((int)local_150 + iVar15 + -8);
      FUN_00644830(*(undefined4 **)*piVar16);
      *piVar16 = iVar6;
    }
    iVar15 = iVar15 + 4;
  } while (iVar15 < 8);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
  pvVar12 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar5 = &DAT_0083b1d0;
    uVar10 = rdtsc();
    puVar5[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar12 + 4) = puVar5 + 3;
  }
  return (((uint)*(byte *)((int)param_3 + 0xd) + (uint)*(byte *)((int)param_3 + 0xe) * 4 +
          (uint)*(byte *)(param_3 + 3)) * 2 + 0x1f & 0xfffffff0) + (int)param_3;
}

