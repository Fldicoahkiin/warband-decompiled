// hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode(hkVector4f const&, hkTransformf const&, float const&, hkpMoppEarlyExitObbVirtualMachineQuery&)  Linux 0x1316f50

/* hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode(hkVector4f const&, hkTransformf const&,
   float const&, hkpMoppEarlyExitObbVirtualMachineQuery&) */

void __thiscall
hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode
          (hkpMoppEarlyExitObbVirtualMachine *this,hkVector4f *param_1,hkTransformf *param_2,
          float *param_3,hkpMoppEarlyExitObbVirtualMachineQuery *param_4)

{
  float fVar1;
  float fVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  
  fVar15 = *(float *)param_1;
  fVar13 = *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 8);
  fVar1 = *param_3;
  lVar4 = *(long *)(this + 0x58);
  fVar16 = ABS(fVar13 * *(float *)(param_2 + 0x10)) + ABS(fVar15 * *(float *)param_2) +
           ABS(fVar14 * *(float *)(param_2 + 0x20)) + fVar1;
  fVar18 = ABS(fVar13 * *(float *)(param_2 + 0x14)) + ABS(fVar15 * *(float *)(param_2 + 4)) +
           ABS(fVar14 * *(float *)(param_2 + 0x24)) + fVar1;
  fVar20 = ABS(fVar13 * *(float *)(param_2 + 0x18)) + ABS(fVar15 * *(float *)(param_2 + 8)) +
           ABS(fVar14 * *(float *)(param_2 + 0x28)) + fVar1;
  fVar2 = *(float *)(lVar4 + 0x1c);
  fVar17 = ((fVar16 + *(float *)(param_2 + 0x30)) - *(float *)(lVar4 + 0x10)) * fVar2;
  fVar19 = ((fVar18 + *(float *)(param_2 + 0x34)) - *(float *)(lVar4 + 0x14)) * fVar2;
  fVar21 = ((fVar20 + *(float *)(param_2 + 0x38)) - *(float *)(lVar4 + 0x18)) * fVar2;
  fVar16 = ((-fVar16 + *(float *)(param_2 + 0x30)) - *(float *)(lVar4 + 0x10)) * fVar2;
  fVar18 = ((-fVar18 + *(float *)(param_2 + 0x34)) - *(float *)(lVar4 + 0x14)) * fVar2;
  fVar20 = ((-fVar20 + *(float *)(param_2 + 0x38)) - *(float *)(lVar4 + 0x18)) * fVar2;
  fVar15 = ((-(ABS(fVar13 * *(float *)(param_2 + 0x1c)) + ABS(fVar15 * *(float *)(param_2 + 0xc)) +
               ABS(fVar14 * *(float *)(param_2 + 0x2c)) + fVar1) + *(float *)(param_2 + 0x3c)) -
           *(float *)(lVar4 + 0x1c)) * fVar2;
  auVar22._4_4_ = -(uint)((float)0x4f000000 <= fVar18);
  auVar22._0_4_ = -(uint)((float)0x4f000000 <= fVar16);
  auVar22._8_4_ = -(uint)((float)0x4f000000 <= fVar20);
  auVar22._12_4_ = -(uint)((float)0x4f000000 <= fVar15);
  auVar11._0_4_ = (int)fVar16;
  auVar11._4_4_ = (int)fVar18;
  auVar11._8_4_ = (int)fVar20;
  auVar11._12_4_ = (int)fVar15;
  auVar11 = auVar11 ^ auVar22;
  iVar5 = auVar11._0_4_ + -1;
  iVar8 = ((int)fVar17 ^ -(uint)((float)0x4f000000 <= fVar17)) + 1;
  iVar10 = auVar11._4_4_ + -1;
  iVar6 = ((int)fVar19 ^ -(uint)((float)0x4f000000 <= fVar19)) + 1;
  iVar9 = auVar11._8_4_ + -1;
  iVar7 = ((int)fVar21 ^ -(uint)((float)0x4f000000 <= fVar21)) + 1;
  *(int *)(this + 0x20) = iVar8;
  *(int *)(this + 0x24) = iVar6;
  *(int *)(this + 0x28) = iVar7;
  *(int *)(this + 0x30) = iVar5;
  *(int *)(this + 0x34) = iVar10;
  *(int *)(this + 0x38) = iVar9;
  *(int *)(this + 0x48) = iVar7 + iVar9 >> 1;
  *(int *)(this + 0x40) = iVar8 + iVar5 >> 1;
  *(int *)(this + 0x44) = iVar6 + iVar10 >> 1;
  fVar15 = *(float *)param_1 * *(float *)param_1;
  fVar13 = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
  auVar12._0_4_ = fVar14 + fVar13 + fVar15;
  auVar12._4_4_ = fVar14 + fVar13 + fVar15;
  auVar12._8_4_ = fVar14 + fVar13 + fVar15;
  auVar12._12_4_ = fVar14 + fVar13 + fVar15;
  auVar11 = rsqrtps(auVar22,auVar12);
  fVar15 = auVar11._0_4_;
  *(int *)(this + 0x4c) =
       (int)(((float)(~-(uint)(auVar12._0_4_ <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar12._0_4_ * fVar15 * fVar15) * auVar12._0_4_))
             + fVar1) * fVar2) + 1;
  *(int *)(param_4 + 0x10) = iVar5 >> 0x10;
  *(int *)param_4 = *(short *)(this + 0x22) + 1;
  *(int *)(param_4 + 0x14) = (int)*(short *)(this + 0x36);
  *(int *)(param_4 + 4) = *(short *)(this + 0x26) + 1;
  *(int *)(param_4 + 0x18) = (int)*(short *)(this + 0x3a);
  *(int *)(param_4 + 8) = *(short *)(this + 0x2a) + 1;
  *(int *)(param_4 + 0x20) = (int)*(short *)(this + 0x42);
  *(int *)(param_4 + 0x24) = (int)*(short *)(this + 0x46);
  *(int *)(param_4 + 0x28) = (int)*(short *)(this + 0x4a);
  sVar3 = *(short *)(this + 0x4e);
  *(undefined4 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x34) = 0;
  *(undefined4 *)(param_4 + 0x38) = 0;
  *(undefined4 *)(param_4 + 0x3c) = 0;
  *(undefined4 *)(param_4 + 0x40) = 0;
  *(int *)(param_4 + 0x2c) = sVar3 + 1;
  *(undefined4 *)(param_4 + 0x44) = 0;
  return;
}

