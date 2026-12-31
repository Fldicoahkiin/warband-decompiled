// hkp3AxisSweep::updateAabbs(hkpBroadPhaseHandle**, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x10086fac0

void FUN_10086fac0(long param_1,undefined8 *param_2,float *param_3,int param_4,undefined8 param_5,
                  undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (0 < param_4) {
    puVar6 = param_2;
    do {
      puVar1 = puVar6 + 1;
      fVar15 = (*param_3 + *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x70);
      fVar13 = (param_3[1] + *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 0x74);
      fVar14 = (param_3[2] + *(float *)(param_1 + 0x58)) * *(float *)(param_1 + 0x78);
      if (DAT_1012c0e80 <= fVar15) {
        fVar15 = DAT_1012c0e80;
      }
      if (DAT_1012c0e84 <= fVar13) {
        fVar13 = DAT_1012c0e84;
      }
      if (DAT_1012c0e88 <= fVar14) {
        fVar14 = DAT_1012c0e88;
      }
      fVar17 = (param_3[4] + *(float *)(param_1 + 0x60)) * *(float *)(param_1 + 0x70);
      fVar18 = (param_3[5] + *(float *)(param_1 + 100)) * *(float *)(param_1 + 0x74);
      fVar16 = (param_3[6] + *(float *)(param_1 + 0x68)) * *(float *)(param_1 + 0x78);
      if (DAT_1012c0e80 <= fVar17) {
        fVar17 = DAT_1012c0e80;
      }
      if (DAT_1012c0e84 <= fVar18) {
        fVar18 = DAT_1012c0e84;
      }
      if (DAT_1012c0e88 <= fVar16) {
        fVar16 = DAT_1012c0e88;
      }
      uVar8 = (uint)(fVar15 + 65536.0) >> 7 & 0xfffe;
      if (fVar15 <= 0.0) {
        uVar8 = 0;
      }
      uVar7 = (uint)(fVar13 + 65536.0) >> 7 & 0xfffe;
      if (fVar13 <= 0.0) {
        uVar7 = 0;
      }
      uVar5 = (uint)(fVar14 + 65536.0) >> 7 & 0xfffe;
      if (fVar14 <= 0.0) {
        uVar5 = 0;
      }
      uVar9 = (uint)(fVar17 + 65536.0) >> 7 & 0xfffe | 1;
      if (fVar17 <= 0.0) {
        uVar9 = 1;
      }
      uVar12 = (uint)(fVar18 + 65536.0) >> 7 & 0xfffe | 1;
      if (fVar18 <= 0.0) {
        uVar12 = 1;
      }
      uVar11 = (uint)(fVar16 + 65536.0) >> 7 & 0xfffe | 1;
      if (fVar16 <= 0.0) {
        uVar11 = 1;
      }
      lVar4 = *(long *)(param_1 + 0xb0);
      uVar3 = *(uint *)*puVar6;
      uVar10 = (ulong)uVar3;
      lVar2 = lVar4 + uVar10 * 0x18;
      FUN_1008774d0(param_1,lVar4,lVar2,uVar10,uVar8,uVar9,param_5,param_6);
      FUN_100877c60(param_1,lVar4,lVar2,uVar3,uVar7,uVar12,param_5,param_6);
      FUN_100878220(param_1,lVar4,lVar2,uVar10,uVar5,uVar11,param_5,param_6);
      param_3 = param_3 + 8;
      puVar6 = puVar1;
    } while (puVar1 < param_2 + param_4);
  }
  return;
}

