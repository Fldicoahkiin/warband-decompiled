// bool hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>(hkcdStaticMeshTreeBase const&, hkcdStaticMeshTreeBase::NodeContext const&, unsigned int*)  Linux 0x1174ea0

/* bool hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>(hkcdStaticMeshTreeBase
   const&, hkcdStaticMeshTreeBase::NodeContext const&, unsigned int*) */

bool hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>
               (hkcdStaticMeshTreeBase *param_1,NodeContext *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  uint7 uVar9;
  uint7 uVar10;
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  uint5 uVar13;
  uint5 uVar14;
  bool bVar15;
  bool bVar16;
  int iVar17;
  byte bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  byte bVar27;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  int local_68;
  undefined4 *local_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  int local_38;
  undefined4 *local_30;
  
  lVar4 = *(long *)(param_2 + 0x28);
  if (*(char *)(lVar4 + 3) < '\0') {
    local_48 = *(float *)(param_2 + 0x10);
    fStack_44 = *(float *)(param_2 + 0x14);
    fStack_40 = *(float *)(param_2 + 0x18);
    fStack_3c = *(float *)(param_2 + 0x1c);
    local_58 = *(float *)param_2;
    fStack_54 = *(float *)(param_2 + 4);
    fStack_50 = *(float *)(param_2 + 8);
    fStack_4c = *(float *)(param_2 + 0xc);
    local_68 = *(int *)(param_2 + 0x20) + 1;
    local_38 = *(int *)(param_2 + 0x20) +
               ((*(byte *)(lVar4 + 3) & 0x7f) << 8 | (uint)*(byte *)(lVar4 + 4)) * 2;
    local_60 = (undefined4 *)((long)local_68 * 5 + *(long *)param_1);
    local_30 = (undefined4 *)(*(long *)param_1 + (long)local_38 * 5);
    uVar1 = *local_60;
    uVar2 = *local_30;
    bVar18 = (byte)((uint)uVar1 >> 0x18);
    uVar9 = (uint7)(ushort)uVar1 & 0xffffffffff00ff;
    bVar27 = (byte)((uint)uVar2 >> 0x18);
    uVar10 = (uint7)(ushort)uVar2 & 0xffffffffff00ff;
    auVar5._7_5_ = 0;
    auVar5._0_7_ = uVar9;
    auVar5[0xc] = bVar18;
    uVar13 = CONCAT32(auVar5._10_3_,(ushort)(byte)((uint)uVar1 >> 0x10));
    auVar11._5_8_ = 0;
    auVar11._0_5_ = uVar13;
    auVar32._0_4_ = (uint)uVar9;
    auVar6[4] = (char)((uint)uVar1 >> 8);
    auVar6._0_4_ = auVar32._0_4_;
    auVar6[5] = 0;
    auVar6._6_7_ = SUB137(auVar11 << 0x40,6);
    auVar32._4_9_ = auVar6._4_9_;
    auVar32._13_3_ = 0;
    auVar7._7_5_ = 0;
    auVar7._0_7_ = uVar10;
    auVar7[0xc] = bVar27;
    uVar14 = CONCAT32(auVar7._10_3_,(ushort)(byte)((uint)uVar2 >> 0x10));
    auVar12._5_8_ = 0;
    auVar12._0_5_ = uVar14;
    auVar25._0_4_ = (uint)uVar10;
    auVar8[4] = (char)((uint)uVar2 >> 8);
    auVar8._0_4_ = auVar25._0_4_;
    auVar8[5] = 0;
    auVar8._6_7_ = SUB137(auVar12 << 0x40,6);
    auVar25._4_9_ = auVar8._4_9_;
    auVar25._13_3_ = 0;
    fVar28 = (local_48 - local_58) * (float)0x3b90fdbc;
    fVar29 = (fStack_44 - fStack_54) * (float)0x3b90fdbc;
    fVar30 = (fStack_40 - fStack_50) * (float)0x3b90fdbc;
    fVar31 = (fStack_3c - fStack_4c) * (float)0x3b90fdbc;
    fVar22 = (float)(auVar6._4_4_ >> 4);
    fVar23 = (float)((uint)uVar13 >> 4);
    fVar24 = (float)(bVar18 >> 4);
    auVar33 = auVar32 & Codec3Axis::v_mask;
    auVar26 = auVar25 & Codec3Axis::v_mask;
    fVar19 = (float)(auVar8._4_4_ >> 4);
    fVar20 = (float)((uint)uVar14 >> 4);
    fVar21 = (float)(bVar27 >> 4);
    local_88 = (float)(auVar32._0_4_ >> 4) * (float)(auVar32._0_4_ >> 4) * fVar28 + local_58;
    fStack_84 = fVar22 * fVar22 * fVar29 + fStack_54;
    fStack_80 = fVar23 * fVar23 * fVar30 + fStack_50;
    fStack_7c = fVar24 * fVar24 * fVar31 + fStack_4c;
    local_78 = local_48 - (float)auVar33._0_4_ * (float)auVar33._0_4_ * fVar28;
    fStack_74 = fStack_44 - (float)auVar33._4_4_ * (float)auVar33._4_4_ * fVar29;
    fStack_70 = fStack_40 - (float)auVar33._8_4_ * (float)auVar33._8_4_ * fVar30;
    fStack_6c = fStack_3c - (float)auVar33._12_4_ * (float)auVar33._12_4_ * fVar31;
    local_58 = (float)(auVar25._0_4_ >> 4) * (float)(auVar25._0_4_ >> 4) * fVar28 + local_58;
    fStack_54 = fVar19 * fVar19 * fVar29 + fStack_54;
    fStack_50 = fVar20 * fVar20 * fVar30 + fStack_50;
    fStack_4c = fVar21 * fVar21 * fVar31 + fStack_4c;
    local_48 = local_48 - (float)auVar26._0_4_ * (float)auVar26._0_4_ * fVar28;
    fStack_44 = fStack_44 - (float)auVar26._4_4_ * (float)auVar26._4_4_ * fVar29;
    fStack_40 = fStack_40 - (float)auVar26._8_4_ * (float)auVar26._8_4_ * fVar30;
    fStack_3c = fStack_3c - (float)auVar26._12_4_ * (float)auVar26._12_4_ * fVar31;
    bVar16 = computeFilter<hkcdStaticMeshTreeBase>(param_1,(NodeContext *)&local_88,param_3);
    bVar15 = computeFilter<hkcdStaticMeshTreeBase>(param_1,(NodeContext *)&local_58,param_3);
    iVar3 = *(int *)(param_2 + 0x20);
    bVar15 = bVar15 || bVar16;
    iVar17 = iVar3;
    if (iVar3 < 0) {
      iVar17 = iVar3 + 0x1f;
    }
    bVar18 = (byte)(iVar3 % 0x20);
    bVar27 = bVar18 & 0x1f;
    param_3[iVar17 >> 5] =
         (uint)bVar15 << (bVar18 & 0x1f) |
         (-2 << bVar27 | 0xfffffffeU >> 0x20 - bVar27) & param_3[iVar17 >> 5];
  }
  else {
    iVar3 = *(int *)(param_2 + 0x20);
    iVar17 = iVar3 + 0x1f;
    if (-1 < iVar3) {
      iVar17 = iVar3;
    }
    bVar15 = (bool)((byte)(param_3[iVar17 >> 5] >> ((byte)(iVar3 % 0x20) & 0x1f)) & 1);
  }
  return bVar15;
}

