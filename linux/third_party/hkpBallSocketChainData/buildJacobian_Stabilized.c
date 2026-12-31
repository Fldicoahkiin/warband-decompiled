// hkpBallSocketChainData::buildJacobian_Stabilized(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1280450

/* hkpBallSocketChainData::buildJacobian_Stabilized(hkpConstraintQueryIn const&,
   hkpConstraintQueryOut&) */

void __thiscall
hkpBallSocketChainData::buildJacobian_Stabilized
          (hkpBallSocketChainData *this,hkpConstraintQueryIn *param_1,hkpConstraintQueryOut *param_2
          )

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  hkpConstraintQueryIn *phVar11;
  hkpConstraintQueryIn *phVar12;
  float *pfVar13;
  long lVar14;
  byte bVar15;
  undefined8 local_11c8;
  undefined8 uStack_11c0;
  undefined8 local_11b8;
  undefined8 uStack_11b0;
  undefined8 local_11a8;
  undefined8 uStack_11a0;
  undefined8 local_1198;
  undefined8 uStack_1190;
  undefined2 local_1188;
  undefined1 local_1186;
  undefined4 local_1184;
  undefined4 local_1180;
  undefined4 local_117c;
  undefined8 local_1178;
  undefined8 local_1170;
  undefined8 local_1168;
  undefined8 local_1158;
  undefined8 local_1150;
  undefined8 local_1148;
  undefined8 local_1140;
  undefined8 local_1138;
  undefined8 local_1130;
  float local_1128;
  float fStack_1124;
  float fStack_1120;
  float fStack_111c;
  undefined8 local_1118;
  undefined8 local_1110;
  undefined8 local_1108;
  undefined8 local_1100;
  undefined8 local_10f8;
  undefined8 local_10f0;
  float local_10e8;
  float fStack_10e4;
  float fStack_10e0;
  float fStack_10dc;
  hkpConstraintQueryIn local_10d8 [8];
  undefined4 local_10d0;
  undefined4 local_10b8;
  undefined4 local_10b4;
  long local_10a8;
  long local_10a0;
  float *local_1098;
  float *local_1090;
  undefined8 local_1068;
  int *local_1048;
  uint local_1040;
  uint local_103c;
  int local_1038 [1026];
  
  bVar15 = 0;
  (**(code **)(param_1 + 0x88))(param_1,param_2,*(undefined8 *)(param_2 + 8),8);
  local_103c = 0x80000400;
  phVar11 = param_1;
  phVar12 = local_10d8;
  for (lVar8 = 0x12; lVar8 != 0; lVar8 = lVar8 + -1) {
    *(undefined8 *)phVar12 = *(undefined8 *)phVar11;
    phVar11 = phVar11 + (ulong)bVar15 * -0x10 + 8;
    phVar12 = phVar12 + ((ulong)bVar15 * -2 + 1) * 8;
  }
  local_1068 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  local_1048 = local_1038;
  lVar8 = *(long *)(param_1 + 0x70);
  iVar2 = *(int *)(lVar8 + 0x78);
  iVar1 = iVar2 + -1;
  local_10b8 = local_10d0;
  local_1040 = 1;
  lVar10 = (long)-*(int *)(*(long *)(lVar8 + 0x28) + 0xf0) + *(long *)(param_1 + 0x30);
  local_10b4 = 0x3f800000;
  local_1170 = 0;
  local_1090 = (float *)(**(long **)(lVar8 + 0x70) + 0x170);
  local_10a0 = (ulong)*(uint *)(**(long **)(lVar8 + 0x70) + 0xf0) + lVar10;
  local_1038[0] = (int)local_10a0 - (int)lVar10;
  local_1168 = *(undefined8 *)(param_2 + 0x10);
  local_1178 = *(undefined8 *)param_2;
  local_1178 = hkJacobianStabilizedBallSocketChainSchema_getJacSchemaBuffer
                         (*(undefined4 *)(this + 0x60),*(undefined4 *)(this + 100),
                          *(undefined4 *)(this + 0x68),*(undefined4 *)(param_1 + 0x24),local_1178,
                          iVar1);
  if (0 < iVar1) {
    lVar9 = 0;
    lVar14 = 8;
    do {
      local_10a8 = local_10a0;
      local_1098 = local_1090;
      lVar3 = *(long *)(*(long *)(lVar8 + 0x70) + lVar14);
      local_10a0 = (ulong)*(uint *)(lVar3 + 0xf0) + lVar10;
      iVar4 = (int)local_10a0;
      if (local_1040 == (local_103c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1048,4);
      }
      lVar14 = lVar14 + 8;
      local_1048[(int)local_1040] = iVar4 - (int)lVar10;
      local_1090 = (float *)(lVar3 + 0x170);
      local_1040 = local_1040 + 1;
      local_1158 = *(undefined8 *)local_1098;
      local_1150 = *(undefined8 *)(local_1098 + 2);
      local_1148 = *(undefined8 *)(local_1098 + 4);
      local_1140 = *(undefined8 *)(local_1098 + 6);
      local_1138 = *(undefined8 *)(local_1098 + 8);
      local_1130 = *(undefined8 *)(local_1098 + 10);
      local_1118 = *(undefined8 *)(lVar3 + 0x170);
      local_1110 = *(undefined8 *)(lVar3 + 0x178);
      local_1108 = *(undefined8 *)(lVar3 + 0x180);
      local_1100 = *(undefined8 *)(lVar3 + 0x188);
      local_10f8 = *(undefined8 *)(lVar3 + 400);
      local_10f0 = *(undefined8 *)(lVar3 + 0x198);
      local_11c8 = 0x7f7fffee7f7fffee;
      uStack_11c0 = 0x7f7fffee7f7fffee;
      local_11b8 = 0x7f7fffee7f7fffee;
      uStack_11b0 = 0x7f7fffee7f7fffee;
      local_11a8 = 0;
      uStack_11a0 = 0;
      local_1198 = 0;
      uStack_1190 = 0;
      pfVar13 = (float *)(*(long *)(this + 0x40) + lVar9);
      lVar9 = lVar9 + 0x30;
      fVar5 = *pfVar13;
      fVar6 = pfVar13[1];
      fVar7 = pfVar13[2];
      local_1188 = 0x17;
      local_1184 = 0x7f7fffee;
      local_1180 = 0x7f7fffee;
      local_117c = 0x5f7ffff0;
      local_1186 = 1;
      _local_1128 = CONCAT44(fVar5 * local_1098[1] + fVar6 * local_1098[5] + fVar7 * local_1098[9] +
                             local_1098[0xd],
                             fVar5 * *local_1098 + fVar6 * local_1098[4] + fVar7 * local_1098[8] +
                             local_1098[0xc]);
      _fStack_1120 = CONCAT44(fVar5 * local_1098[3] + fVar6 * local_1098[7] +
                              fVar7 * local_1098[0xb] + local_1098[0xf],
                              fVar5 * local_1098[2] + fVar6 * local_1098[6] + fVar7 * local_1098[10]
                              + local_1098[0xe]);
      fVar5 = pfVar13[4];
      fVar6 = pfVar13[5];
      fVar7 = pfVar13[6];
      _local_10e8 = CONCAT44(fVar5 * *(float *)(lVar3 + 0x174) + fVar6 * *(float *)(lVar3 + 0x184) +
                             fVar7 * *(float *)(lVar3 + 0x194) + *(float *)(lVar3 + 0x1a4),
                             fVar5 * *(float *)(lVar3 + 0x170) + fVar6 * *(float *)(lVar3 + 0x180) +
                             fVar7 * *(float *)(lVar3 + 400) + *(float *)(lVar3 + 0x1a0));
      _fStack_10e0 = CONCAT44(fVar5 * *(float *)(lVar3 + 0x17c) + fVar6 * *(float *)(lVar3 + 0x18c)
                              + fVar7 * *(float *)(lVar3 + 0x19c) + *(float *)(lVar3 + 0x1ac),
                              fVar5 * *(float *)(lVar3 + 0x178) + fVar6 * *(float *)(lVar3 + 0x188)
                              + fVar7 * *(float *)(lVar3 + 0x198) + *(float *)(lVar3 + 0x1a8));
      setupStabilizationFromAtom_outOfLine
                ((hkpSetupStabilizationAtom *)&local_1188,local_10d8,(hkTransformf *)&local_1158,
                 (hkTransformf *)&local_1118,(hkVector4f *)&local_11a8,(hkVector4f *)&local_1198,
                 (hkSimdFloat32 *)&local_11c8,(hkSimdFloat32 *)&local_11b8,
                 (hkpConstraintQueryOut *)&local_1178);
      buildChainSchemaFromBallSocketAtom
                (local_10d8,(hkVector4f *)&local_11a8,(hkVector4f *)&local_1198,(uint)pfVar13[8],
                 (hkpConstraintQueryOut *)&local_1178);
    } while (lVar14 != (ulong)(iVar2 - 2) * 8 + 0x10);
  }
  hkStabilizedBallSocketChainBuildJacobian
            (*(undefined4 *)(this + 0x60),*(undefined4 *)(this + 100),*(undefined4 *)(this + 0x68),
             *(undefined4 *)(this + 0x70),iVar1,this + 0x50,local_1048,lVar10,local_1178,param_1,
             param_2);
  local_1040 = 0;
  if (-1 < (int)local_103c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_1048,local_103c << 2);
  }
  return;
}

