// _hkRigidMotionUtilStep  macOS 0x1007eeca0

void FUN_1007eeca0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ushort uVar5;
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
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar8 = (float)((uint)*(ushort *)(param_4 + 0x2a) << 0x10) * param_1[2];
  fVar6 = *param_3;
  if ((byte)((!NAN(param_3[2]) << 2 | !NAN(param_3[1]) * '\x02' | (!NAN(fVar6) && !NAN(fVar6))) &
             (!NAN(param_2[2]) << 2 | !NAN(param_2[1]) * '\x02' | !NAN(*param_2)) &
             ((ABS(param_2[2]) < 1e+06) << 2 |
             (ABS(param_2[1]) < 1e+06) * '\x02' | ABS(*param_2) < 1e+06) &
            ((ABS(param_3[2]) < 1e+06) << 2 |
            (ABS(param_3[1]) < 1e+06) * '\x02' | ABS(fVar6) < 1e+06)) != 7) {
    param_2[0] = 1.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_3[0] = 1.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    param_3[3] = 0.0;
  }
  fVar6 = *param_1;
  param_4[0x10] = param_4[0x14];
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = fVar6;
  uVar5 = FUN_1007f1350(*(undefined1 *)((long)param_4 + 0xaa));
  fVar6 = 0.0;
  if (uVar5 != 0) {
    fVar6 = (float)((uint)uVar5 * 0x1000 + 0x3b800000);
  }
  fVar7 = *param_2;
  fVar9 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + fVar7 * fVar7;
  if (fVar6 * fVar6 < fVar9) {
    fVar10 = fVar9 * 0.5;
    fVar7 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar10 * fVar7;
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar10 * fVar7;
    fVar6 = fVar6 * (fVar7 * 1.5 - fVar7 * fVar7 * fVar10 * fVar7);
    fVar7 = fVar6 * *param_2;
    *param_2 = fVar7;
    param_2[1] = fVar6 * param_2[1];
    param_2[2] = fVar6 * param_2[2];
    param_2[3] = fVar6 * param_2[3];
  }
  param_4[0x14] = fVar7 * fVar8 + param_4[0x14];
  param_4[0x15] = param_2[1] * fVar8 + param_4[0x15];
  param_4[0x16] = param_2[2] * fVar8 + param_4[0x16];
  param_4[0x17] = param_2[3] * fVar8 + param_4[0x17];
  param_4[0x17] = param_1[3];
  uVar2 = *(undefined8 *)(param_4 + 0x1c);
  uVar3 = *(undefined8 *)(param_4 + 0x1e);
  *(undefined8 *)(param_4 + 0x18) = uVar2;
  *(undefined8 *)(param_4 + 0x1a) = uVar3;
  fVar9 = fVar8 * 0.5;
  fVar10 = *param_3 * fVar9;
  fVar13 = param_3[1] * fVar9;
  fVar9 = param_3[2] * fVar9;
  fVar6 = (fVar9 * fVar9 + fVar13 * fVar13 + fVar10 * fVar10) * 0.4052847;
  uVar5 = FUN_1007f1350(*(undefined1 *)((long)param_4 + 0xab));
  fVar7 = 0.0;
  if (uVar5 != 0) {
    fVar7 = (float)((uint)uVar5 * 0x1000 + 0x3b800000);
  }
  fVar7 = fVar8 * fVar7 * 0.31830984;
  fVar8 = 0.9;
  if (fVar7 <= 0.9) {
    fVar8 = fVar7;
  }
  fVar7 = fVar8 * fVar8;
  if (fVar6 <= fVar7) {
    fVar8 = fVar6 * -0.044408 * fVar6 * fVar6 + fVar6 * fVar6 * -0.130529 + fVar6 * -0.822948 + 1.0;
  }
  else {
    fVar15 = 0.0;
    if (0.0 < fVar6) {
      fVar15 = fVar6 * 0.5;
      fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar15 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar15 * fVar6;
      fVar15 = fVar6 * 1.5 - fVar6 * fVar6 * fVar15 * fVar6;
    }
    fVar8 = fVar8 * fVar15;
    *param_3 = *param_3 * fVar8;
    param_3[1] = param_3[1] * fVar8;
    param_3[2] = param_3[2] * fVar8;
    param_3[3] = param_3[3] * fVar8;
    fVar10 = fVar10 * fVar8;
    fVar13 = fVar13 * fVar8;
    fVar9 = fVar9 * fVar8;
    fVar8 = fVar7 * -0.044408 * fVar7 * fVar7 + fVar7 * fVar7 * -0.130529 + fVar7 * -0.822948 + 1.0;
    fVar6 = fVar7;
  }
  local_78 = (float)uVar2;
  fStack_74 = (float)((ulong)uVar2 >> 0x20);
  fStack_70 = (float)uVar3;
  fStack_6c = (float)((ulong)uVar3 >> 0x20);
  fVar16 = fStack_6c * fVar10 + local_78 * fVar8 + (fStack_70 * fVar13 - fStack_74 * fVar9);
  fVar14 = fStack_6c * fVar13 + fStack_74 * fVar8 + (local_78 * fVar9 - fStack_70 * fVar10);
  fVar15 = fStack_6c * fVar9 + fStack_70 * fVar8 + (fStack_74 * fVar10 - local_78 * fVar13);
  fVar11 = fVar8 * fStack_6c - (fStack_70 * fVar9 + fStack_74 * fVar13 + local_78 * fVar10);
  fVar7 = fVar11 * fVar11 + fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16;
  fVar12 = fVar7 * 0.5;
  fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar12 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar12 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar12 * fVar7;
  param_4[0x24] = fVar10 + fVar10;
  param_4[0x25] = fVar13 + fVar13;
  param_4[0x26] = fVar9 + fVar9;
  param_4[0x27] = fVar8 + fVar8;
  fVar8 = 0.0;
  if (0.0 < fVar6) {
    fVar8 = SQRT(fVar6);
  }
  param_4[0x27] = fVar8 * 3.1415927;
  param_4[0x1c] = fVar7 * fVar16;
  param_4[0x1d] = fVar7 * fVar14;
  param_4[0x1e] = fVar7 * fVar15;
  param_4[0x1f] = fVar7 * fVar11;
  FUN_1008061a0(param_4,param_4 + 0x1c);
  fVar6 = param_4[0x20];
  fVar8 = param_4[0x21];
  fVar7 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (param_4[8] * fVar7 + param_4[4] * fVar8 + *param_4 * fVar6);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar7 + param_4[5] * fVar8 + param_4[1] * fVar6);
  param_4[0xe] = param_4[0x16] - (param_4[10] * fVar7 + param_4[6] * fVar8 + param_4[2] * fVar6);
  param_4[0xf] = param_4[0x17] - (fVar7 * param_4[0xb] + fVar8 * param_4[7] + fVar6 * param_4[3]);
  if (*(long *)puVar4 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

