// rglListbox::set_size2(rglVec2 const&)  Linux 0x1066d40

/* rglListbox::set_size2(rglVec2 const&) */

void __thiscall rglListbox::set_size2(rglListbox *this,rglVec2 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  undefined2 uVar3;
  uint uVar4;
  rglWidget_base *this_00;
  long *plVar5;
  code *pcVar6;
  int iVar7;
  byte bVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  byte bVar17;
  float *pfVar18;
  long in_FS_OFFSET;
  bool bVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  long local_40;
  
  local_48 = *(float *)param_1 * 0.02;
  fVar23 = *(float *)param_1 / *(float *)(this + 0x19c);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar22 = *(float *)(param_1 + 4) / *(float *)(this + 0x1a0);
  fStack_44 = *(float *)(param_1 + 4) * 0.02;
  (**(code **)(*(long *)this + 0x100))();
  lVar13 = *(long *)this;
  fStack_44 = *(float *)(param_1 + 4) * 0.013;
  local_48 = *(float *)param_1 * 0.02;
  if (*(code **)(lVar13 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = CONCAT44(fStack_44,local_48);
  }
  else {
    (**(code **)(lVar13 + 0x108))(this);
    lVar13 = *(long *)this;
  }
  (**(code **)(lVar13 + 0x48))(this);
  lVar13 = *(long *)(this + 0x3b0);
  *(undefined8 *)(this + 0x19c) = *(undefined8 *)param_1;
  if (0 < (int)(*(long *)(this + 0x3b8) - lVar13 >> 3)) {
    bVar8 = (fVar23 < 0.0) + 1;
    if (0.0 <= fVar22) {
      bVar8 = fVar23 < 0.0;
    }
    bVar17 = bVar8 & 0xfd;
    bVar19 = bVar8 != 0;
    lVar14 = 0;
    do {
      lVar2 = lVar14 * 8;
      lVar13 = *(long *)(*(long *)(lVar13 + lVar14 * 8) + 0x1e8);
      if (*(char *)(lVar13 + 0x231) == '\0') {
        FUN_0102ac90(lVar13);
      }
      pfVar18 = *(float **)(lVar13 + 0x1f0);
      for (pfVar9 = *(float **)(lVar13 + 0x1e8); pfVar9 < pfVar18; pfVar9 = pfVar9 + 6) {
        *pfVar9 = *pfVar9 * fVar23;
        pfVar9[1] = pfVar9[1] * fVar22;
        pfVar9[3] = pfVar9[3] * fVar23;
        pfVar9[4] = pfVar9[4] * fVar22;
      }
      uVar4 = *(uint *)(lVar13 + 0x270);
      if (uVar4 != 0) {
        lVar10 = *(long *)(lVar13 + 0x260);
        uVar11 = 0;
        do {
          puVar12 = (undefined8 *)(uVar11 * 0x30 + lVar10);
          pfVar9 = (float *)puVar12[1];
          for (pfVar18 = (float *)*puVar12; pfVar9 != pfVar18; pfVar18 = pfVar18 + 3) {
            *pfVar18 = *pfVar18 * fVar23;
            pfVar18[1] = pfVar18[1] * fVar22;
          }
          uVar15 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar15;
        } while (uVar15 < uVar4);
      }
      lVar10 = *(long *)(lVar13 + 0x1b8);
      uVar11 = 0;
      if ((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar10 = lVar10 + uVar11 * 0x48;
          fVar20 = *(float *)(lVar10 + 0x24) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x28) * fVar22;
          *(float *)(lVar10 + 0x24) = fVar20;
          *(float *)(lVar10 + 0x28) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x2c) * *(float *)(lVar10 + 0x2c);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (fVar20 <= 1e-10) {
            *(undefined4 *)(lVar10 + 0x24) = 0;
            *(undefined4 *)(lVar10 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x2c) = 0;
          }
          else {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0x24) = *(float *)(lVar10 + 0x24) * fVar20;
            *(float *)(lVar10 + 0x2c) = fVar20 * *(float *)(lVar10 + 0x2c);
            *(float *)(lVar10 + 0x28) = *(float *)(lVar10 + 0x28) * fVar20;
          }
          pfVar18 = (float *)(uVar11 * 0x48 + *(long *)(lVar13 + 0x1b8));
          fVar20 = *pfVar18 * fVar23;
          fVar24 = pfVar18[1] * fVar22;
          *pfVar18 = fVar20;
          pfVar18[1] = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 + pfVar18[2] * pfVar18[2];
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (1e-10 < fVar20) {
            fVar20 = 1.0 / fVar20;
            *pfVar18 = *pfVar18 * fVar20;
            pfVar18[2] = fVar20 * pfVar18[2];
            pfVar18[1] = pfVar18[1] * fVar20;
          }
          else {
            *pfVar18 = 0.0;
            pfVar18[1] = 1.0;
            pfVar18[2] = 0.0;
          }
          lVar10 = *(long *)(lVar13 + 0x1b8);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
      }
      if (bVar17 == 1) {
        if (*(char *)(lVar13 + 0x230) == '\0') {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(lVar13 + 0x218),
                     (vector *)(*(long *)(lVar13 + 0xb0) + 0x218));
          *(undefined1 *)(lVar13 + 0x230) = 1;
        }
        lVar10 = *(long *)(lVar13 + 0x218);
        uVar11 = 0;
        uVar16 = (*(long *)(lVar13 + 0x220) - lVar10 >> 1) * -0x5555555555555555;
        if (uVar16 != 0) {
          do {
            puVar1 = (undefined2 *)(lVar10 + uVar11 * 6);
            uVar3 = puVar1[2];
            puVar1[2] = *puVar1;
            *puVar1 = uVar3;
            uVar11 = (ulong)((int)uVar11 + 1);
          } while (uVar11 < uVar16);
        }
        *(undefined1 *)(lVar13 + 0x2ec) = 1;
      }
      *(undefined1 *)(lVar13 + 0x2cc) = 1;
      fVar26 = *(float *)(lVar13 + 0x394) * fVar23;
      fVar20 = *(float *)(lVar13 + 0x3a4) * fVar23;
      fVar25 = *(float *)(lVar13 + 0x398) * fVar22;
      fVar24 = *(float *)(lVar13 + 0x3a8) * fVar22;
      *(float *)(lVar13 + 0x394) = fVar26;
      *(float *)(lVar13 + 0x398) = fVar25;
      *(float *)(lVar13 + 0x3a4) = fVar20;
      *(float *)(lVar13 + 0x3a8) = fVar24;
      if (fVar26 <= fVar20) {
        fVar25 = (fVar25 + fVar24) * 0.5;
        fVar26 = (fVar26 + fVar20) * 0.5;
        fVar27 = (*(float *)(lVar13 + 0x39c) + *(float *)(lVar13 + 0x3ac)) * 0.5;
        fVar24 = fVar24 - fVar25;
        *(float *)(lVar13 + 0x3b8) = fVar25;
        fVar20 = fVar20 - fVar26;
        *(float *)(lVar13 + 0x3b4) = fVar26;
        fVar25 = *(float *)(lVar13 + 0x3ac) - fVar27;
        *(float *)(lVar13 + 0x3bc) = fVar27;
        fVar20 = fVar20 * fVar20 + fVar24 * fVar24 + fVar25 * fVar25;
        fVar24 = SQRT(fVar20);
        if (NAN(fVar24)) {
          fVar24 = sqrtf(fVar20);
        }
        *(float *)(lVar13 + 0x3c4) = fVar24;
      }
      if (((rgl_HLSL_mode != 0) && (bVar19)) &&
         (lVar10 = *(long *)(lVar13 + 0x1b8),
         (*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7 != 0)) {
        uVar11 = 0;
        do {
          lVar10 = lVar10 + uVar11 * 0x48;
          fVar20 = *(float *)(lVar10 + 0xc) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x10) * fVar22;
          *(float *)(lVar10 + 0xc) = fVar20;
          *(float *)(lVar10 + 0x10) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x14) * *(float *)(lVar10 + 0x14);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (fVar20 <= 1e-10) {
            *(undefined4 *)(lVar10 + 0xc) = 0;
            *(undefined4 *)(lVar10 + 0x10) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x14) = 0;
          }
          else {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0xc) = *(float *)(lVar10 + 0xc) * fVar20;
            *(float *)(lVar10 + 0x14) = fVar20 * *(float *)(lVar10 + 0x14);
            *(float *)(lVar10 + 0x10) = *(float *)(lVar10 + 0x10) * fVar20;
          }
          fVar20 = *(float *)(lVar10 + 0x18) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x1c) * fVar22;
          *(float *)(lVar10 + 0x18) = fVar20;
          *(float *)(lVar10 + 0x1c) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x20) * *(float *)(lVar10 + 0x20);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (1e-10 < fVar20) {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0x18) = *(float *)(lVar10 + 0x18) * fVar20;
            *(float *)(lVar10 + 0x20) = fVar20 * *(float *)(lVar10 + 0x20);
            *(float *)(lVar10 + 0x1c) = *(float *)(lVar10 + 0x1c) * fVar20;
          }
          else {
            *(undefined4 *)(lVar10 + 0x18) = 0;
            *(undefined4 *)(lVar10 + 0x1c) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x20) = 0;
          }
          lVar10 = *(long *)(lVar13 + 0x1b8);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
      }
      lVar13 = *(long *)(*(long *)(*(long *)(this + 0x3b0) + lVar2) + 0x1e0);
      if (*(char *)(lVar13 + 0x231) == '\0') {
        FUN_0102ac90(lVar13);
      }
      pfVar18 = *(float **)(lVar13 + 0x1f0);
      for (pfVar9 = *(float **)(lVar13 + 0x1e8); pfVar9 < pfVar18; pfVar9 = pfVar9 + 6) {
        *pfVar9 = *pfVar9 * fVar23;
        pfVar9[1] = pfVar9[1] * fVar22;
        pfVar9[3] = pfVar9[3] * fVar23;
        pfVar9[4] = pfVar9[4] * fVar22;
      }
      uVar4 = *(uint *)(lVar13 + 0x270);
      if (uVar4 != 0) {
        lVar10 = *(long *)(lVar13 + 0x260);
        uVar11 = 0;
        do {
          puVar12 = (undefined8 *)(uVar11 * 0x30 + lVar10);
          pfVar9 = (float *)puVar12[1];
          for (pfVar18 = (float *)*puVar12; pfVar9 != pfVar18; pfVar18 = pfVar18 + 3) {
            *pfVar18 = *pfVar18 * fVar23;
            pfVar18[1] = pfVar18[1] * fVar22;
          }
          uVar15 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar15;
        } while (uVar15 < uVar4);
      }
      lVar10 = *(long *)(lVar13 + 0x1b8);
      uVar11 = 0;
      if ((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar10 = lVar10 + uVar11 * 0x48;
          fVar20 = *(float *)(lVar10 + 0x24) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x28) * fVar22;
          *(float *)(lVar10 + 0x24) = fVar20;
          *(float *)(lVar10 + 0x28) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x2c) * *(float *)(lVar10 + 0x2c);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (fVar20 <= 1e-10) {
            *(undefined4 *)(lVar10 + 0x24) = 0;
            *(undefined4 *)(lVar10 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x2c) = 0;
          }
          else {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0x24) = *(float *)(lVar10 + 0x24) * fVar20;
            *(float *)(lVar10 + 0x2c) = fVar20 * *(float *)(lVar10 + 0x2c);
            *(float *)(lVar10 + 0x28) = *(float *)(lVar10 + 0x28) * fVar20;
          }
          pfVar18 = (float *)(uVar11 * 0x48 + *(long *)(lVar13 + 0x1b8));
          fVar20 = *pfVar18 * fVar23;
          fVar24 = pfVar18[1] * fVar22;
          *pfVar18 = fVar20;
          pfVar18[1] = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 + pfVar18[2] * pfVar18[2];
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (1e-10 < fVar20) {
            fVar20 = 1.0 / fVar20;
            *pfVar18 = *pfVar18 * fVar20;
            pfVar18[2] = fVar20 * pfVar18[2];
            pfVar18[1] = pfVar18[1] * fVar20;
          }
          else {
            *pfVar18 = 0.0;
            pfVar18[1] = 1.0;
            pfVar18[2] = 0.0;
          }
          lVar10 = *(long *)(lVar13 + 0x1b8);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
      }
      if (bVar17 == 1) {
        if (*(char *)(lVar13 + 0x230) == '\0') {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(lVar13 + 0x218),
                     (vector *)(*(long *)(lVar13 + 0xb0) + 0x218));
          *(undefined1 *)(lVar13 + 0x230) = 1;
        }
        lVar10 = *(long *)(lVar13 + 0x218);
        uVar11 = 0;
        uVar16 = (*(long *)(lVar13 + 0x220) - lVar10 >> 1) * -0x5555555555555555;
        if (uVar16 != 0) {
          do {
            puVar1 = (undefined2 *)(lVar10 + uVar11 * 6);
            uVar3 = puVar1[2];
            puVar1[2] = *puVar1;
            *puVar1 = uVar3;
            uVar11 = (ulong)((int)uVar11 + 1);
          } while (uVar11 < uVar16);
        }
        *(undefined1 *)(lVar13 + 0x2ec) = 1;
      }
      *(undefined1 *)(lVar13 + 0x2cc) = 1;
      fVar26 = *(float *)(lVar13 + 0x394) * fVar23;
      fVar20 = *(float *)(lVar13 + 0x3a4) * fVar23;
      fVar25 = *(float *)(lVar13 + 0x398) * fVar22;
      fVar24 = *(float *)(lVar13 + 0x3a8) * fVar22;
      *(float *)(lVar13 + 0x394) = fVar26;
      *(float *)(lVar13 + 0x398) = fVar25;
      *(float *)(lVar13 + 0x3a4) = fVar20;
      *(float *)(lVar13 + 0x3a8) = fVar24;
      if (fVar26 <= fVar20) {
        fVar25 = (fVar25 + fVar24) * 0.5;
        fVar26 = (fVar26 + fVar20) * 0.5;
        fVar27 = (*(float *)(lVar13 + 0x39c) + *(float *)(lVar13 + 0x3ac)) * 0.5;
        fVar24 = fVar24 - fVar25;
        *(float *)(lVar13 + 0x3b8) = fVar25;
        fVar20 = fVar20 - fVar26;
        *(float *)(lVar13 + 0x3b4) = fVar26;
        fVar25 = *(float *)(lVar13 + 0x3ac) - fVar27;
        *(float *)(lVar13 + 0x3bc) = fVar27;
        fVar20 = fVar20 * fVar20 + fVar24 * fVar24 + fVar25 * fVar25;
        fVar24 = SQRT(fVar20);
        if (NAN(fVar24)) {
          fVar24 = sqrtf(fVar20);
        }
        *(float *)(lVar13 + 0x3c4) = fVar24;
      }
      if (((rgl_HLSL_mode != 0) && (bVar19)) &&
         (lVar10 = *(long *)(lVar13 + 0x1b8),
         (*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7 != 0)) {
        uVar11 = 0;
        do {
          lVar10 = lVar10 + uVar11 * 0x48;
          fVar20 = *(float *)(lVar10 + 0xc) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x10) * fVar22;
          *(float *)(lVar10 + 0xc) = fVar20;
          *(float *)(lVar10 + 0x10) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x14) * *(float *)(lVar10 + 0x14);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (fVar20 <= 1e-10) {
            *(undefined4 *)(lVar10 + 0xc) = 0;
            *(undefined4 *)(lVar10 + 0x10) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x14) = 0;
          }
          else {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0xc) = *(float *)(lVar10 + 0xc) * fVar20;
            *(float *)(lVar10 + 0x14) = fVar20 * *(float *)(lVar10 + 0x14);
            *(float *)(lVar10 + 0x10) = *(float *)(lVar10 + 0x10) * fVar20;
          }
          fVar20 = *(float *)(lVar10 + 0x18) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x1c) * fVar22;
          *(float *)(lVar10 + 0x18) = fVar20;
          *(float *)(lVar10 + 0x1c) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x20) * *(float *)(lVar10 + 0x20);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (1e-10 < fVar20) {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0x18) = *(float *)(lVar10 + 0x18) * fVar20;
            *(float *)(lVar10 + 0x20) = fVar20 * *(float *)(lVar10 + 0x20);
            *(float *)(lVar10 + 0x1c) = *(float *)(lVar10 + 0x1c) * fVar20;
          }
          else {
            *(undefined4 *)(lVar10 + 0x18) = 0;
            *(undefined4 *)(lVar10 + 0x1c) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x20) = 0;
          }
          lVar10 = *(long *)(lVar13 + 0x1b8);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
      }
      lVar13 = *(long *)(*(long *)(*(long *)(this + 0x3b0) + lVar2) + 0x1f0);
      if (*(char *)(lVar13 + 0x231) == '\0') {
        FUN_0102ac90(lVar13);
      }
      pfVar18 = *(float **)(lVar13 + 0x1f0);
      for (pfVar9 = *(float **)(lVar13 + 0x1e8); pfVar9 < pfVar18; pfVar9 = pfVar9 + 6) {
        *pfVar9 = *pfVar9 * fVar23;
        pfVar9[1] = pfVar9[1] * fVar22;
        pfVar9[3] = pfVar9[3] * fVar23;
        pfVar9[4] = pfVar9[4] * fVar22;
      }
      uVar4 = *(uint *)(lVar13 + 0x270);
      if (uVar4 != 0) {
        lVar10 = *(long *)(lVar13 + 0x260);
        uVar11 = 0;
        do {
          puVar12 = (undefined8 *)(uVar11 * 0x30 + lVar10);
          pfVar9 = (float *)puVar12[1];
          for (pfVar18 = (float *)*puVar12; pfVar18 != pfVar9; pfVar18 = pfVar18 + 3) {
            *pfVar18 = *pfVar18 * fVar23;
            pfVar18[1] = pfVar18[1] * fVar22;
          }
          uVar15 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar15;
        } while (uVar15 < uVar4);
      }
      lVar10 = *(long *)(lVar13 + 0x1b8);
      uVar11 = 0;
      if ((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar10 = lVar10 + uVar11 * 0x48;
          fVar20 = *(float *)(lVar10 + 0x24) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x28) * fVar22;
          *(float *)(lVar10 + 0x24) = fVar20;
          *(float *)(lVar10 + 0x28) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x2c) * *(float *)(lVar10 + 0x2c);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (fVar20 <= 1e-10) {
            *(undefined4 *)(lVar10 + 0x24) = 0;
            *(undefined4 *)(lVar10 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x2c) = 0;
          }
          else {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0x24) = *(float *)(lVar10 + 0x24) * fVar20;
            *(float *)(lVar10 + 0x2c) = fVar20 * *(float *)(lVar10 + 0x2c);
            *(float *)(lVar10 + 0x28) = *(float *)(lVar10 + 0x28) * fVar20;
          }
          pfVar18 = (float *)(uVar11 * 0x48 + *(long *)(lVar13 + 0x1b8));
          fVar20 = *pfVar18 * fVar23;
          fVar24 = pfVar18[1] * fVar22;
          *pfVar18 = fVar20;
          pfVar18[1] = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 + pfVar18[2] * pfVar18[2];
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (1e-10 < fVar20) {
            fVar20 = 1.0 / fVar20;
            *pfVar18 = *pfVar18 * fVar20;
            pfVar18[2] = fVar20 * pfVar18[2];
            pfVar18[1] = pfVar18[1] * fVar20;
          }
          else {
            *pfVar18 = 0.0;
            pfVar18[1] = 1.0;
            pfVar18[2] = 0.0;
          }
          lVar10 = *(long *)(lVar13 + 0x1b8);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
      }
      if (bVar17 == 1) {
        if (*(char *)(lVar13 + 0x230) == '\0') {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(lVar13 + 0x218),
                     (vector *)(*(long *)(lVar13 + 0xb0) + 0x218));
          *(undefined1 *)(lVar13 + 0x230) = 1;
        }
        lVar10 = *(long *)(lVar13 + 0x218);
        uVar11 = 0;
        uVar16 = (*(long *)(lVar13 + 0x220) - lVar10 >> 1) * -0x5555555555555555;
        if (uVar16 != 0) {
          do {
            puVar1 = (undefined2 *)(lVar10 + uVar11 * 6);
            uVar3 = puVar1[2];
            puVar1[2] = *puVar1;
            *puVar1 = uVar3;
            uVar11 = (ulong)((int)uVar11 + 1);
          } while (uVar11 < uVar16);
        }
        *(undefined1 *)(lVar13 + 0x2ec) = 1;
      }
      *(undefined1 *)(lVar13 + 0x2cc) = 1;
      fVar26 = *(float *)(lVar13 + 0x394) * fVar23;
      fVar20 = *(float *)(lVar13 + 0x3a4) * fVar23;
      fVar25 = *(float *)(lVar13 + 0x398) * fVar22;
      fVar24 = *(float *)(lVar13 + 0x3a8) * fVar22;
      *(float *)(lVar13 + 0x394) = fVar26;
      *(float *)(lVar13 + 0x398) = fVar25;
      *(float *)(lVar13 + 0x3a4) = fVar20;
      *(float *)(lVar13 + 0x3a8) = fVar24;
      if (fVar26 <= fVar20) {
        fVar25 = (fVar25 + fVar24) * 0.5;
        fVar26 = (fVar26 + fVar20) * 0.5;
        fVar27 = (*(float *)(lVar13 + 0x39c) + *(float *)(lVar13 + 0x3ac)) * 0.5;
        fVar24 = fVar24 - fVar25;
        *(float *)(lVar13 + 0x3b8) = fVar25;
        fVar20 = fVar20 - fVar26;
        *(float *)(lVar13 + 0x3b4) = fVar26;
        fVar25 = *(float *)(lVar13 + 0x3ac) - fVar27;
        *(float *)(lVar13 + 0x3bc) = fVar27;
        fVar20 = fVar20 * fVar20 + fVar24 * fVar24 + fVar25 * fVar25;
        fVar24 = SQRT(fVar20);
        if (NAN(fVar24)) {
          fVar24 = sqrtf(fVar20);
        }
        *(float *)(lVar13 + 0x3c4) = fVar24;
      }
      if (((rgl_HLSL_mode != 0) && (bVar19)) &&
         (lVar10 = *(long *)(lVar13 + 0x1b8),
         (*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7 != 0)) {
        uVar11 = 0;
        do {
          lVar10 = lVar10 + uVar11 * 0x48;
          fVar20 = *(float *)(lVar10 + 0xc) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x10) * fVar22;
          *(float *)(lVar10 + 0xc) = fVar20;
          *(float *)(lVar10 + 0x10) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x14) * *(float *)(lVar10 + 0x14);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (fVar20 <= 1e-10) {
            *(undefined4 *)(lVar10 + 0xc) = 0;
            *(undefined4 *)(lVar10 + 0x10) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x14) = 0;
          }
          else {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0xc) = *(float *)(lVar10 + 0xc) * fVar20;
            *(float *)(lVar10 + 0x14) = fVar20 * *(float *)(lVar10 + 0x14);
            *(float *)(lVar10 + 0x10) = *(float *)(lVar10 + 0x10) * fVar20;
          }
          fVar20 = *(float *)(lVar10 + 0x18) * fVar23;
          fVar24 = *(float *)(lVar10 + 0x1c) * fVar22;
          *(float *)(lVar10 + 0x18) = fVar20;
          *(float *)(lVar10 + 0x1c) = fVar24;
          fVar24 = fVar24 * fVar24 + fVar20 * fVar20 +
                   *(float *)(lVar10 + 0x20) * *(float *)(lVar10 + 0x20);
          fVar20 = SQRT(fVar24);
          if (NAN(fVar20)) {
            fVar20 = sqrtf(fVar24);
          }
          if (1e-10 < fVar20) {
            fVar20 = 1.0 / fVar20;
            *(float *)(lVar10 + 0x18) = *(float *)(lVar10 + 0x18) * fVar20;
            *(float *)(lVar10 + 0x20) = fVar20 * *(float *)(lVar10 + 0x20);
            *(float *)(lVar10 + 0x1c) = *(float *)(lVar10 + 0x1c) * fVar20;
          }
          else {
            *(undefined4 *)(lVar10 + 0x18) = 0;
            *(undefined4 *)(lVar10 + 0x1c) = 0x3f800000;
            *(undefined4 *)(lVar10 + 0x20) = 0;
          }
          lVar10 = *(long *)(lVar13 + 0x1b8);
          uVar11 = (ulong)((int)uVar11 + 1);
        } while (uVar11 < (ulong)((*(long *)(lVar13 + 0x1c0) - lVar10 >> 3) * -0x71c71c71c71c71c7));
      }
      (**(code **)(**(long **)(*(long *)(this + 0x3b0) + lVar2) + 0x48))();
      this_00 = *(rglWidget_base **)(*(long *)(this + 0x3b0) + lVar2);
      *(float *)(this_00 + 0x19c) = fVar23 * *(float *)(this_00 + 0x19c);
      *(float *)(this_00 + 0x1a0) = fVar22 * *(float *)(this_00 + 0x1a0);
      rglWidget_base::set_position(this_00,(rglVec2 *)(this_00 + 0x1a4));
      plVar5 = *(long **)(*(long *)(this + 0x3b0) + lVar2);
      fStack_54 = *(float *)(plVar5 + 0x34) * 0.02;
      local_58 = *(float *)((long)plVar5 + 0x19c) * 0.02;
      pcVar6 = *(code **)(*plVar5 + 0x100);
      if (pcVar6 == rglWidget_base::set_text_size) {
        if ((*(uint *)((long)plVar5 + 0x2dc) & 2) != 0) {
          *(uint *)((long)plVar5 + 0x2dc) = *(uint *)((long)plVar5 + 0x2dc) & 0xfffffffd;
        }
        plVar5[0x5a] = CONCAT44(fStack_54,local_58);
        if ((*(uint *)((long)plVar5 + 0x2dc) & 0x300) == 0x200) {
          local_48 = 1.0;
          fStack_44 = 0.75;
          (**(code **)(*plVar5 + 0xf0))(plVar5,&local_48);
        }
        if ((*(byte *)((long)plVar5 + 0x2dd) & 2) != 0) {
          uVar21 = (**(code **)(*plVar5 + 0x178))(plVar5);
          if ((*(byte *)((long)plVar5 + 0x2dd) & 1) == 0) {
            local_48 = (float)uVar21;
          }
          else {
            local_48 = *(float *)((long)plVar5 + 0x1b4);
          }
          fVar20 = (float)((ulong)uVar21 >> 0x20);
          fStack_44 = fVar20;
          (**(code **)(*plVar5 + 0xf0))(plVar5,&local_48);
          *(float *)((long)plVar5 + 0x2cc) = fVar20 - *(float *)((long)plVar5 + 0x2d4) * 0.63;
          (**(code **)(*plVar5 + 0x178))(plVar5);
        }
      }
      else {
        (*pcVar6)(plVar5,&local_58);
      }
      plVar5 = *(long **)(*(long *)(this + 0x3b0) + lVar2);
      lVar13 = *plVar5;
      fStack_44 = *(float *)(plVar5 + 0x34) * 0.013;
      local_48 = *(float *)((long)plVar5 + 0x19c) * 0.02;
      if (*(code **)(lVar13 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)((long)plVar5 + 0x2dc) & 1) != 0) {
          *(uint *)((long)plVar5 + 0x2dc) = *(uint *)((long)plVar5 + 0x2dc) & 0xfffffffe;
        }
        plVar5[0x59] = CONCAT44(fStack_44,local_48);
      }
      else {
        (**(code **)(lVar13 + 0x108))(plVar5,&local_48);
        lVar13 = **(long **)(*(long *)(this + 0x3b0) + lVar2);
      }
      (**(code **)(lVar13 + 0x198))();
      lVar13 = *(long *)(this + 0x3b0);
      iVar7 = (int)lVar14;
      lVar14 = lVar14 + 1;
    } while (iVar7 + 1 < (int)(*(long *)(this + 0x3b8) - lVar13 >> 3));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

