// hkpExtendedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x1233a50

/* WARNING: Removing unreachable block (ram,0x01233f8c) */
/* hkpExtendedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

hkpShapeBufferStorage * __thiscall
hkpExtendedMeshShape::getChildShape
          (hkpExtendedMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  hkpExtendedMeshShape hVar4;
  ushort uVar5;
  long lVar6;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  undefined4 uVar17;
  hkpExtendedMeshShape *phVar18;
  hkpShapeBufferStorage *phVar19;
  undefined8 *puVar20;
  ushort *puVar21;
  hkpExtendedMeshShape *phVar22;
  uint uVar23;
  undefined8 *puVar24;
  hkpExtendedMeshShape *phVar25;
  undefined2 uVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long in_FS_OFFSET;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  hkRotationf local_188 [48];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 auStack_f9 [64];
  undefined1 auStack_b9 [153];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar27 = (param_1 & 0x7fffffff) >> (0x20 - (byte)*(undefined4 *)(this + 0xe8) & 0x1f);
  uVar23 = 0xffffffffU >> ((byte)*(undefined4 *)(this + 0xe8) & 0x1f) & param_1;
  if ((int)param_1 < 0) {
    puVar24 = (undefined8 *)((ulong)auStack_f9 & 0xffffffffffffffb0);
    puVar20 = (undefined8 *)((long)(int)uVar27 * 0x50 + *(long *)(this + 0x100));
    if ((puVar24 < puVar20 + 2) && (puVar20 < puVar24 + 2)) {
      *puVar24 = *puVar20;
      puVar24[1] = puVar20[1];
      puVar24[2] = puVar20[2];
      puVar24[3] = puVar20[3];
      puVar24[4] = puVar20[4];
      puVar24[5] = puVar20[5];
      puVar24[6] = puVar20[6];
      puVar24[7] = puVar20[7];
      puVar24[8] = puVar20[8];
      puVar24[9] = puVar20[9];
    }
    else {
      uVar1 = puVar20[1];
      *puVar24 = *puVar20;
      puVar24[1] = uVar1;
      uVar1 = puVar20[3];
      puVar24[2] = puVar20[2];
      puVar24[3] = uVar1;
      uVar1 = puVar20[5];
      puVar24[4] = puVar20[4];
      puVar24[5] = uVar1;
      uVar1 = puVar20[7];
      puVar24[6] = puVar20[6];
      puVar24[7] = uVar1;
      uVar1 = puVar20[9];
      puVar24[8] = puVar20[8];
      puVar24[9] = uVar1;
    }
    phVar19 = *(hkpShapeBufferStorage **)(puVar24[4] + (long)(int)(uVar23 << 3));
    uVar23 = *(uint *)((long)puVar24 + 0x4c) & 0xc0ffffff;
    if (uVar23 != 0) {
      if (uVar23 == 1) {
        hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
                  ((hkpConvexTransformShapeBase *)param_2,10,phVar19,0);
        *(undefined ***)param_2 = &PTR__hkpConvexTranslateShape_019bf750;
        uVar16 = puVar24[8];
        lVar28 = puVar24[9];
        *(undefined4 *)(param_2 + 0x30) = 0;
        auVar31._0_8_ = uVar16 << 0x20;
        auVar31._8_8_ = lVar28 << 0x20 | uVar16 >> 0x20;
        *(undefined1 (*) [16])(param_2 + 0x40) = auVar31 >> 0x20;
        phVar19 = param_2;
      }
      else {
        hkRotationf::set(local_188,(hkQuaternionf *)(puVar24 + 6));
        local_158 = puVar24[8];
        uStack_150 = puVar24[9];
        hkpConvexTransformShape::hkpConvexTransformShape
                  ((hkpConvexTransformShape *)param_2,phVar19,local_188,0);
        phVar19 = param_2;
      }
    }
  }
  else {
    phVar18 = this + 0x30;
    if (*(int *)(this + 0xf8) != 1) {
      phVar18 = (hkpExtendedMeshShape *)((ulong)auStack_b9 & 0xffffffffffffff70);
      phVar25 = (hkpExtendedMeshShape *)((long)(int)(uVar27 * 0x90) + *(long *)(this + 0xf0));
      if ((phVar18 < phVar25 + 0x10) && (phVar25 < phVar18 + 0x10)) {
        phVar22 = phVar18;
        do {
          *(undefined8 *)phVar22 = *(undefined8 *)(phVar22 + ((long)phVar25 - (long)phVar18));
          phVar22 = phVar22 + 8;
        } while (phVar22 != phVar18 + 0x90);
      }
      else {
        uVar1 = *(undefined8 *)(phVar25 + 8);
        *(undefined8 *)phVar18 = *(undefined8 *)phVar25;
        *(undefined8 *)(phVar18 + 8) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x18);
        *(undefined8 *)(phVar18 + 0x10) = *(undefined8 *)(phVar25 + 0x10);
        *(undefined8 *)(phVar18 + 0x18) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x28);
        *(undefined8 *)(phVar18 + 0x20) = *(undefined8 *)(phVar25 + 0x20);
        *(undefined8 *)(phVar18 + 0x28) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x38);
        *(undefined8 *)(phVar18 + 0x30) = *(undefined8 *)(phVar25 + 0x30);
        *(undefined8 *)(phVar18 + 0x38) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x48);
        *(undefined8 *)(phVar18 + 0x40) = *(undefined8 *)(phVar25 + 0x40);
        *(undefined8 *)(phVar18 + 0x48) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x58);
        *(undefined8 *)(phVar18 + 0x50) = *(undefined8 *)(phVar25 + 0x50);
        *(undefined8 *)(phVar18 + 0x58) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x68);
        *(undefined8 *)(phVar18 + 0x60) = *(undefined8 *)(phVar25 + 0x60);
        *(undefined8 *)(phVar18 + 0x68) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x78);
        *(undefined8 *)(phVar18 + 0x70) = *(undefined8 *)(phVar25 + 0x70);
        *(undefined8 *)(phVar18 + 0x78) = uVar1;
        uVar1 = *(undefined8 *)(phVar25 + 0x88);
        *(undefined8 *)(phVar18 + 0x80) = *(undefined8 *)(phVar25 + 0x80);
        *(undefined8 *)(phVar18 + 0x88) = uVar1;
      }
    }
    hVar4 = phVar18[0x4a];
    uVar7 = (short)(char)phVar18[0x4b] & (ushort)uVar23;
    puVar21 = (ushort *)
              ((long)(int)(*(ushort *)(phVar18 + 0x48) * uVar23) + *(long *)(phVar18 + 0x38));
    if (hVar4 == (hkpExtendedMeshShape)0x2) {
      uVar5 = *(ushort *)(phVar18 + 0x40);
      lVar30 = (long)(int)((uint)*puVar21 * (uint)uVar5);
      lVar29 = (long)(int)((uint)puVar21[(short)(uVar7 + 1)] * (uint)uVar5);
      lVar28 = (long)(int)((uint)puVar21[(short)((uVar7 ^ 1) + 1)] * (uint)uVar5);
    }
    else if (hVar4 == (hkpExtendedMeshShape)0x3) {
      uVar5 = *(ushort *)(phVar18 + 0x40);
      lVar30 = (long)(int)(*(int *)puVar21 * (uint)uVar5);
      lVar29 = (long)(int)(*(int *)(puVar21 + (long)(short)(uVar7 + 1) * 2) * (uint)uVar5);
      lVar28 = (long)(int)((uint)uVar5 * *(int *)(puVar21 + (long)(short)((uVar7 ^ 1) + 1) * 2));
    }
    else if (hVar4 == (hkpExtendedMeshShape)0x1) {
      uVar5 = *(ushort *)(phVar18 + 0x40);
      lVar30 = (long)(int)((uint)(byte)*puVar21 * (uint)uVar5);
      lVar29 = (long)(int)((uint)*(byte *)((long)puVar21 + (long)(short)(uVar7 + 1)) * (uint)uVar5);
      lVar28 = (long)(int)((uint)*(byte *)((long)puVar21 + (long)(short)((uVar7 ^ 1) + 1)) *
                          (uint)uVar5);
    }
    else {
      lVar28 = 0;
      lVar29 = 0;
      lVar30 = 0;
    }
    lVar6 = *(long *)(phVar18 + 0x28);
    *(undefined8 *)(param_2 + 0x10) = 0;
    param_2[0x1e] = (hkpShapeBufferStorage)0x6;
    uVar17 = hkConvexShapeDefaultRadius;
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined8 *)(param_2 + 0x58) = 0;
    param_2[0x1f] = (hkpShapeBufferStorage)0x0;
    *(undefined4 *)(param_2 + 0x18) = uVar17;
    *(undefined4 *)(param_2 + 8) = 0xffff0001;
    param_2[0xc] = (hkpShapeBufferStorage)0x2;
    param_2[0xd] = (hkpShapeBufferStorage)0x4;
    param_2[0xe] = (hkpShapeBufferStorage)0x0;
    param_2[0xf] = (hkpShapeBufferStorage)0x0;
    *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(phVar18 + 0x18);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(this + 300);
    param_2[0x1e] = *(hkpShapeBufferStorage *)(this + 0x120);
    param_2[0x1f] =
         (hkpShapeBufferStorage)
         (0.0 < *(float *)(phVar18 + 0x58) * *(float *)(phVar18 + 0x58) +
                *(float *)(phVar18 + 0x54) * *(float *)(phVar18 + 0x54) +
                *(float *)(phVar18 + 0x50) * *(float *)(phVar18 + 0x50));
    uVar26 = 0;
    uVar1 = *(undefined8 *)(phVar18 + 0x58);
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(phVar18 + 0x50);
    *(undefined8 *)(param_2 + 0x58) = uVar1;
    if (*(int *)(this + 0x118) != 0) {
      uVar26 = *(undefined2 *)
                (*(long *)(this + 0x110) + (long)(int)((uVar23 + *(int *)(phVar18 + 0x44)) * 2));
    }
    *(undefined2 *)(param_2 + 0x1c) = uVar26;
    uVar1 = *(undefined8 *)(lVar30 + lVar6);
    fVar48 = *(float *)(phVar18 + 0x80);
    fVar49 = *(float *)(phVar18 + 0x84);
    fVar50 = *(float *)(phVar18 + 0x88);
    fVar51 = *(float *)(phVar18 + 0x8c);
    uVar2 = *(undefined8 *)(lVar29 + lVar6);
    uVar3 = *(undefined8 *)(lVar6 + lVar28);
    fVar41 = (float)uVar1 * fVar48;
    fVar43 = (float)((ulong)uVar1 >> 0x20) * fVar49;
    fVar45 = *(float *)((undefined8 *)(lVar30 + lVar6) + 1) * fVar50;
    fVar47 = fVar51 * 0.0;
    fVar52 = (float)uVar2 * fVar48;
    fVar53 = (float)((ulong)uVar2 >> 0x20) * fVar49;
    fVar54 = *(float *)((undefined8 *)(lVar29 + lVar6) + 1) * fVar50;
    fVar55 = fVar51 * 0.0;
    fVar8 = *(float *)(phVar18 + 0x70);
    fVar9 = *(float *)(phVar18 + 0x74);
    fVar10 = *(float *)(phVar18 + 0x78);
    fVar11 = *(float *)(phVar18 + 0x7c);
    fVar48 = (float)uVar3 * fVar48;
    fVar49 = (float)((ulong)uVar3 >> 0x20) * fVar49;
    fVar50 = *(float *)((undefined8 *)(lVar6 + lVar28) + 1) * fVar50;
    fVar51 = fVar51 * 0.0;
    fVar36 = fVar8 * fVar41;
    fVar37 = fVar9 * fVar43;
    fVar38 = fVar10 * fVar45;
    fVar32 = fVar11 * fVar11 - (float)0x3f000000;
    fVar33 = fVar11 * fVar11 - (float)0x3f000000;
    fVar34 = fVar11 * fVar11 - (float)0x3f000000;
    fVar35 = fVar11 * fVar11 - (float)0x3f000000;
    fVar12 = *(float *)(phVar18 + 0x60);
    fVar13 = *(float *)(phVar18 + 100);
    fVar14 = *(float *)(phVar18 + 0x68);
    fVar15 = *(float *)(phVar18 + 0x6c);
    fVar42 = fVar8 * fVar52;
    fVar44 = fVar9 * fVar53;
    fVar46 = fVar10 * fVar54;
    fVar39 = fVar32 * fVar41 + (fVar38 + fVar37 + fVar36) * fVar8 +
             (fVar45 * fVar9 - fVar43 * fVar10) * fVar11;
    fVar40 = fVar33 * fVar43 + (fVar38 + fVar37 + fVar36) * fVar9 +
             (fVar41 * fVar10 - fVar45 * fVar8) * fVar11;
    fVar41 = fVar34 * fVar45 + (fVar38 + fVar37 + fVar36) * fVar10 +
             (fVar43 * fVar8 - fVar41 * fVar9) * fVar11;
    fVar36 = fVar35 * fVar47 + (fVar38 + fVar37 + fVar36) * fVar11 +
             (fVar47 * fVar11 - fVar47 * fVar11) * fVar11;
    *(float *)(param_2 + 0x20) = fVar39 + fVar39 + fVar12;
    *(float *)(param_2 + 0x24) = fVar40 + fVar40 + fVar13;
    *(float *)(param_2 + 0x28) = fVar41 + fVar41 + fVar14;
    *(float *)(param_2 + 0x2c) = fVar36 + fVar36 + fVar15;
    fVar36 = fVar32 * fVar52 + (fVar46 + fVar44 + fVar42) * fVar8 +
             (fVar54 * fVar9 - fVar53 * fVar10) * fVar11;
    fVar37 = fVar33 * fVar53 + (fVar46 + fVar44 + fVar42) * fVar9 +
             (fVar52 * fVar10 - fVar54 * fVar8) * fVar11;
    fVar38 = fVar34 * fVar54 + (fVar46 + fVar44 + fVar42) * fVar10 +
             (fVar53 * fVar8 - fVar52 * fVar9) * fVar11;
    fVar39 = fVar35 * fVar55 + (fVar46 + fVar44 + fVar42) * fVar11 +
             (fVar55 * fVar11 - fVar55 * fVar11) * fVar11;
    fVar40 = fVar8 * fVar48;
    fVar41 = fVar9 * fVar49;
    fVar42 = fVar10 * fVar50;
    *(float *)(param_2 + 0x30) = fVar36 + fVar36 + fVar12;
    *(float *)(param_2 + 0x34) = fVar37 + fVar37 + fVar13;
    *(float *)(param_2 + 0x38) = fVar38 + fVar38 + fVar14;
    *(float *)(param_2 + 0x3c) = fVar39 + fVar39 + fVar15;
    fVar32 = fVar32 * fVar48 + (fVar42 + fVar41 + fVar40) * fVar8 +
             (fVar50 * fVar9 - fVar49 * fVar10) * fVar11;
    fVar33 = fVar33 * fVar49 + (fVar42 + fVar41 + fVar40) * fVar9 +
             (fVar48 * fVar10 - fVar50 * fVar8) * fVar11;
    fVar48 = fVar34 * fVar50 + (fVar42 + fVar41 + fVar40) * fVar10 +
             (fVar49 * fVar8 - fVar48 * fVar9) * fVar11;
    fVar49 = fVar35 * fVar51 + (fVar42 + fVar41 + fVar40) * fVar11 +
             (fVar51 * fVar11 - fVar51 * fVar11) * fVar11;
    *(float *)(param_2 + 0x40) = fVar32 + fVar32 + fVar12;
    *(float *)(param_2 + 0x44) = fVar33 + fVar33 + fVar13;
    *(float *)(param_2 + 0x48) = fVar48 + fVar48 + fVar14;
    *(float *)(param_2 + 0x4c) = fVar49 + fVar49 + fVar15;
    phVar19 = param_2;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar19;
}

