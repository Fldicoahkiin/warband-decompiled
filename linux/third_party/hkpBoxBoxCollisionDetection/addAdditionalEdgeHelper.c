// hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper(hkpBoxBoxManifold&, hkpFeatureContactPoint&, hkSimdFloat32 const&) const  Linux 0x11ea3d0

/* hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper(hkpBoxBoxManifold&, hkpFeatureContactPoint&,
   hkSimdFloat32 const&) const */

void __thiscall
hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper
          (hkpBoxBoxCollisionDetection *this,hkpBoxBoxManifold *param_1,
          hkpFeatureContactPoint *param_2,hkSimdFloat32 *param_3)

{
  hkpFeatureContactPoint hVar1;
  ushort uVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  short sVar14;
  int iVar15;
  float *pfVar16;
  uint *puVar17;
  hkpBoxBoxManifold hVar18;
  float fVar19;
  float fVar20;
  float fVar23;
  float fVar25;
  undefined1 auVar21 [12];
  float fVar24;
  float fVar26;
  undefined1 auVar22 [12];
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_4c;
  uint local_48;
  uint local_44;
  
  iVar15 = (byte)param_1[0x21] - 1;
  if (iVar15 != -1) {
    do {
      if ((*(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4) == *param_2) &&
         (*(hkpFeatureContactPoint *)(param_1 + (long)iVar15 * 4 + 1) == param_2[1])) {
        return;
      }
      iVar15 = iVar15 + -1;
    } while (iVar15 != -1);
  }
  local_98 = 0.0;
  fStack_94 = 0.0;
  fStack_90 = 0.0;
  uStack_8c = 0;
  local_88 = 0.0;
  fStack_84 = 0.0;
  fStack_80 = 0.0;
  uStack_7c = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_48 = (uint)(byte)*param_2;
  local_44 = (uint)(byte)param_2[1];
  cVar13 = isValidEdgeEdge(this,(hkpFeaturePointCache *)&local_98);
  if (cVar13 == '\0') {
    return;
  }
  if (local_58 < *(float *)param_3 * 0.999) {
    return;
  }
  if ((byte)*param_2 < 7) {
    if ((byte)*param_2 < 3) {
      pfVar16 = *(float **)(this + 0x30);
      auVar21._4_4_ = fStack_84;
      auVar21._0_4_ = local_88;
      auVar21._8_4_ = fStack_80;
    }
    else {
      pfVar16 = *(float **)(this + 0x28);
      auVar21._4_4_ = fStack_94;
      auVar21._0_4_ = local_98;
      auVar21._8_4_ = fStack_90;
    }
    fVar19 = auVar21._0_4_;
    fVar23 = auVar21._4_4_;
    fVar25 = auVar21._8_4_;
    hVar18 = param_1[0x21];
    if (hVar18 != (hkpBoxBoxManifold)0x0) {
      iVar15 = 0;
      do {
        if (((byte)param_1[(long)iVar15 * 4] < 7) &&
           (pfVar3 = (float *)(*(long *)(this + 0x20) + 0x10 + (long)iVar15 * 0x30),
           fVar20 = (fVar19 * *pfVar16 + fVar23 * pfVar16[4] + fVar25 * pfVar16[8] + pfVar16[0xc]) -
                    *pfVar3,
           fVar24 = (fVar19 * pfVar16[1] + fVar23 * pfVar16[5] + fVar25 * pfVar16[9] + pfVar16[0xd])
                    - pfVar3[1],
           fVar26 = (fVar19 * pfVar16[2] + fVar23 * pfVar16[6] + fVar25 * pfVar16[10] + pfVar16[0xe]
                    ) - pfVar3[2],
           fVar26 * fVar26 + fVar24 * fVar24 + fVar20 * fVar20 <=
           *(float *)(this + 0xa0) * *(float *)(this + 0xa0) + (float)0x34000000)) {
          return;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)(uint)(byte)hVar18);
    }
  }
  else {
    hVar18 = param_1[0x21];
  }
  if (7 < (byte)hVar18) {
    return;
  }
  iVar15 = hkpBoxBoxManifold::addPoint
                     (param_1,*(hkpCdBody **)this,*(hkpCdBody **)(this + 8),param_2);
  if (iVar15 < 0) {
    return;
  }
  pfVar16 = (float *)**(long **)(this + 0x20);
  if ((int)local_48 < 3) {
    hVar1 = *param_2;
    pfVar16[8] = (float)(uint)*(ushort *)(param_2 + 2);
    pfVar3 = *(float **)(this + 0x30);
    fVar19 = pfVar3[1];
    fVar23 = pfVar3[2];
    fVar25 = pfVar3[3];
    fVar20 = pfVar3[5];
    fVar24 = pfVar3[6];
    fVar26 = pfVar3[7];
    fVar5 = pfVar3[9];
    fVar6 = pfVar3[10];
    fVar7 = pfVar3[0xb];
    fVar8 = pfVar3[0xd];
    fVar9 = pfVar3[0xe];
    fVar10 = pfVar3[0xf];
    *pfVar16 = local_88 * *pfVar3 + fStack_84 * pfVar3[4] + fStack_80 * pfVar3[8] + pfVar3[0xc];
    pfVar16[1] = local_88 * fVar19 + fStack_84 * fVar20 + fStack_80 * fVar5 + fVar8;
    pfVar16[2] = local_88 * fVar23 + fStack_84 * fVar24 + fStack_80 * fVar6 + fVar9;
    pfVar16[3] = local_88 * fVar25 + fStack_84 * fVar26 + fStack_80 * fVar7 + fVar10;
    puVar17 = (uint *)((ulong)(byte)hVar1 * 0x10 + *(long *)(this + 0x28));
    auVar22._0_8_ =
         CONCAT44(-(uint)(local_68._4_4_ == 0),-(uint)((int)local_68 == 0)) & 0x8000000080000000;
    auVar22._8_4_ = -(uint)((int)uStack_60 == 0) & 0x80000000;
  }
  else {
    if (6 < (int)local_48) {
      pfVar16[8] = (float)(uint)*(ushort *)(param_2 + 2);
      pfVar3 = *(float **)(this + 0x28);
      fVar19 = pfVar3[5];
      fVar23 = pfVar3[6];
      fVar25 = pfVar3[7];
      fVar20 = pfVar3[1];
      fVar24 = pfVar3[2];
      fVar26 = pfVar3[3];
      fVar5 = pfVar3[9];
      fVar6 = pfVar3[10];
      fVar7 = pfVar3[0xb];
      fVar8 = pfVar3[0xd];
      fVar9 = pfVar3[0xe];
      fVar10 = pfVar3[0xf];
      *pfVar16 = local_98 * *pfVar3 + fStack_94 * pfVar3[4] + fStack_90 * pfVar3[8] + pfVar3[0xc];
      pfVar16[1] = local_98 * fVar20 + fStack_94 * fVar19 + fStack_90 * fVar5 + fVar8;
      pfVar16[2] = local_98 * fVar24 + fStack_94 * fVar23 + fStack_90 * fVar6 + fVar9;
      pfVar16[3] = local_98 * fVar26 + fStack_94 * fVar25 + fStack_90 * fVar7 + fVar10;
      pfVar3 = *(float **)(this + 0x28);
      fVar19 = pfVar3[1];
      fVar23 = pfVar3[2];
      fVar25 = pfVar3[5];
      fVar20 = pfVar3[6];
      fVar24 = pfVar3[9];
      fVar26 = pfVar3[10];
      pfVar16[4] = local_78 * *pfVar3 + fStack_74 * pfVar3[4] + fStack_70 * pfVar3[8];
      pfVar16[5] = local_78 * fVar19 + fStack_74 * fVar25 + fStack_70 * fVar24;
      pfVar16[6] = local_78 * fVar23 + fStack_74 * fVar20 + fStack_70 * fVar26;
      pfVar16[7] = fStack_4c;
      goto LAB_011ea54d;
    }
    hVar1 = *param_2;
    pfVar16[8] = (float)(uint)*(ushort *)(param_2 + 2);
    pfVar3 = *(float **)(this + 0x28);
    fVar19 = pfVar3[1];
    fVar23 = pfVar3[2];
    fVar25 = pfVar3[3];
    fVar20 = pfVar3[5];
    fVar24 = pfVar3[6];
    fVar26 = pfVar3[7];
    fVar5 = pfVar3[9];
    fVar6 = pfVar3[10];
    fVar7 = pfVar3[0xb];
    fVar8 = pfVar3[0xd];
    fVar9 = pfVar3[0xe];
    fVar10 = pfVar3[0xf];
    *pfVar16 = local_98 * *pfVar3 + fStack_94 * pfVar3[4] + fStack_90 * pfVar3[8] + pfVar3[0xc];
    pfVar16[1] = local_98 * fVar19 + fStack_94 * fVar20 + fStack_90 * fVar5 + fVar8;
    pfVar16[2] = local_98 * fVar23 + fStack_94 * fVar24 + fStack_90 * fVar6 + fVar9;
    pfVar16[3] = local_98 * fVar25 + fStack_94 * fVar26 + fStack_90 * fVar7 + fVar10;
    puVar17 = (uint *)((long)(int)((byte)hVar1 - 4) * 0x10 + *(long *)(this + 0x30));
    auVar22._0_8_ =
         CONCAT44(-(uint)(local_68._4_4_ == 0),-(uint)((int)local_68 == 0)) & 0x8000000080000000;
    auVar22._8_4_ = -(uint)((int)uStack_60 == 0) & 0x80000000;
  }
  uVar11 = puVar17[1];
  uVar12 = puVar17[2];
  pfVar16[4] = (float)(auVar22._0_4_ ^ *puVar17);
  pfVar16[5] = (float)(auVar22._4_4_ ^ uVar11);
  pfVar16[6] = (float)(auVar22._8_4_ ^ uVar12);
  pfVar16[7] = fStack_4c;
LAB_011ea54d:
  if (((byte)param_1[0x21] < 2) ||
     (lVar4 = **(long **)(this + 0x20),
     0.0 < *(float *)(lVar4 + -0x18) * pfVar16[6] +
           *(float *)(lVar4 + -0x1c) * pfVar16[5] + *(float *)(lVar4 + -0x20) * pfVar16[4])) {
    sVar14 = (**(code **)(**(long **)(this + 0x18) + 0x28))
                       (*(long **)(this + 0x18),*(undefined8 *)this,*(undefined8 *)(this + 8),
                        *(undefined8 *)(this + 0x10),*(long **)(this + 0x20),0,pfVar16);
    *(short *)(param_1 + (long)iVar15 * 4 + 2) = sVar14;
    if (sVar14 != -1) {
      **(long **)(this + 0x20) = **(long **)(this + 0x20) + 0x30;
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + (long)iVar15 * 4 + 2);
      uVar2 = *(ushort *)(param_1 + (long)iVar15 * 4 + 2);
      pfVar16[9] = 2.8026e-45;
      pfVar16[8] = (float)(uint)uVar2;
      if ((byte)*param_2 < 7) {
        param_1[0x20] = (hkpBoxBoxManifold)((char)param_1[0x20] + '\x01');
        return;
      }
      return;
    }
  }
  hkpBoxBoxManifold::removePoint(param_1,iVar15);
  return;
}

