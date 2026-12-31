// Mission::shade_object_meshes()  Linux 0xf7dd40

/* Mission::shade_object_meshes() */

void __thiscall Mission::shade_object_meshes(Mission *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  rglMesh *prVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  uint uVar26;
  long *plVar27;
  int iVar28;
  long *plVar29;
  uint uVar30;
  ulong uVar31;
  long in_FS_OFFSET;
  ulong local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong local_d8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50;
  long local_40;
  
  uVar26 = *(uint *)(this + 0xd990);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < (int)uVar26) {
    plVar27 = *(long **)(this + 0xd9b0);
    uVar30 = 0;
    iVar28 = *(int *)(*plVar27 + 8);
    while (iVar28 == 0) {
      uVar30 = uVar30 + 1;
      if (uVar26 == uVar30) goto LAB_00f7e31b;
      iVar28 = *(int *)((ulong)(uVar30 & 0xf) * 0x2b8 + plVar27[uVar30 >> 4] + 8);
    }
    while ((int)uVar30 < (int)uVar26) {
      uVar21 = uVar30 >> 4;
      lVar24 = (ulong)(uVar30 & 0xf) * 0x2b8;
      if ((*(int *)(lVar24 + plVar27[uVar21] + 0x1b4) != 4) &&
         (lVar22 = *(long *)(lVar24 + plVar27[uVar21] + 0x268), lVar22 != 0)) {
        lVar23 = *(long *)(lVar22 + 0x120);
        uVar25 = 0;
        if (*(long *)(lVar22 + 0x128) - lVar23 >> 3 != 0) {
          do {
            prVar19 = *(rglMesh **)(lVar23 + uVar25 * 8);
            lVar23 = *(long *)(prVar19 + 0x150);
            if (((*(byte *)(*(long *)(lVar23 + 0x168) + 0xac) & 0x80) != 0) &&
               ((*(uint *)(lVar23 + 0xb0) & 0x700) != 0x300)) {
              rglScene::shade_mesh(*(rglScene **)this,prVar19,(rglMatrix_frame *)(lVar22 + 0x68),1);
              plVar27 = *(long **)(this + 0xd9b0);
            }
            uVar25 = uVar25 + 1;
            lVar22 = *(long *)(plVar27[uVar21] + 0x268 + lVar24);
            lVar23 = *(long *)(lVar22 + 0x120);
          } while (uVar25 < (ulong)(*(long *)(lVar22 + 0x128) - lVar23 >> 3));
        }
        lVar23 = *(long *)(lVar22 + 0x108);
        if (*(long *)(lVar22 + 0x110) - lVar23 >> 3 != 0) {
          uVar25 = 0;
          do {
            lVar23 = *(long *)(lVar23 + uVar25 * 8);
            fVar1 = *(float *)(lVar22 + 0x70);
            fVar2 = *(float *)(lVar22 + 0x80);
            local_e0 = local_e0 & 0xffffffff00000000;
            fVar3 = *(float *)(lVar23 + 0xf8);
            iVar28 = 0;
            fVar4 = *(float *)(lVar23 + 0xfc);
            fVar5 = *(float *)(lVar22 + 0x90);
            fVar6 = *(float *)(lVar22 + 0x6c);
            fVar7 = *(float *)(lVar22 + 0x7c);
            fVar8 = *(float *)(lVar23 + 0x100);
            fVar9 = *(float *)(lVar22 + 0x68);
            fVar10 = *(float *)(lVar22 + 0x78);
            fVar11 = *(float *)(lVar22 + 0x88);
            fVar12 = *(float *)(lVar22 + 0x8c);
            fVar13 = *(float *)(lVar23 + 0xf0);
            fVar14 = *(float *)(lVar23 + 0xec);
            local_58 = CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar12 +
                                *(float *)(lVar22 + 0x9c),
                                fVar8 * fVar11 + fVar4 * fVar10 + fVar3 * fVar9 +
                                *(float *)(lVar22 + 0x98));
            fVar15 = *(float *)(lVar23 + 0xe8);
            local_f0 = local_f0 & 0xffffffff00000000 |
                       (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 +
                                    *(float *)(lVar22 + 0xa0));
            local_e8 = local_e8 & 0xffffffff00000000;
            fVar3 = *(float *)(lVar23 + 0xe0);
            fVar4 = *(float *)(lVar23 + 0xdc);
            fVar8 = *(float *)(lVar23 + 0xd8);
            fVar16 = *(float *)(lVar23 + 200);
            fVar17 = *(float *)(lVar23 + 0xcc);
            fVar18 = *(float *)(lVar23 + 0xd0);
            local_d8 = local_d8 & 0xffffffff00000000;
            local_a0 = CONCAT44((int)(local_e0 >> 0x20),
                                fVar1 * fVar8 + fVar2 * fVar4 + fVar5 * fVar3);
            plVar29 = (long *)(lVar23 + 0x48);
            local_90 = CONCAT44((int)(local_e8 >> 0x20),
                                fVar1 * fVar15 + fVar2 * fVar14 + fVar5 * fVar13);
            local_88 = CONCAT44(fVar12 * fVar18 + fVar7 * fVar17 + fVar6 * fVar16,
                                fVar18 * fVar11 + fVar17 * fVar10 + fVar16 * fVar9);
            local_b0 = CONCAT44((int)(local_d8 >> 0x20),
                                fVar2 * fVar17 + fVar1 * fVar16 + fVar5 * fVar18);
            local_80 = local_b0;
            local_78 = CONCAT44(fVar6 * fVar8 + fVar7 * fVar4 + fVar12 * fVar3,
                                fVar8 * fVar9 + fVar4 * fVar10 + fVar3 * fVar11);
            local_70 = local_a0;
            local_68 = CONCAT44(fVar7 * fVar14 + fVar6 * fVar15 + fVar12 * fVar13,
                                fVar14 * fVar10 + fVar15 * fVar9 + fVar13 * fVar11);
            local_60 = local_90;
            local_50 = local_f0;
            if (0 < *(int *)(lVar23 + 0xc0)) {
              do {
                lVar22 = plVar29[1];
                uVar31 = 0;
                if (lVar22 - *plVar29 >> 3 != 0) {
                  do {
                    prVar19 = *(rglMesh **)(*plVar29 + uVar31 * 8);
                    lVar20 = *(long *)(prVar19 + 0x150);
                    if (((*(byte *)(*(long *)(lVar20 + 0x168) + 0xac) & 0x80) != 0) &&
                       ((*(uint *)(lVar20 + 0xb0) & 0x700) != 0x300)) {
                      rglScene::shade_mesh
                                (*(rglScene **)this,prVar19,(rglMatrix_frame *)&local_88,1);
                      lVar22 = plVar29[1];
                    }
                    uVar31 = uVar31 + 1;
                  } while (uVar31 < (ulong)(lVar22 - *plVar29 >> 3));
                }
                iVar28 = iVar28 + 1;
                plVar29 = plVar29 + 3;
              } while (iVar28 < *(int *)(lVar23 + 0xc0));
              plVar27 = *(long **)(this + 0xd9b0);
            }
            uVar25 = uVar25 + 1;
            lVar22 = *(long *)(plVar27[uVar21] + 0x268 + lVar24);
            lVar23 = *(long *)(lVar22 + 0x108);
          } while (uVar25 < (ulong)(*(long *)(lVar22 + 0x110) - lVar23 >> 3));
        }
        uVar26 = *(uint *)(this + 0xd990);
      }
      uVar30 = uVar30 + 1;
      if ((int)uVar30 < (int)uVar26) {
        while (*(int *)((ulong)(uVar30 & 0xf) * 0x2b8 + plVar27[uVar30 >> 4] + 8) == 0) {
          uVar30 = uVar30 + 1;
          if (uVar30 == uVar26) goto LAB_00f7e31b;
        }
      }
    }
  }
LAB_00f7e31b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

