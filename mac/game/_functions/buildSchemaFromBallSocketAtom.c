// buildSchemaFromBallSocketAtom(hkpBallSocketConstraintAtom const&, hkpConstraintQueryIn const&, hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkpConstraintQueryOut&)  macOS 0x10075f3f0

void FUN_10075f3f0(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7,undefined4 *param_8,undefined8 *param_9)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  uint *puVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  
  if (*(char *)(param_1 + 2) == '\x01') {
    fVar10 = *(float *)(param_1 + 8);
    uVar8 = FUN_1007f1350(*(undefined1 *)(param_1 + 4));
    fVar9 = 0.0;
    if (uVar8 != 0) {
      fVar9 = (float)((uint)uVar8 * 0x1000 + 0x3b800000);
    }
    lVar4 = *(long *)(param_2 + 0x30);
    lVar5 = *(long *)(param_2 + 0x38);
    puVar6 = (undefined1 *)*param_9;
    fVar9 = fVar9 * *(float *)(param_2 + 0x20);
    fVar14 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                    0x7f000000U - (int)fVar9);
    fVar14 = (2.0 - fVar9 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar9 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar9 * fVar14) * fVar14;
    fVar9 = *(float *)(lVar4 + 0x20);
    fVar20 = *(float *)(lVar4 + 0x24);
    fVar21 = *(float *)(lVar4 + 0x28);
    fVar17 = *(float *)(lVar4 + 0x48) * fVar21 +
             *(float *)(lVar4 + 0x44) * fVar20 + *(float *)(lVar4 + 0x40) * fVar9;
    fVar19 = *(float *)(lVar4 + 0x58) * fVar21 +
             *(float *)(lVar4 + 0x54) * fVar20 + *(float *)(lVar4 + 0x50) * fVar9;
    fVar18 = fVar21 * *(float *)(lVar4 + 0x68) +
             fVar20 * *(float *)(lVar4 + 100) + fVar9 * *(float *)(lVar4 + 0x60);
    fVar9 = *(float *)(lVar5 + 0x20);
    fVar20 = *(float *)(lVar5 + 0x24);
    fVar21 = *(float *)(lVar5 + 0x28);
    fVar16 = *(float *)(lVar5 + 0x48) * fVar21 +
             *(float *)(lVar5 + 0x44) * fVar20 + *(float *)(lVar5 + 0x40) * fVar9;
    fVar15 = *(float *)(lVar5 + 0x58) * fVar21 +
             *(float *)(lVar5 + 0x54) * fVar20 + *(float *)(lVar5 + 0x50) * fVar9;
    fVar24 = *(float *)(param_3 + 0x34) - *(float *)(lVar4 + 0x74);
    fVar25 = *(float *)(param_3 + 0x38) - *(float *)(lVar4 + 0x78);
    fVar9 = fVar21 * *(float *)(lVar5 + 0x68) +
            fVar20 * *(float *)(lVar5 + 100) + fVar9 * *(float *)(lVar5 + 0x60);
    fVar23 = *(float *)(param_3 + 0x30) - *(float *)(lVar4 + 0x70);
    fVar22 = *(float *)(param_4 + 0x34) - *(float *)(lVar5 + 0x74);
    fVar20 = *(float *)(param_4 + 0x38) - *(float *)(lVar5 + 0x78);
    fVar21 = *(float *)(param_4 + 0x30) - *(float *)(lVar5 + 0x70);
    local_48 = ((fVar22 * fVar9 - fVar20 * fVar15) * fVar14 +
               (*(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30))) -
               (fVar24 * fVar18 - fVar25 * fVar19) * fVar14;
    fStack_44 = ((fVar20 * fVar16 - fVar9 * fVar21) * fVar14 +
                (*(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34))) -
                (fVar25 * fVar17 - fVar18 * fVar23) * fVar14;
    fStack_40 = ((*(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38)) +
                (fVar15 * fVar21 - fVar16 * fVar22) * fVar14) -
                (fVar19 * fVar23 - fVar17 * fVar24) * fVar14;
    fStack_3c = ((*(float *)(param_4 + 0x3c) - *(float *)(param_3 + 0x3c)) + fVar14 * 0.0) -
                fVar14 * 0.0;
    puVar7 = *(uint **)(param_2 + 0x68);
    if ((puVar7 != (uint *)0x0) &&
       (fVar9 = fStack_40 * fStack_40 + fStack_44 * fStack_44 + local_48 * local_48,
       *(float *)(param_2 + 0x58) <= fVar9 && fVar9 != *(float *)(param_2 + 0x58))) {
      LOCK();
      uVar2 = *puVar7;
      *puVar7 = *puVar7 + 1;
      UNLOCK();
      if (uVar2 < 0x80) {
        *(undefined8 *)(*(long *)(param_2 + 0x68) + 8 + (ulong)uVar2 * 8) =
             *(undefined8 *)(param_2 + 0x60);
      }
    }
    param_3 = param_3 + 0x30;
    param_4 = param_4 + 0x30;
    lVar1 = param_2 + 0x20;
    FUN_1007686b0(lVar4,lVar5,param_3,param_4,PTR_DAT_100c107a8 + 0x1d0,lVar1,puVar6);
    *(float *)(puVar6 + 0xc) = local_48 * *(float *)(param_2 + 0x20);
    if ((fVar10 != 3.40282e+38) || (NAN(fVar10))) {
      *(float *)(puVar6 + 0x2c) = fVar10;
      *puVar6 = 6;
      FUN_1007686b0(lVar4,lVar5,param_3,param_4,&DAT_100b471d0,lVar1,puVar6 + 0x30);
      *(float *)(puVar6 + 0x3c) = fStack_44 * *(float *)(param_2 + 0x20);
      *(float *)(puVar6 + 0x5c) = fVar10;
      puVar6[0x30] = 6;
      FUN_1007686b0(lVar4,lVar5,param_3,param_4,&DAT_100b471e0,lVar1,puVar6 + 0x60);
      *(float *)(puVar6 + 0x6c) = fStack_40 * *(float *)(param_2 + 0x20);
      *(float *)(puVar6 + 0x8c) = fVar10;
      puVar6[0x60] = 6;
    }
    else {
      *puVar6 = 5;
      FUN_1007686b0(lVar4,lVar5,param_3,param_4,&DAT_100b471d0,lVar1,puVar6 + 0x30);
      *(float *)(puVar6 + 0x3c) = fStack_44 * *(float *)(param_2 + 0x20);
      puVar6[0x30] = 5;
      FUN_1007686b0(lVar4,lVar5,param_3,param_4,&DAT_100b471e0,lVar1,puVar6 + 0x60);
      *(float *)(puVar6 + 0x6c) = fStack_40 * *(float *)(param_2 + 0x20);
      puVar6[0x60] = 5;
    }
    *param_9 = puVar6 + 0x90;
  }
  else {
    puVar6 = (undefined1 *)*param_9;
    FUN_100767fb0(puVar6,param_5,param_6);
    lVar4 = *(long *)(param_2 + 0x30);
    lVar5 = *(long *)(param_2 + 0x38);
    fVar10 = *(float *)(lVar4 + 0x30);
    if (*(float *)(lVar4 + 0x30) <= *(float *)(lVar4 + 0x34)) {
      fVar10 = *(float *)(lVar4 + 0x34);
    }
    if (fVar10 <= *(float *)(lVar4 + 0x38)) {
      fVar10 = *(float *)(lVar4 + 0x38);
    }
    fVar9 = *(float *)(lVar5 + 0x30);
    if (*(float *)(lVar5 + 0x30) <= *(float *)(lVar5 + 0x34)) {
      fVar9 = *(float *)(lVar5 + 0x34);
    }
    if (fVar9 <= *(float *)(lVar5 + 0x38)) {
      fVar9 = *(float *)(lVar5 + 0x38);
    }
    fVar20 = fVar10 * *(float *)(puVar6 + 0x1c) * *(float *)(param_1 + 0xc);
    fVar9 = fVar9 * *(float *)(puVar6 + 0x2c) * *(float *)(param_1 + 0xc);
    fVar10 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                    0x7f000000U - (int)fVar20);
    fVar10 = (2.0 - fVar20 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar20 * fVar10) * fVar10;
    local_48 = (2.0 - fVar20 * fVar10) * fVar10 * *(float *)(lVar4 + 0x3c);
    fVar10 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                    0x7f000000U - (int)fVar9);
    fVar10 = (2.0 - fVar9 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar9 * fVar10) * fVar10;
    local_34 = (2.0 - fVar9 * fVar10) * fVar10 * *(float *)(lVar5 + 0x3c);
    local_38 = 1.0;
    pfVar12 = &local_48;
    if (fVar20 <= 1.1920929e-07) {
      pfVar12 = &local_38;
    }
    pfVar13 = &local_34;
    if (fVar9 <= 1.1920929e-07) {
      pfVar13 = &local_38;
    }
    fVar10 = *pfVar12;
    if (1.0 <= *pfVar12) {
      fVar10 = 1.0;
    }
    fVar9 = *pfVar13;
    if (1.0 <= *pfVar13) {
      fVar9 = 1.0;
    }
    fVar20 = *(float *)(param_2 + 8);
    fVar21 = *(float *)(param_2 + 0x50);
    fVar14 = *(float *)(param_1 + 8);
    if (fVar14 < 1.8446726e+19) {
      fVar14 = fVar14 * fVar14;
    }
    local_4c = 0x7f7fffee;
    puVar11 = &local_4c;
    if ((float)(*(char *)(param_1 + 5) != '\0') != 0.0) {
      puVar11 = param_8;
    }
    uVar3 = *puVar11;
    *(float *)(puVar6 + 8) = fVar14;
    *(undefined4 *)(puVar6 + 4) = uVar3;
    *(undefined4 *)(puVar6 + 0xc) = 0;
    *(float *)(puVar6 + 0x30) = fVar20 * fVar21;
    *(undefined4 *)(puVar6 + 0x34) = *param_8;
    *(float *)(puVar6 + 0x38) = fVar10 * *(float *)(puVar6 + 0x1c);
    *(float *)(puVar6 + 0x3c) = fVar9 * *(float *)(puVar6 + 0x2c);
    puVar7 = *(uint **)(param_2 + 0x68);
    if ((puVar7 != (uint *)0x0) &&
       (fVar10 = *(float *)(param_3 + 0x30) - *(float *)(param_4 + 0x30),
       fVar9 = *(float *)(param_3 + 0x34) - *(float *)(param_4 + 0x34),
       fVar20 = *(float *)(param_3 + 0x38) - *(float *)(param_4 + 0x38),
       fVar10 = fVar20 * fVar20 + fVar9 * fVar9 + fVar10 * fVar10,
       *(float *)(param_2 + 0x58) <= fVar10 && fVar10 != *(float *)(param_2 + 0x58))) {
      LOCK();
      uVar2 = *puVar7;
      *puVar7 = *puVar7 + 1;
      UNLOCK();
      if (uVar2 < 0x80) {
        *(undefined8 *)(*(long *)(param_2 + 0x68) + 8 + (ulong)uVar2 * 8) =
             *(undefined8 *)(param_2 + 0x60);
      }
    }
    *puVar6 = 0x10;
    *param_9 = puVar6 + 0x40;
  }
  return;
}

