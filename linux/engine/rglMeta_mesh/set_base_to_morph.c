// rglMeta_mesh::set_base_to_morph(float const&)  Linux 0x1012880

/* rglMeta_mesh::set_base_to_morph(float const&) */

void __thiscall rglMeta_mesh::set_base_to_morph(rglMeta_mesh *this,float *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  rglMesh *this_00;
  long lVar6;
  ulong uVar7;
  rglMesh *prVar8;
  long lVar9;
  rglMeta_mesh *prVar10;
  rglMesh rVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar23 = -1e+08;
  fVar22 = 1e+08;
  if (0 < *(int *)(this + 0xc0)) {
    iVar14 = 0;
    prVar10 = this + 0x50;
    do {
      puVar15 = *(undefined8 **)(prVar10 + -8);
      if (puVar15 < *(undefined8 **)prVar10) {
        do {
          this_00 = (rglMesh *)*puVar15;
          rVar11 = this_00[0x231];
          prVar8 = this_00;
          while (rVar11 == (rglMesh)0x0) {
            prVar8 = *(rglMesh **)(prVar8 + 0xb0);
            rVar11 = prVar8[0x231];
          }
          if (0 < *(int *)(prVar8 + 0x270)) {
            fVar16 = (float)*(int *)(*(long *)(prVar8 + 0x268) + -4 +
                                    (long)*(int *)(prVar8 + 0x270) * 4);
            if (*param_1 <= fVar16) {
              fVar16 = *param_1;
            }
            *(float *)(this_00 + 0x25c) = fVar16;
          }
          rglMesh::check_deform_to_time(this_00);
          rVar11 = this_00[0x231];
          if (rVar11 == (rglMesh)0x0) {
            FUN_00ff1820(this_00);
            rVar11 = this_00[0x231];
          }
          lVar9 = *(long *)(this_00 + 0x1e8);
          uVar7 = 0;
          uVar12 = (*(long *)(this_00 + 0x1f0) - lVar9 >> 3) * -0x5555555555555555;
          if (uVar12 != 0) {
            do {
              puVar1 = (undefined8 *)(lVar9 + uVar7 * 0x18);
              *puVar1 = *(undefined8 *)((long)puVar1 + 0xc);
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar1 + 0x14);
              uVar7 = (ulong)((int)uVar7 + 1);
            } while (uVar7 < uVar12);
          }
          lVar6 = *(long *)(this_00 + 0x1b8);
          uVar7 = 0;
          uVar13 = (*(long *)(this_00 + 0x1c0) - lVar6 >> 3) * -0x71c71c71c71c71c7;
          if (uVar13 != 0) {
            do {
              puVar1 = (undefined8 *)(lVar6 + uVar7 * 0x48);
              *puVar1 = *(undefined8 *)((long)puVar1 + 0x24);
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar1 + 0x2c);
              uVar7 = (ulong)((int)uVar7 + 1);
            } while (uVar7 < uVar13);
          }
          *(undefined4 *)(this_00 + 0x394) = 0x4cbebc20;
          *(undefined4 *)(this_00 + 0x398) = 0x4cbebc20;
          *(undefined4 *)(this_00 + 0x39c) = 0x4cbebc20;
          *(undefined4 *)(this_00 + 0x3a4) = 0xccbebc20;
          *(undefined4 *)(this_00 + 0x3a8) = 0xccbebc20;
          *(undefined4 *)(this_00 + 0x3ac) = 0xccbebc20;
          *(undefined4 *)(this_00 + 0x3c4) = 0;
          *(undefined4 *)(this_00 + 0x3b4) = 0;
          *(undefined4 *)(this_00 + 0x3b8) = 0;
          *(undefined4 *)(this_00 + 0x3bc) = 0;
          if (rVar11 == (rglMesh)0x0) {
            prVar8 = this_00;
            do {
              prVar8 = *(rglMesh **)(prVar8 + 0xb0);
            } while (prVar8[0x231] == (rglMesh)0x0);
            lVar9 = *(long *)(prVar8 + 0x1e8);
            uVar12 = (*(long *)(prVar8 + 0x1f0) - lVar9 >> 3) * -0x5555555555555555;
          }
          if (uVar12 != 0) {
            uVar7 = 0;
            fVar16 = fVar22;
            fVar17 = fVar22;
            fVar18 = fVar22;
            fVar19 = fVar23;
            fVar20 = fVar23;
            fVar21 = fVar23;
            while( true ) {
              pfVar2 = (float *)(lVar9 + uVar7 * 0x18);
              fVar3 = *pfVar2;
              fVar4 = pfVar2[1];
              fVar5 = pfVar2[2];
              if (fVar3 < fVar16) {
                *(float *)(this_00 + 0x394) = fVar3;
              }
              if (fVar4 < fVar17) {
                *(float *)(this_00 + 0x398) = fVar4;
              }
              if (fVar5 < fVar18) {
                *(float *)(this_00 + 0x39c) = fVar5;
              }
              if (fVar19 < fVar3) {
                *(float *)(this_00 + 0x3a4) = fVar3;
              }
              if (fVar20 < fVar4) {
                *(float *)(this_00 + 0x3a8) = fVar4;
              }
              if (fVar21 < fVar5) {
                *(float *)(this_00 + 0x3ac) = fVar5;
              }
              uVar7 = (ulong)((int)uVar7 + 1);
              if (uVar12 <= uVar7) break;
              fVar16 = *(float *)(this_00 + 0x394);
              fVar17 = *(float *)(this_00 + 0x398);
              fVar18 = *(float *)(this_00 + 0x39c);
              fVar19 = *(float *)(this_00 + 0x3a4);
              fVar20 = *(float *)(this_00 + 0x3a8);
              fVar21 = *(float *)(this_00 + 0x3ac);
            }
            fVar16 = *(float *)(this_00 + 0x3a4);
            if (*(float *)(this_00 + 0x394) <= fVar16) {
              fVar17 = (*(float *)(this_00 + 0x394) + fVar16) * 0.5;
              fVar18 = (*(float *)(this_00 + 0x398) + *(float *)(this_00 + 0x3a8)) * 0.5;
              fVar19 = (*(float *)(this_00 + 0x39c) + *(float *)(this_00 + 0x3ac)) * 0.5;
              fVar16 = fVar16 - fVar17;
              *(float *)(this_00 + 0x3b4) = fVar17;
              fVar17 = *(float *)(this_00 + 0x3a8) - fVar18;
              *(float *)(this_00 + 0x3b8) = fVar18;
              fVar18 = *(float *)(this_00 + 0x3ac) - fVar19;
              *(float *)(this_00 + 0x3bc) = fVar19;
              fVar17 = fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18;
              fVar16 = SQRT(fVar17);
              if (NAN(fVar16)) {
                fVar16 = sqrtf(fVar17);
              }
              *(float *)(this_00 + 0x3c4) = fVar16;
            }
          }
          puVar15 = puVar15 + 1;
        } while (puVar15 < *(undefined8 **)prVar10);
      }
      iVar14 = iVar14 + 1;
      prVar10 = prVar10 + 0x18;
    } while (iVar14 < *(int *)(this + 0xc0));
  }
  return;
}

