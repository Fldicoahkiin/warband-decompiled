// hkpStaticCompoundShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x12ec880

/* hkpStaticCompoundShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

hkpShapeBufferStorage * __thiscall
hkpStaticCompoundShape::getChildShape
          (hkpStaticCompoundShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  hkpShapeBufferStorage hVar1;
  float fVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  hkpShapeBufferStorage *phVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  hkpShapeBufferStorage *phVar15;
  uint uVar16;
  float *pfVar17;
  hkpShapeBufferStorage *phVar18;
  hkpShapeBufferStorage *phVar19;
  undefined8 *in_FS_OFFSET;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  phVar11 = param_2;
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "TtSCS::getChildShape";
    uVar12 = rdtsc();
    phVar11 = (hkpShapeBufferStorage *)(uVar12 >> 0x20);
    *(int *)(puVar4 + 1) = (int)uVar12;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  uVar10 = *(uint *)(this + 0x2c);
  pfVar17 = (float *)((long)(int)(param_1 >> ((byte)this[0x28] & 0x1f)) * 0x50 +
                     *(long *)(this + 0x30));
  fVar2 = pfVar17[3];
  phVar15 = *(hkpShapeBufferStorage **)(pfVar17 + 0xc);
  if (((uint)fVar2 & 1) == 0) {
    plVar14 = (long *)(**(code **)(*(long *)phVar15 + 0x80))(phVar15,uVar10,phVar11);
    phVar15 = (hkpShapeBufferStorage *)
              (**(code **)(*plVar14 + 0x30))(plVar14,uVar10 & param_1,param_2);
  }
  if (((uint)fVar2 & 2) == 0) goto LAB_012ec96f;
  hVar1 = phVar15[0xc];
  if ((byte)hVar1 < 0xc) {
    uVar12 = 1L << ((byte)hVar1 & 0x3f);
    if ((uVar12 & 0xc3b) != 0) {
      if (param_2 == phVar15) {
        phVar15 = (hkpShapeBufferStorage *)&local_248;
        if ((phVar15 < param_2 + 0x10) && (param_2 < (hkpShapeBufferStorage *)&local_238)) {
          uStack_240 = *(undefined8 *)(param_2 + 8);
          local_248 = *(undefined8 *)param_2;
          uStack_230 = *(undefined8 *)(param_2 + 0x18);
          local_238 = *(undefined8 *)(param_2 + 0x10);
          uStack_220 = *(undefined8 *)(param_2 + 0x28);
          local_228 = *(undefined8 *)(param_2 + 0x20);
          uStack_210 = *(undefined8 *)(param_2 + 0x38);
          local_218 = *(undefined8 *)(param_2 + 0x30);
          local_208 = *(undefined8 *)(param_2 + 0x40);
          uStack_200 = *(undefined8 *)(param_2 + 0x48);
          local_1f8 = *(undefined8 *)(param_2 + 0x50);
          uStack_1f0 = *(undefined8 *)(param_2 + 0x58);
          local_1e8 = *(undefined8 *)(param_2 + 0x60);
          uStack_1e0 = *(undefined8 *)(param_2 + 0x68);
          local_1d8 = *(undefined8 *)(param_2 + 0x70);
          uStack_1d0 = *(undefined8 *)(param_2 + 0x78);
          local_1c8 = *(undefined8 *)(param_2 + 0x80);
          uStack_1c0 = *(undefined8 *)(param_2 + 0x88);
          local_1b8 = *(undefined8 *)(param_2 + 0x90);
          uStack_1b0 = *(undefined8 *)(param_2 + 0x98);
          local_1a8 = *(undefined8 *)(param_2 + 0xa0);
          uStack_1a0 = *(undefined8 *)(param_2 + 0xa8);
          local_198 = *(undefined8 *)(param_2 + 0xb0);
          uStack_190 = *(undefined8 *)(param_2 + 0xb8);
          local_188 = *(undefined8 *)(param_2 + 0xc0);
          uStack_180 = *(undefined8 *)(param_2 + 200);
          local_178 = *(undefined8 *)(param_2 + 0xd0);
          uStack_170 = *(undefined8 *)(param_2 + 0xd8);
          local_168 = *(undefined8 *)(param_2 + 0xe0);
          uStack_160 = *(undefined8 *)(param_2 + 0xe8);
          local_158 = *(undefined8 *)(param_2 + 0xf0);
          uStack_150 = *(undefined8 *)(param_2 + 0xf8);
        }
        else {
          local_248 = *(undefined8 *)param_2;
          uStack_240 = *(undefined8 *)(param_2 + 8);
          local_238 = *(undefined8 *)(param_2 + 0x10);
          uStack_230 = *(undefined8 *)(param_2 + 0x18);
          local_228 = *(undefined8 *)(param_2 + 0x20);
          uStack_220 = *(undefined8 *)(param_2 + 0x28);
          local_218 = *(undefined8 *)(param_2 + 0x30);
          uStack_210 = *(undefined8 *)(param_2 + 0x38);
          local_208 = *(undefined8 *)(param_2 + 0x40);
          uStack_200 = *(undefined8 *)(param_2 + 0x48);
          local_1f8 = *(undefined8 *)(param_2 + 0x50);
          uStack_1f0 = *(undefined8 *)(param_2 + 0x58);
          local_1e8 = *(undefined8 *)(param_2 + 0x60);
          uStack_1e0 = *(undefined8 *)(param_2 + 0x68);
          local_1d8 = *(undefined8 *)(param_2 + 0x70);
          uStack_1d0 = *(undefined8 *)(param_2 + 0x78);
          local_1c8 = *(undefined8 *)(param_2 + 0x80);
          uStack_1c0 = *(undefined8 *)(param_2 + 0x88);
          local_1b8 = *(undefined8 *)(param_2 + 0x90);
          uStack_1b0 = *(undefined8 *)(param_2 + 0x98);
          local_1a8 = *(undefined8 *)(param_2 + 0xa0);
          uStack_1a0 = *(undefined8 *)(param_2 + 0xa8);
          local_198 = *(undefined8 *)(param_2 + 0xb0);
          uStack_190 = *(undefined8 *)(param_2 + 0xb8);
          local_188 = *(undefined8 *)(param_2 + 0xc0);
          uStack_180 = *(undefined8 *)(param_2 + 200);
          local_178 = *(undefined8 *)(param_2 + 0xd0);
          uStack_170 = *(undefined8 *)(param_2 + 0xd8);
          local_168 = *(undefined8 *)(param_2 + 0xe0);
          uStack_160 = *(undefined8 *)(param_2 + 0xe8);
          local_158 = *(undefined8 *)(param_2 + 0xf0);
          uStack_150 = *(undefined8 *)(param_2 + 0xf8);
        }
      }
      if (hVar1 == (hkpShapeBufferStorage)0xa) {
        phVar11 = *(hkpShapeBufferStorage **)(phVar15 + 0x28);
        fVar2 = pfVar17[4];
        fVar7 = pfVar17[5];
        fVar8 = pfVar17[6];
        fVar24 = pfVar17[7];
        fVar33 = *(float *)(phVar15 + 0x40) * pfVar17[8];
        fVar29 = *(float *)(phVar15 + 0x44) * pfVar17[9];
        fVar25 = *(float *)(phVar15 + 0x48) * pfVar17[10];
        fVar27 = *(float *)(phVar15 + 0x4c) * pfVar17[0xb];
        fVar26 = fVar2 * fVar33;
        fVar20 = fVar7 * fVar29;
        fVar22 = fVar8 * fVar25;
        fVar21 = (fVar24 * fVar24 - (float)0x3f000000) * fVar33 + (fVar22 + fVar20 + fVar26) * fVar2
                 + (fVar25 * fVar7 - fVar29 * fVar8) * fVar24;
        fVar23 = (fVar24 * fVar24 - (float)0x3f000000) * fVar29 + (fVar22 + fVar20 + fVar26) * fVar7
                 + (fVar33 * fVar8 - fVar25 * fVar2) * fVar24;
        fVar33 = (fVar24 * fVar24 - (float)0x3f000000) * fVar25 + (fVar22 + fVar20 + fVar26) * fVar8
                 + (fVar29 * fVar2 - fVar33 * fVar7) * fVar24;
        fVar26 = (fVar24 * fVar24 - (float)0x3f000000) * fVar27 +
                 (fVar22 + fVar20 + fVar26) * fVar24 + (fVar27 * fVar24 - fVar27 * fVar24) * fVar24;
        local_258 = CONCAT44(pfVar17[9] * (float)0x3f800000,pfVar17[8] * (float)0x3f800000);
        uStack_250 = CONCAT44(pfVar17[0xb] * (float)0x3f800000,pfVar17[10] * (float)0x3f800000);
        local_278 = CONCAT44(fVar23 + fVar23 + pfVar17[1],fVar21 + fVar21 + *pfVar17);
        uStack_270 = CONCAT44(fVar26 + fVar26 + pfVar17[3],fVar33 + fVar33 + pfVar17[2]);
        local_268 = CONCAT44((fVar8 * (float)0 - fVar2 * (float)0) + fVar24 * (float)0 +
                             fVar7 * (float)0x3f800000,
                             (fVar7 * (float)0 - fVar8 * (float)0) + fVar24 * (float)0 +
                             fVar2 * (float)0x3f800000);
        uStack_260 = CONCAT44(fVar24 * (float)0x3f800000 -
                              (fVar8 * (float)0 + fVar7 * (float)0 + fVar2 * (float)0),
                              (fVar2 * (float)0 - fVar7 * (float)0) + fVar24 * (float)0 +
                              fVar8 * (float)0x3f800000);
      }
      else if (hVar1 == (hkpShapeBufferStorage)0xb) {
        fVar2 = pfVar17[4];
        fVar7 = pfVar17[5];
        fVar8 = pfVar17[6];
        fVar24 = pfVar17[7];
        fVar29 = *(float *)(phVar15 + 0x40) * pfVar17[8];
        fVar30 = *(float *)(phVar15 + 0x44) * pfVar17[9];
        fVar31 = *(float *)(phVar15 + 0x48) * pfVar17[10];
        fVar32 = *(float *)(phVar15 + 0x4c) * pfVar17[0xb];
        phVar11 = *(hkpShapeBufferStorage **)(phVar15 + 0x28);
        fVar25 = fVar2 * fVar29;
        fVar27 = fVar7 * fVar30;
        fVar28 = fVar8 * fVar31;
        fVar21 = *(float *)(phVar15 + 0x50);
        fVar23 = *(float *)(phVar15 + 0x54);
        fVar33 = *(float *)(phVar15 + 0x58);
        fVar26 = *(float *)(phVar15 + 0x5c);
        fVar20 = (fVar24 * fVar24 - (float)0x3f000000) * fVar29 + (fVar28 + fVar27 + fVar25) * fVar2
                 + (fVar31 * fVar7 - fVar30 * fVar8) * fVar24;
        fVar22 = (fVar24 * fVar24 - (float)0x3f000000) * fVar30 + (fVar28 + fVar27 + fVar25) * fVar7
                 + (fVar29 * fVar8 - fVar31 * fVar2) * fVar24;
        fVar29 = (fVar24 * fVar24 - (float)0x3f000000) * fVar31 + (fVar28 + fVar27 + fVar25) * fVar8
                 + (fVar30 * fVar2 - fVar29 * fVar7) * fVar24;
        fVar25 = (fVar24 * fVar24 - (float)0x3f000000) * fVar32 +
                 (fVar28 + fVar27 + fVar25) * fVar24 + (fVar32 * fVar24 - fVar32 * fVar24) * fVar24;
        local_258 = CONCAT44(pfVar17[9] * *(float *)(phVar15 + 100),
                             pfVar17[8] * *(float *)(phVar15 + 0x60));
        uStack_250 = CONCAT44(pfVar17[0xb] * *(float *)(phVar15 + 0x6c),
                              pfVar17[10] * *(float *)(phVar15 + 0x68));
        local_278 = CONCAT44(fVar22 + fVar22 + pfVar17[1],fVar20 + fVar20 + *pfVar17);
        uStack_270 = CONCAT44(fVar25 + fVar25 + pfVar17[3],fVar29 + fVar29 + pfVar17[2]);
        local_268 = CONCAT44((fVar21 * fVar8 - fVar2 * fVar33) + fVar24 * fVar23 + fVar26 * fVar7,
                             (fVar33 * fVar7 - fVar8 * fVar23) + fVar24 * fVar21 + fVar26 * fVar2);
        uStack_260 = CONCAT44(fVar24 * fVar26 - (fVar8 * fVar33 + fVar7 * fVar23 + fVar2 * fVar21),
                              (fVar23 * fVar2 - fVar7 * fVar21) + fVar24 * fVar33 + fVar26 * fVar8);
      }
      else {
        local_278 = *(undefined8 *)pfVar17;
        uStack_270 = *(undefined8 *)(pfVar17 + 2);
        local_268 = *(undefined8 *)(pfVar17 + 4);
        uStack_260 = *(undefined8 *)(pfVar17 + 6);
        local_258 = *(undefined8 *)(pfVar17 + 8);
        uStack_250 = *(undefined8 *)(pfVar17 + 10);
        phVar11 = phVar15;
      }
      uVar10 = (**(code **)(*(long *)phVar11 + 0xa0))(phVar11);
      phVar15 = param_2 + 0x80;
      uVar10 = uVar10 >> 4;
      if (uVar10 != 0) {
        if (phVar15 < phVar11 + 0x10 && phVar11 < param_2 + 0x90 || uVar10 < 2) {
          uVar16 = 0;
          phVar18 = phVar15;
          phVar19 = phVar11 + 0x10;
          while( true ) {
            lVar13 = *(long *)(phVar11 + 8);
            uVar16 = uVar16 + 1;
            *(long *)phVar18 = *(long *)phVar11;
            *(long *)(phVar18 + 8) = lVar13;
            phVar18 = phVar18 + 0x10;
            if (uVar10 == uVar16) break;
            phVar11 = phVar19;
            phVar19 = phVar19 + 0x10;
          }
        }
        else {
          lVar13 = 0;
          do {
            uVar6 = *(undefined8 *)(phVar11 + lVar13 + 8);
            *(undefined8 *)(param_2 + lVar13 + 0x80) = *(undefined8 *)(phVar11 + lVar13);
            *(undefined8 *)(param_2 + lVar13 + 0x80 + 8) = uVar6;
            lVar13 = lVar13 + 0x10;
          } while (lVar13 != ((ulong)(uVar10 - 1) + 1) * 0x10);
        }
      }
      hkpConvexTransformShape::hkpConvexTransformShape
                ((hkpConvexTransformShape *)param_2,phVar15,&local_278,0);
      phVar15 = param_2;
      goto LAB_012ec96f;
    }
    if ((uVar12 & 4) != 0) {
      fVar2 = pfVar17[4];
      fVar7 = pfVar17[5];
      fVar8 = pfVar17[6];
      fVar24 = pfVar17[7];
      fVar33 = *(float *)(phVar15 + 0x20) * pfVar17[8];
      fVar29 = *(float *)(phVar15 + 0x24) * pfVar17[9];
      fVar25 = *(float *)(phVar15 + 0x28) * pfVar17[10];
      fVar27 = *(float *)(phVar15 + 0x2c) * pfVar17[0xb];
      fVar26 = fVar2 * fVar33;
      fVar20 = fVar7 * fVar29;
      fVar22 = fVar8 * fVar25;
      fVar21 = (fVar24 * fVar24 - (float)0x3f000000) * fVar33 + (fVar22 + fVar20 + fVar26) * fVar2 +
               (fVar25 * fVar7 - fVar8 * fVar29) * fVar24;
      fVar23 = (fVar24 * fVar24 - (float)0x3f000000) * fVar29 + (fVar22 + fVar20 + fVar26) * fVar7 +
               (fVar33 * fVar8 - fVar2 * fVar25) * fVar24;
      fVar33 = (fVar24 * fVar24 - (float)0x3f000000) * fVar25 + (fVar22 + fVar20 + fVar26) * fVar8 +
               (fVar29 * fVar2 - fVar7 * fVar33) * fVar24;
      fVar24 = (fVar24 * fVar24 - (float)0x3f000000) * fVar27 + (fVar22 + fVar20 + fVar26) * fVar24
               + (fVar27 * fVar24 - fVar24 * fVar27) * fVar24;
      fVar2 = pfVar17[1];
      fVar7 = pfVar17[2];
      fVar8 = pfVar17[3];
      *(float *)(phVar15 + 0x20) = fVar21 + fVar21 + *pfVar17;
      *(float *)(phVar15 + 0x24) = fVar23 + fVar23 + fVar2;
      *(float *)(phVar15 + 0x28) = fVar33 + fVar33 + fVar7;
      *(float *)(phVar15 + 0x2c) = fVar24 + fVar24 + fVar8;
      fVar33 = *(float *)(phVar15 + 0x30) * pfVar17[8];
      fVar29 = *(float *)(phVar15 + 0x34) * pfVar17[9];
      fVar25 = *(float *)(phVar15 + 0x38) * pfVar17[10];
      fVar27 = *(float *)(phVar15 + 0x3c) * pfVar17[0xb];
      fVar2 = pfVar17[4];
      fVar7 = pfVar17[5];
      fVar8 = pfVar17[6];
      fVar24 = pfVar17[7];
      fVar26 = fVar2 * fVar33;
      fVar20 = fVar7 * fVar29;
      fVar22 = fVar8 * fVar25;
      fVar21 = (fVar24 * fVar24 - (float)0x3f000000) * fVar33 + (fVar22 + fVar20 + fVar26) * fVar2 +
               (fVar25 * fVar7 - fVar8 * fVar29) * fVar24;
      fVar23 = (fVar24 * fVar24 - (float)0x3f000000) * fVar29 + (fVar22 + fVar20 + fVar26) * fVar7 +
               (fVar33 * fVar8 - fVar2 * fVar25) * fVar24;
      fVar33 = (fVar24 * fVar24 - (float)0x3f000000) * fVar25 + (fVar22 + fVar20 + fVar26) * fVar8 +
               (fVar29 * fVar2 - fVar7 * fVar33) * fVar24;
      fVar24 = (fVar24 * fVar24 - (float)0x3f000000) * fVar27 + (fVar22 + fVar20 + fVar26) * fVar24
               + (fVar27 * fVar24 - fVar24 * fVar27) * fVar24;
      fVar2 = pfVar17[1];
      fVar7 = pfVar17[2];
      fVar8 = pfVar17[3];
      *(float *)(phVar15 + 0x30) = fVar21 + fVar21 + *pfVar17;
      *(float *)(phVar15 + 0x34) = fVar23 + fVar23 + fVar2;
      *(float *)(phVar15 + 0x38) = fVar33 + fVar33 + fVar7;
      *(float *)(phVar15 + 0x3c) = fVar24 + fVar24 + fVar8;
      fVar2 = pfVar17[4];
      fVar7 = pfVar17[5];
      fVar8 = pfVar17[6];
      fVar24 = pfVar17[7];
      fVar33 = *(float *)(phVar15 + 0x40) * pfVar17[8];
      fVar29 = *(float *)(phVar15 + 0x44) * pfVar17[9];
      fVar25 = *(float *)(phVar15 + 0x48) * pfVar17[10];
      fVar27 = *(float *)(phVar15 + 0x4c) * pfVar17[0xb];
      fVar26 = fVar2 * fVar33;
      fVar20 = fVar7 * fVar29;
      fVar22 = fVar8 * fVar25;
      fVar21 = (fVar24 * fVar24 - (float)0x3f000000) * fVar33 + (fVar22 + fVar20 + fVar26) * fVar2 +
               (fVar25 * fVar7 - fVar8 * fVar29) * fVar24;
      fVar23 = (fVar24 * fVar24 - (float)0x3f000000) * fVar29 + (fVar22 + fVar20 + fVar26) * fVar7 +
               (fVar33 * fVar8 - fVar2 * fVar25) * fVar24;
      fVar33 = (fVar24 * fVar24 - (float)0x3f000000) * fVar25 + (fVar22 + fVar20 + fVar26) * fVar8 +
               (fVar29 * fVar2 - fVar7 * fVar33) * fVar24;
      fVar24 = (fVar24 * fVar24 - (float)0x3f000000) * fVar27 + (fVar22 + fVar20 + fVar26) * fVar24
               + (fVar27 * fVar24 - fVar24 * fVar27) * fVar24;
      fVar2 = pfVar17[1];
      fVar7 = pfVar17[2];
      fVar8 = pfVar17[3];
      *(float *)(phVar15 + 0x40) = fVar21 + fVar21 + *pfVar17;
      *(float *)(phVar15 + 0x44) = fVar23 + fVar23 + fVar2;
      *(float *)(phVar15 + 0x48) = fVar33 + fVar33 + fVar7;
      *(float *)(phVar15 + 0x4c) = fVar24 + fVar24 + fVar8;
      goto LAB_012ec96f;
    }
  }
  hkErrStream::hkErrStream((hkErrStream *)&local_278,&local_248,0x200);
  hkOstream::operator<<((hkOstream *)&local_278,"Unhandled child shape");
  iVar9 = hkErrorFwd::messageError
                    (0x5e986a2d,(char *)&local_248,
                     "Collide/StaticCompound/hkpStaticCompoundShape.cpp",0x2f4);
  if (iVar9 != 0) {
    pcVar5 = (code *)swi(3);
    phVar11 = (hkpShapeBufferStorage *)(*pcVar5)();
    return phVar11;
  }
  hkErrStream::~hkErrStream((hkErrStream *)&local_278);
LAB_012ec96f:
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar15;
}

