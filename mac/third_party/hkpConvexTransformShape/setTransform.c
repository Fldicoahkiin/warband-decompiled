// hkpConvexTransformShape::setTransform(hkQsTransformf const&)  macOS 0x10087b0b0

void FUN_10087b0b0(long param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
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
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  uVar4 = param_2[1];
  *(undefined8 *)(param_1 + 0x40) = *param_2;
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  uVar4 = param_2[3];
  *(undefined8 *)(param_1 + 0x50) = param_2[2];
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  uVar4 = param_2[5];
  *(undefined8 *)(param_1 + 0x60) = param_2[4];
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  fVar7 = *(float *)((long)param_2 + 0x24);
  fVar8 = *(float *)(param_2 + 5);
  if ((byte)((ABS(fVar8 - 1.0) <= 1.1920929e-07) << 2 |
            (ABS(fVar7 - 1.0) <= 1.1920929e-07) * '\x02' |
            ABS(*(float *)(param_2 + 4) - 1.0) <= 1.1920929e-07) != 7) {
    plVar3 = *(long **)(param_1 + 0x28);
    fVar15 = ABS(*(float *)(param_2 + 4));
    fVar1 = *(float *)((long)param_2 + 0x2c);
    iVar5 = (**(code **)(*plVar3 + 0x68))(plVar3);
    if (2 < iVar5) {
      fVar7 = ABS(fVar7);
      fVar8 = ABS(fVar8);
      (**(code **)(*plVar3 + 0x30))(0,plVar3,&DAT_100b471c0,&local_48);
      fVar6 = -*(float *)(plVar3 + 3);
      fVar11 = ((local_38 + fVar6) - (local_48 - fVar6)) * 0.5;
      fVar12 = ((fStack_34 + fVar6) - (fStack_44 - fVar6)) * 0.5;
      fVar13 = ((fStack_30 + fVar6) - (fStack_40 - fVar6)) * 0.5;
      fVar14 = ((fStack_2c + fVar6) - (fStack_3c - fVar6)) * 0.5;
      fVar2 = *(float *)(param_1 + 0x18);
      fVar16 = (fVar2 + fVar11) * fVar15;
      fVar10 = (fVar2 + fVar12) * fVar7;
      fVar9 = (fVar2 + fVar13) * fVar8;
      if ((byte)((fVar2 < fVar9) << 2 | (fVar2 < fVar10) * '\x02' | fVar2 < fVar16) == 7) {
        fVar16 = fVar2;
      }
      else {
        if (fVar10 <= fVar16) {
          fVar16 = fVar10;
        }
        if (fVar9 <= fVar16) {
          fVar16 = fVar9;
        }
        *(float *)(param_1 + 0x18) = fVar16;
      }
      fVar9 = 0.0;
      if ((fVar11 != 0.0) || (NAN(fVar11))) {
        fVar9 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                       0x7f000000U - (int)fVar11);
        fVar9 = (2.0 - fVar11 * fVar9) * fVar9;
        fVar9 = (2.0 - fVar11 * fVar9) * fVar9;
        fVar9 = (2.0 - fVar11 * fVar9) * fVar9 * (fVar15 * fVar2 - fVar16);
      }
      *(float *)(param_1 + 0x70) = fVar9;
      fVar15 = 0.0;
      fVar10 = 0.0;
      if ((fVar12 != 0.0) || (NAN(fVar12))) {
        fVar10 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                        0x7f000000U - (int)fVar12);
        fVar10 = (2.0 - fVar12 * fVar10) * fVar10;
        fVar10 = (2.0 - fVar12 * fVar10) * fVar10;
        fVar10 = (2.0 - fVar12 * fVar10) * fVar10 * (fVar7 * fVar2 - fVar16);
      }
      *(float *)(param_1 + 0x74) = fVar10;
      if ((fVar13 != 0.0) || (NAN(fVar13))) {
        fVar7 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                       0x7f000000U - (int)fVar13);
        fVar7 = (2.0 - fVar13 * fVar7) * fVar7;
        fVar7 = (2.0 - fVar13 * fVar7) * fVar7;
        fVar15 = (2.0 - fVar13 * fVar7) * fVar7 * (fVar8 * fVar2 - fVar16);
      }
      *(float *)(param_1 + 0x78) = fVar15;
      fVar7 = 0.0;
      if ((fVar14 != 0.0) || (NAN(fVar14))) {
        fVar7 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                       0x7f000000U - (int)fVar14);
        fVar7 = (2.0 - fVar14 * fVar7) * fVar7;
        fVar7 = (2.0 - fVar14 * fVar7) * fVar7;
        fVar7 = (2.0 - fVar14 * fVar7) * fVar7 * (ABS(fVar1) * fVar2 - fVar16);
      }
      *(float *)(param_1 + 0x7c) = fVar7;
      if (*(int *)(param_2 + 4) < 0) {
        fVar9 = -fVar9;
      }
      *(float *)(param_1 + 0x70) = fVar9;
      if (*(int *)((long)param_2 + 0x24) < 0) {
        fVar10 = -fVar10;
      }
      *(float *)(param_1 + 0x74) = fVar10;
      if (*(int *)(param_2 + 5) < 0) {
        fVar15 = -fVar15;
      }
      *(float *)(param_1 + 0x78) = fVar15;
      *(float *)(param_1 + 0x4c) = ((local_48 - fVar6) + local_38 + fVar6) * 0.5;
      *(float *)(param_1 + 0x6c) = ((fStack_44 - fVar6) + fStack_34 + fVar6) * 0.5;
      *(float *)(param_1 + 0x7c) = ((fStack_40 - fVar6) + fStack_30 + fVar6) * 0.5;
      return;
    }
    *(float *)(param_1 + 0x18) = fVar15 * *(float *)(plVar3 + 3);
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return;
}

