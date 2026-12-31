// hkpTriSampledHeightFieldBvTreeShape::getExtentsForQueryAabb(hkAabb&, hkpTriSampledHeightFieldCollection const*, unsigned int&, unsigned int&, unsigned int&, unsigned int&)  Linux 0x1220c80

/* hkpTriSampledHeightFieldBvTreeShape::getExtentsForQueryAabb(hkAabb&,
   hkpTriSampledHeightFieldCollection const*, unsigned int&, unsigned int&, unsigned int&, unsigned
   int&) */

undefined8
hkpTriSampledHeightFieldBvTreeShape::getExtentsForQueryAabb
          (hkAabb *param_1,hkpTriSampledHeightFieldCollection *param_2,uint *param_3,uint *param_4,
          uint *param_5,uint *param_6)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar20;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar25;
  float fVar26;
  float local_58 [2];
  float fStack_50;
  float local_48;
  float fStack_40;
  
  plVar8 = (long *)hkpTriSampledHeightFieldCollection::getHeightFieldShape(param_2);
  fVar25 = *(float *)(param_2 + 0x34);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + fVar25;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + fVar25;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + fVar25;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar25;
  *(float *)param_1 = *(float *)param_1 - fVar25;
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - fVar25;
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) - fVar25;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - fVar25;
  uVar7 = (**(code **)(*plVar8 + 0x30))(plVar8,0x1444b20,local_58);
  fVar25 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x1c);
  uVar11 = -(uint)(local_48 < *(float *)(param_1 + 0x10));
  uVar13 = -(uint)(fStack_40 < *(float *)(param_1 + 0x18));
  uVar12 = -(uint)(*(float *)param_1 < local_58[0]);
  uVar14 = -(uint)(*(float *)(param_1 + 8) < fStack_50);
  fVar15 = (float)(uVar11 & (uint)local_48 | ~uVar11 & (uint)*(float *)(param_1 + 0x10));
  fVar19 = (float)(uVar13 & (uint)fStack_40 | ~uVar13 & (uint)*(float *)(param_1 + 0x18));
  fVar20 = (float)(uVar12 & (uint)local_58[0] | ~uVar12 & (uint)*(float *)param_1);
  fVar24 = (float)(uVar14 & (uint)fStack_50 | ~uVar14 & (uint)*(float *)(param_1 + 8));
  *(float *)param_1 = fVar20;
  *(float *)(param_1 + 4) = fVar25;
  *(float *)(param_1 + 8) = fVar24;
  *(float *)(param_1 + 0xc) = fVar2;
  *(float *)(param_1 + 0x10) = fVar15;
  *(float *)(param_1 + 0x14) = fVar3;
  *(float *)(param_1 + 0x18) = fVar19;
  *(float *)(param_1 + 0x1c) = fVar4;
  auVar17._4_4_ = -(uint)(fVar3 < fVar25);
  auVar17._0_4_ = -(uint)(fVar15 < fVar20);
  auVar17._8_4_ = -(uint)(fVar19 < fVar24);
  auVar17._12_4_ = -(uint)(fVar4 < fVar2);
  uVar11 = movmskps(uVar7,auVar17);
  if ((uVar11 & 7) == 0) {
    fVar26 = (float)(*(int *)((long)plVar8 + 0x34) + -2);
    auVar21._0_4_ = (fVar20 + *(float *)(plVar8 + 0xe)) * *(float *)(plVar8 + 0xc);
    auVar21._4_4_ = (fVar25 + *(float *)((long)plVar8 + 0x74)) * *(float *)((long)plVar8 + 100);
    auVar21._8_4_ = (fVar24 + *(float *)(plVar8 + 0xf)) * *(float *)(plVar8 + 0xd);
    auVar21._12_4_ = (fVar2 + *(float *)((long)plVar8 + 0x7c)) * *(float *)((long)plVar8 + 0x6c);
    auVar16._0_4_ = (fVar15 + *(float *)(plVar8 + 0xe)) * *(float *)(plVar8 + 0xc);
    auVar16._4_4_ = (fVar3 + *(float *)((long)plVar8 + 0x74)) * *(float *)((long)plVar8 + 100);
    auVar16._8_4_ = (fVar19 + *(float *)(plVar8 + 0xf)) * *(float *)(plVar8 + 0xd);
    auVar16._12_4_ = (fVar4 + *(float *)((long)plVar8 + 0x7c)) * *(float *)((long)plVar8 + 0x6c);
    fVar25 = (float)((int)plVar8[7] + -2);
    auVar22._4_4_ = 0;
    auVar22._0_4_ = fVar26;
    auVar22._8_4_ = fVar25;
    auVar22._12_4_ = 0;
    auVar22 = minps(auVar21,auVar22);
    auVar1._4_4_ = 0;
    auVar1._0_4_ = fVar26;
    auVar1._8_4_ = fVar25;
    auVar1._12_4_ = 0;
    auVar17 = minps(auVar16,auVar1);
    auVar22 = maxps(auVar22,ZEXT816(0));
    auVar17 = maxps(auVar17,ZEXT816(0));
    auVar23._0_4_ =
         (int)(short)((ushort)(int)auVar22._0_4_ ^ -(ushort)((float)0x4f000000 <= auVar22._0_4_));
    auVar23._4_4_ =
         (int)(short)((ushort)(int)auVar22._4_4_ ^ -(ushort)((float)0x4f000000 <= auVar22._4_4_));
    auVar23._8_4_ =
         (int)(short)((ushort)(int)auVar22._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar22._8_4_));
    auVar23._12_4_ =
         (int)(short)((ushort)(int)auVar22._12_4_ ^ -(ushort)((float)0x4f000000 <= auVar22._12_4_));
    auVar18._0_4_ =
         (int)(short)((ushort)(int)auVar17._0_4_ ^ -(ushort)((float)0x4f000000 <= auVar17._0_4_));
    auVar18._4_4_ =
         (int)(short)((ushort)(int)auVar17._4_4_ ^ -(ushort)((float)0x4f000000 <= auVar17._4_4_));
    auVar18._8_4_ =
         (int)(short)((ushort)(int)auVar17._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar17._8_4_));
    auVar18._12_4_ =
         (int)(short)((ushort)(int)auVar17._12_4_ ^ -(ushort)((float)0x4f000000 <= auVar17._12_4_));
    auVar22 = packssdw(auVar23,auVar23);
    auVar17 = packssdw(auVar18,auVar18);
    uVar6 = auVar22._0_2_;
    uVar5 = auVar17._0_2_;
    uVar10 = uVar6;
    if (uVar5 <= uVar6) {
      uVar10 = uVar5;
      uVar5 = uVar6;
    }
    *param_3 = (uint)uVar10;
    uVar10 = auVar22._4_2_;
    uVar6 = auVar17._4_2_;
    *param_4 = (uint)uVar5;
    if (uVar10 < uVar6) {
      uVar11 = auVar22._4_4_ & 0xffff;
      uVar10 = uVar6;
    }
    else {
      uVar11 = (uint)uVar6;
    }
    *param_5 = uVar11;
    uVar9 = 1;
    *param_6 = (uint)uVar10;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

