// FUN_00781340  Windows 0x781340

void FUN_00781340(uint param_1,float param_2,float param_3,float param_4,undefined4 *param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,int *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  float *pfVar26;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  float *local_68;
  
  pfVar22 = (float *)*param_9;
  *pfVar22 = *pfVar22 + 1.1920929e-07;
  pfVar22[2] = param_2;
  pfVar22[3] = param_3;
  pfVar22[1] = (float)((param_1 & 0xffff) * 0x44 + 0x27 & 0xfffffff0);
  iVar25 = param_1 + 1;
  *(undefined1 *)pfVar22 = 0x1d;
  *(short *)((int)pfVar22 + 2) = (short)param_1;
  if (0 < iVar25) {
    iVar23 = (param_1 & 0xffff) * 0x40 - (int)param_5;
    do {
      *(undefined4 *)((undefined1 *)(iVar23 + 0x14 + (int)pfVar22) + (int)param_5) = *param_5;
      param_5 = param_5 + 1;
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
  }
  local_78 = 0.0;
  local_70 = 0.0;
  local_6c = 0;
  if ((int)param_1 < 1) {
    *param_9 = *param_9 + (int)pfVar22[1];
    return;
  }
  local_68 = pfVar22 + (uint)*(ushort *)((int)pfVar22 + 2) * 0x10 + 6;
  pfVar24 = (float *)(*param_9 + 0x24);
  pfVar26 = pfVar22 + (uint)*(ushort *)((int)pfVar22 + 2) * 0xc + 5;
  while( true ) {
    fVar1 = pfVar24[-1];
    fVar2 = pfVar24[-1];
    iVar25 = (int)local_68[-1] + param_6;
    iVar23 = (int)*local_68 + param_6;
    fVar3 = *pfVar24;
    fVar4 = *pfVar24;
    fVar5 = pfVar24[1];
    fVar6 = pfVar24[1];
    fVar7 = pfVar24[3];
    fVar8 = pfVar24[3];
    fVar9 = pfVar24[4];
    fVar10 = pfVar24[4];
    fVar11 = pfVar24[5];
    fVar12 = pfVar24[5];
    fVar13 = *(float *)(iVar25 + 0x30);
    fVar14 = *(float *)(iVar25 + 0x34);
    fVar15 = *(float *)(iVar25 + 0x38);
    fVar16 = *(float *)(iVar23 + 0x30);
    fVar17 = *(float *)(iVar23 + 0x34);
    fVar18 = *(float *)(iVar23 + 0x38);
    fVar19 = *(float *)(iVar25 + 0x3c);
    fVar20 = *(float *)(iVar23 + 0x3c);
    local_74 = 0.0;
    if (local_6c < (int)(param_1 - 1)) {
      fVar21 = *(float *)(iVar23 + 0x3c);
      local_74 = (*(float *)(iVar23 + 0x34) * pfVar24[0xc] * pfVar24[4] -
                 pfVar24[8] * pfVar24[-4] * fVar21) +
                 (*(float *)(iVar23 + 0x30) * pfVar24[0xb] * pfVar24[3] -
                 fVar21 * pfVar24[7] * pfVar24[-5]) +
                 (*(float *)(iVar23 + 0x38) * pfVar24[5] * pfVar24[0xd] -
                 fVar21 * pfVar24[9] * pfVar24[-3]);
    }
    pfVar26[-1] = local_78;
    *pfVar26 = (fVar16 * fVar7 * fVar8 + fVar13 * fVar1 * fVar2 +
                fVar17 * fVar9 * fVar10 + fVar14 * fVar3 * fVar4 +
                fVar18 * fVar11 * fVar12 + fVar15 * fVar5 * fVar6 + fVar19 + fVar20 + 1.1920929e-07
               + param_4) - local_70 * local_78;
    local_78 = *pfVar26;
    if (local_78 <= 1.1920929e-07) {
      local_78 = 1.1920929e-07;
    }
    *pfVar26 = local_78;
    local_6c = local_6c + 1;
    local_68 = local_68 + 1;
    pfVar24 = pfVar24 + 0xc;
    local_70 = local_74 / *pfVar26;
    pfVar26[1] = local_70;
    local_78 = local_74;
    if ((int)param_1 <= local_6c) break;
    pfVar26 = pfVar26 + 3;
  }
  *param_9 = *param_9 + (int)pfVar22[1];
  return;
}

