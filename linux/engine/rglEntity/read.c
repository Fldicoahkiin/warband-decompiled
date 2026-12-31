// rglEntity::read(rglIO_Stream&)  Linux 0xdf6cb0

/* rglEntity::read(rglIO_Stream&) */

void __thiscall rglEntity::read(rglEntity *this,rglIO_Stream *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  rglMesh *prVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  void *pvVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  rglMesh *prVar15;
  rglMesh *this_00;
  undefined8 uVar16;
  rglQuad *prVar17;
  rglQuad *prVar18;
  long lVar19;
  rglBody_part *unaff_RBX;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long in_FS_OFFSET;
  float fVar23;
  undefined4 in_XMM1_Da;
  float fVar24;
  undefined4 in_XMM1_Db;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int local_17c;
  rglString local_178 [160];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178);
                    /* try { // try from 00df6cf1 to 00df7254 has its CatchHandler @ 00df7df6 */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_178);
  cVar7 = rglString::operator==(local_178,"none");
  if (cVar7 == '\0') {
    lVar9 = rglResource_manager::get_body((rglResource_manager *)rgl_rm,local_178);
    iVar8 = (**(code **)(**(long **)(lVar9 + 0xb0) + 0x10))();
    if (iVar8 == 0) {
      unaff_RBX = ::operator_new(0x78);
      lVar9 = *(long *)(lVar9 + 0xb0);
      lVar22 = *(long *)(lVar9 + 0x38);
      lVar4 = *(long *)(lVar9 + 0x30);
      *(undefined4 *)(unaff_RBX + 8) = *(undefined4 *)(lVar9 + 8);
      *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar9 + 0xc);
      *(undefined4 *)(unaff_RBX + 0x10) = *(undefined4 *)(lVar9 + 0x10);
      *(undefined8 *)(unaff_RBX + 0x14) = *(undefined8 *)(lVar9 + 0x14);
      *(undefined8 *)(unaff_RBX + 0x1c) = *(undefined8 *)(lVar9 + 0x1c);
      lVar5 = *(long *)(lVar9 + 0x28);
      *(long *)(unaff_RBX + 0x38) = lVar22;
      lVar22 = *(long *)(lVar9 + 0x48);
      *(long *)(unaff_RBX + 0x30) = lVar4;
      lVar4 = *(long *)(lVar9 + 0x40);
      *(long *)(unaff_RBX + 0x28) = lVar5;
      *(undefined ***)unaff_RBX = &PTR__rglSphere_01419970;
      *(long *)(unaff_RBX + 0x48) = lVar22;
      lVar22 = *(long *)(lVar9 + 0x58);
      *(long *)(unaff_RBX + 0x40) = lVar4;
      lVar4 = *(long *)(lVar9 + 0x50);
      *(long *)(unaff_RBX + 0x58) = lVar22;
      lVar22 = *(long *)(lVar9 + 0x68);
      *(long *)(unaff_RBX + 0x50) = lVar4;
      lVar4 = *(long *)(lVar9 + 0x60);
      *(long *)(unaff_RBX + 0x68) = lVar22;
      uVar1 = *(undefined4 *)(lVar9 + 0x70);
      *(long *)(unaff_RBX + 0x60) = lVar4;
      *(undefined4 *)(unaff_RBX + 0x70) = uVar1;
    }
    else {
      iVar8 = (**(code **)(**(long **)(lVar9 + 0xb0) + 0x10))();
      if (iVar8 == 1) {
        unaff_RBX = ::operator_new(0x98);
        lVar9 = *(long *)(lVar9 + 0xb0);
        lVar22 = *(long *)(lVar9 + 0x30);
        lVar4 = *(long *)(lVar9 + 0x38);
        *(undefined4 *)(unaff_RBX + 8) = *(undefined4 *)(lVar9 + 8);
        *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar9 + 0xc);
        *(undefined4 *)(unaff_RBX + 0x10) = *(undefined4 *)(lVar9 + 0x10);
        *(undefined8 *)(unaff_RBX + 0x14) = *(undefined8 *)(lVar9 + 0x14);
        *(undefined8 *)(unaff_RBX + 0x1c) = *(undefined8 *)(lVar9 + 0x1c);
        lVar5 = *(long *)(lVar9 + 0x28);
        *(long *)(unaff_RBX + 0x38) = lVar4;
        *(long *)(unaff_RBX + 0x30) = lVar22;
        lVar22 = *(long *)(lVar9 + 0x48);
        lVar4 = *(long *)(lVar9 + 0x40);
        *(long *)(unaff_RBX + 0x28) = lVar5;
        *(undefined ***)unaff_RBX = &PTR__rglCapsule_01419a20;
        *(long *)(unaff_RBX + 0x40) = lVar4;
        *(long *)(unaff_RBX + 0x48) = lVar22;
        lVar22 = *(long *)(lVar9 + 0x58);
        *(long *)(unaff_RBX + 0x50) = *(long *)(lVar9 + 0x50);
        *(long *)(unaff_RBX + 0x58) = lVar22;
        lVar22 = *(long *)(lVar9 + 0x60);
        *(long *)(unaff_RBX + 0x68) = *(long *)(lVar9 + 0x68);
        *(long *)(unaff_RBX + 0x60) = lVar22;
        lVar22 = *(long *)(lVar9 + 0x78);
        *(long *)(unaff_RBX + 0x70) = *(long *)(lVar9 + 0x70);
        *(long *)(unaff_RBX + 0x78) = lVar22;
        lVar22 = *(long *)(lVar9 + 0x80);
        *(long *)(unaff_RBX + 0x88) = *(long *)(lVar9 + 0x88);
        *(long *)(unaff_RBX + 0x80) = lVar22;
        *(undefined4 *)(unaff_RBX + 0x90) = *(undefined4 *)(lVar9 + 0x90);
      }
      else {
        iVar8 = (**(code **)(**(long **)(lVar9 + 0xb0) + 0x10))();
        if (iVar8 == 2) {
                    /* try { // try from 00df7ad6 to 00df7df5 has its CatchHandler @ 00df7df6 */
          unaff_RBX = ::operator_new(0x128);
          lVar9 = *(long *)(lVar9 + 0xb0);
          *(undefined4 *)(unaff_RBX + 0x14) = 100000000;
          *(undefined4 *)(unaff_RBX + 0x18) = 100000000;
          *(undefined4 *)(unaff_RBX + 0x1c) = 0xfa0a1f00;
          *(undefined4 *)(unaff_RBX + 0x20) = 0xfa0a1f00;
          *(undefined4 *)(unaff_RBX + 0x30) = 0;
          *(undefined4 *)(unaff_RBX + 0x34) = 0;
          *(undefined4 *)(unaff_RBX + 0x38) = 0;
          *(undefined4 *)(unaff_RBX + 0x40) = 0;
          *(undefined4 *)(unaff_RBX + 0x44) = 0;
          *(undefined4 *)(unaff_RBX + 0x48) = 0;
          *(undefined4 *)(unaff_RBX + 8) = 0xffffffff;
          *(undefined4 *)(unaff_RBX + 0xc) = 8;
          *(undefined4 *)(unaff_RBX + 0x10) = 0xffffffff;
          *(undefined8 *)(unaff_RBX + 0x28) = 0;
          *(undefined ***)unaff_RBX = &PTR__rglQuad_01419ad8;
          *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar9 + 0xc);
          iVar8 = *(int *)(lVar9 + 0x120);
          *(int *)(unaff_RBX + 0x120) = iVar8;
          if (0 < iVar8) {
            lVar22 = 0;
            do {
              uVar16 = *(undefined8 *)(lVar9 + 0x98 + lVar22);
              *(undefined8 *)(unaff_RBX + lVar22 + 0x90) = *(undefined8 *)(lVar9 + 0x90 + lVar22);
              *(undefined8 *)(unaff_RBX + lVar22 + 0x98) = uVar16;
              lVar22 = lVar22 + 0x10;
            } while (((ulong)(iVar8 - 1) + 1) * 0x10 != lVar22);
          }
          *(undefined4 *)(unaff_RBX + 0x124) = 0xffffffff;
          rglQuad::refresh_edge_normals((rglQuad *)unaff_RBX);
          iVar8 = *(int *)(unaff_RBX + 0x120);
          if (iVar8 < 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("num_edges > 0",
                          "/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglBody.h",0x2dd,
                          "virtual rglVec3 rglQuad::box_min_()");
          }
          fVar27 = *(float *)(unaff_RBX + 0x50);
          fVar25 = *(float *)(unaff_RBX + 0x54);
          fVar23 = *(float *)(unaff_RBX + 0x58);
          fVar24 = fVar23;
          fVar26 = fVar25;
          fVar28 = fVar27;
          if (iVar8 != 1) {
            prVar18 = (rglQuad *)(unaff_RBX + 0x60);
            do {
              if (*(float *)prVar18 <= fVar28) {
                fVar28 = *(float *)prVar18;
              }
              prVar17 = prVar18 + 0x10;
              if (*(float *)(prVar18 + 4) <= fVar26) {
                fVar26 = *(float *)(prVar18 + 4);
              }
              if (*(float *)(prVar18 + 8) <= fVar24) {
                fVar24 = *(float *)(prVar18 + 8);
              }
              prVar18 = prVar17;
            } while (prVar17 != (rglQuad *)(unaff_RBX + ((ulong)(iVar8 - 2) + 7) * 0x10));
          }
          *(ulong *)(unaff_RBX + 0x30) = CONCAT44(fVar26,fVar28);
          *(ulong *)(unaff_RBX + 0x38) =
               (ulong)(uint)fVar24 | *(ulong *)(unaff_RBX + 0x58) & 0xffffffff00000000;
          if (iVar8 != 1) {
            prVar18 = (rglQuad *)(unaff_RBX + 0x60);
            do {
              if (fVar27 <= *(float *)prVar18) {
                fVar27 = *(float *)prVar18;
              }
              prVar17 = prVar18 + 0x10;
              if (fVar25 <= *(float *)(prVar18 + 4)) {
                fVar25 = *(float *)(prVar18 + 4);
              }
              if (fVar23 <= *(float *)(prVar18 + 8)) {
                fVar23 = *(float *)(prVar18 + 8);
              }
              prVar18 = prVar17;
            } while ((rglQuad *)(unaff_RBX + ((ulong)(iVar8 - 2) + 7) * 0x10) != prVar17);
          }
          *(ulong *)(unaff_RBX + 0x40) = CONCAT44(fVar25,fVar27);
          *(ulong *)(unaff_RBX + 0x48) =
               (ulong)(uint)fVar23 | *(ulong *)(unaff_RBX + 0x58) & 0xffffffff00000000;
        }
        else {
          iVar8 = (**(code **)(**(long **)(lVar9 + 0xb0) + 0x10))();
          if (iVar8 == 3) {
            unaff_RBX = ::operator_new(0x60);
            lVar9 = *(long *)(lVar9 + 0xb0);
            *(undefined4 *)(unaff_RBX + 8) = 0xffffffff;
            *(undefined4 *)(unaff_RBX + 0xc) = 8;
            *(undefined4 *)(unaff_RBX + 0x10) = 0xffffffff;
            *(undefined4 *)(unaff_RBX + 0x14) = 100000000;
            *(undefined4 *)(unaff_RBX + 0x18) = 100000000;
            *(undefined4 *)(unaff_RBX + 0x1c) = 0xfa0a1f00;
            *(undefined4 *)(unaff_RBX + 0x20) = 0xfa0a1f00;
            *(undefined4 *)(unaff_RBX + 0x30) = 0;
            *(undefined4 *)(unaff_RBX + 0x34) = 0;
            *(undefined4 *)(unaff_RBX + 0x38) = 0;
            *(undefined4 *)(unaff_RBX + 0x40) = 0;
            *(undefined4 *)(unaff_RBX + 0x44) = 0;
            *(undefined4 *)(unaff_RBX + 0x48) = 0;
            *(undefined8 *)(unaff_RBX + 0x28) = 0;
            *(undefined ***)unaff_RBX = &PTR__rglComposite_body_0141cd10;
            iVar8 = *(int *)(lVar9 + 0x58);
            *(int *)(unaff_RBX + 0x58) = iVar8;
            if (0xfe0000000000000 < (ulong)(long)iVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00df7e00 to 00df7e04 has its CatchHandler @ 00df7dfb */
              __cxa_throw_bad_array_new_length();
            }
                    /* try { // try from 00df7a70 to 00df7acb has its CatchHandler @ 00df7dfb */
            pvVar10 = operator_new__((long)iVar8 * 8);
            *(void **)(unaff_RBX + 0x50) = pvVar10;
            if (0 < *(int *)(unaff_RBX + 0x58)) {
              lVar22 = 0;
              iVar8 = 0;
              while( true ) {
                puVar11 = (undefined8 *)((long)pvVar10 + lVar22);
                uVar16 = (**(code **)(**(long **)(*(long *)(lVar9 + 0x50) + lVar22) + 0x30))();
                iVar8 = iVar8 + 1;
                lVar22 = lVar22 + 8;
                iVar3 = *(int *)(unaff_RBX + 0x58);
                *puVar11 = uVar16;
                if (iVar3 <= iVar8) break;
                pvVar10 = *(void **)(unaff_RBX + 0x50);
              }
            }
            *(undefined4 *)(unaff_RBX + 8) = *(undefined4 *)(lVar9 + 8);
            *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar9 + 0xc);
            rglBody_part::refresh_min_max(unaff_RBX);
          }
          else {
            iVar8 = (**(code **)(**(long **)(lVar9 + 0xb0) + 0x10))();
            if (iVar8 == 4) {
              lVar9 = *(long *)(lVar9 + 0xb0);
              unaff_RBX = ::operator_new(0x60);
              *(undefined4 *)(unaff_RBX + 0x14) = 100000000;
              *(undefined4 *)(unaff_RBX + 0x18) = 100000000;
              *(undefined4 *)(unaff_RBX + 0x1c) = 0xfa0a1f00;
              *(undefined4 *)(unaff_RBX + 0x20) = 0xfa0a1f00;
              *(undefined4 *)(unaff_RBX + 0x30) = 0;
              *(undefined4 *)(unaff_RBX + 0x34) = 0;
              *(undefined4 *)(unaff_RBX + 0x38) = 0;
              *(undefined4 *)(unaff_RBX + 0x40) = 0;
              *(undefined4 *)(unaff_RBX + 0x44) = 0;
              *(undefined4 *)(unaff_RBX + 0x48) = 0;
              *(long *)(unaff_RBX + 0x28) = 0;
              *(undefined ***)unaff_RBX = &PTR__rglComposite_body_0141cd10;
              *(long *)(unaff_RBX + 0x50) = 0;
              *(undefined4 *)(unaff_RBX + 8) = 0xffffffff;
              *(undefined4 *)(unaff_RBX + 0xc) = 8;
              *(undefined4 *)(unaff_RBX + 0x10) = 0xffffffff;
              iVar8 = (int)(*(long *)(lVar9 + 0x88) - *(long *)(lVar9 + 0x80) >> 5);
              *(int *)(unaff_RBX + 0x58) = iVar8;
              if (0xfe0000000000000 < (ulong)(long)iVar8) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              pvVar10 = operator_new__((long)iVar8 * 8);
              lVar22 = 0;
              iVar8 = 0;
              *(void **)(unaff_RBX + 0x50) = pvVar10;
              if (0 < *(int *)(unaff_RBX + 0x58)) {
                do {
                  puVar11 = ::operator_new(0x128);
                  lVar4 = *(long *)(unaff_RBX + 0x50);
                  *(undefined4 *)((long)puVar11 + 0x14) = 100000000;
                  *(undefined4 *)(puVar11 + 3) = 100000000;
                  *(undefined4 *)((long)puVar11 + 0x1c) = 0xfa0a1f00;
                  *(undefined4 *)(puVar11 + 4) = 0xfa0a1f00;
                  puVar11[5] = 0;
                  *(undefined4 *)(puVar11 + 6) = 0;
                  *(undefined4 *)((long)puVar11 + 0x34) = 0;
                  *(undefined4 *)(puVar11 + 7) = 0;
                  *(undefined4 *)(puVar11 + 8) = 0;
                  *(undefined4 *)((long)puVar11 + 0x44) = 0;
                  *(undefined4 *)(puVar11 + 9) = 0;
                  *puVar11 = &PTR__rglQuad_01419ad8;
                  *(undefined4 *)(puVar11 + 1) = 0xffffffff;
                  *(undefined4 *)((long)puVar11 + 0xc) = 8;
                  *(undefined4 *)(puVar11 + 2) = 0xffffffff;
                  *(undefined4 *)(puVar11 + 0x24) = 0;
                  *(undefined4 *)((long)puVar11 + 0x124) = 0xffffffff;
                  *(undefined8 **)(lVar4 + lVar22) = puVar11;
                  lVar4 = *(long *)(unaff_RBX + 0x50);
                  lVar20 = lVar22 * 4 + *(long *)(lVar9 + 0x80);
                  lVar5 = *(long *)(lVar22 + lVar4);
                  uVar1 = *(undefined4 *)(lVar20 + 0x1c);
                  uVar2 = *(undefined4 *)(lVar20 + 4);
                  *(rglBody_part **)(lVar5 + 0x28) = unaff_RBX;
                  lVar20 = lVar22 * 4 + *(long *)(lVar9 + 0x80);
                  *(undefined4 *)(lVar5 + 8) = uVar1;
                  *(undefined4 *)(lVar5 + 0xc) = uVar2;
                  lVar4 = *(long *)(lVar22 + lVar4);
                  iVar3 = *(int *)(lVar20 + 8);
                  *(int *)(lVar4 + 0x120) = iVar3;
                  if (0 < iVar3) {
                    lVar5 = *(long *)(lVar9 + 0x50);
                    lVar12 = 0;
                    do {
                      lVar19 = (long)*(int *)(lVar20 + 0xc + lVar12) * 0x10;
                      uVar16 = *(undefined8 *)(lVar5 + 8 + lVar19);
                      *(undefined8 *)(lVar4 + 0x90 + lVar12 * 4) = *(undefined8 *)(lVar5 + lVar19);
                      *(undefined8 *)(lVar4 + 0x98 + lVar12 * 4) = uVar16;
                      lVar12 = lVar12 + 4;
                    } while ((ulong)(iVar3 - 1) * 4 + 4 != lVar12);
                  }
                  iVar8 = iVar8 + 1;
                  lVar22 = lVar22 + 8;
                } while (iVar8 < *(int *)(unaff_RBX + 0x58));
              }
              lVar22 = *(long *)unaff_RBX;
              local_d8 = 0x3f800000;
              local_d4 = 0;
              local_d0 = 0;
              local_c8 = 0;
              local_c4 = 0x3f800000;
              local_c0 = 0;
              local_b8 = 0;
              local_b4 = 0;
              local_b0 = 0x3f800000;
              local_a8 = 0;
              local_a4 = 0;
              local_a0 = 0;
              if (*(code **)(lVar22 + 0x48) == rglComposite_body::set_frame) {
                if (0 < *(int *)(unaff_RBX + 0x58)) {
                  lVar22 = 0;
                  iVar8 = 0;
                  do {
                    (**(code **)(**(long **)(*(long *)(unaff_RBX + 0x50) + lVar22) + 0x48))
                              (*(long **)(*(long *)(unaff_RBX + 0x50) + lVar22),&local_d8);
                    iVar8 = iVar8 + 1;
                    lVar22 = lVar22 + 8;
                  } while (iVar8 < *(int *)(unaff_RBX + 0x58));
                  lVar22 = *(long *)unaff_RBX;
                }
                if (*(code **)(lVar22 + 0x78) == rglBody_part::refresh_min_max) {
                  lVar22 = (**(code **)(lVar22 + 0x68))();
                  *(long *)(unaff_RBX + 0x30) = lVar22;
                  *(long *)(unaff_RBX + 0x38) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
                  lVar22 = (**(code **)(*(long *)unaff_RBX + 0x70))(unaff_RBX);
                  *(long *)(unaff_RBX + 0x40) = lVar22;
                  *(long *)(unaff_RBX + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
                }
                else {
                  (**(code **)(lVar22 + 0x78))(unaff_RBX);
                }
              }
              else {
                (**(code **)(lVar22 + 0x48))(unaff_RBX,&local_d8);
              }
              if (*(code **)(*(long *)unaff_RBX + 0x50) == rglComposite_body::set_entity_id) {
                lVar22 = 0;
                iVar8 = 0;
                if (0 < *(int *)(unaff_RBX + 0x58)) {
                  do {
                    (**(code **)(**(long **)(*(long *)(unaff_RBX + 0x50) + lVar22) + 0x50))
                              (*(long **)(*(long *)(unaff_RBX + 0x50) + lVar22),lVar9 + 0x10);
                    iVar8 = iVar8 + 1;
                    lVar22 = lVar22 + 8;
                  } while (iVar8 < *(int *)(unaff_RBX + 0x58));
                }
              }
              else {
                (**(code **)(*(long *)unaff_RBX + 0x50))(unaff_RBX,lVar9 + 0x10);
              }
              *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar9 + 0xc);
            }
          }
        }
      }
    }
    *(rglBody_part **)(this + 0xa8) = unaff_RBX;
  }
  plVar13 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x68);
  plVar13 = (long *)(**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x6c);
  (**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x70);
  plVar13 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x78);
  plVar13 = (long *)(**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x7c);
  (**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x80);
  plVar13 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x88);
  plVar13 = (long *)(**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x8c);
  (**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x90);
  plVar13 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x98);
  plVar13 = (long *)(**(code **)(*plVar13 + 0xb0))(plVar13,this + 0x9c);
  (**(code **)(*plVar13 + 0xb0))(plVar13,this + 0xa0);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_17c);
  uVar21 = (ulong)local_17c;
  uVar14 = *(long *)(this + 0x128) - *(long *)(this + 0x120) >> 3;
  if (uVar14 < uVar21) {
                    /* try { // try from 00df79c2 to 00df79d9 has its CatchHandler @ 00df7df6 */
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_default_append
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(this + 0x120),uVar21 - uVar14);
  }
  else if (uVar21 < uVar14) {
    *(ulong *)(this + 0x128) = *(long *)(this + 0x120) + uVar21 * 8;
  }
  if (0 < local_17c) {
    lVar9 = 0;
    iVar8 = 0;
    do {
                    /* try { // try from 00df7440 to 00df7444 has its CatchHandler @ 00df7df6 */
      rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00df744e to 00df748f has its CatchHandler @ 00df7e57 */
      (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)&local_d8);
      cVar7 = rglString::operator==((rglString *)&local_d8,"none");
      if (cVar7 == '\0') {
        lVar22 = *(long *)(this + 0x120);
        prVar15 = (rglMesh *)
                  rglResource_manager::get_mesh
                            ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
        this_00 = ::operator_new(0x3d0);
        *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00df74a6 to 00df74aa has its CatchHandler @ 00df7e52 */
        rglString::rglString((rglString *)(this_00 + 8));
        *(undefined4 *)(this_00 + 0xa0) = 0;
        *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
        *(undefined4 *)(this_00 + 0xa8) = 0;
        *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00df74d7 to 00df74db has its CatchHandler @ 00df7e4d */
        rglString::rglString((rglString *)(this_00 + 0xb8));
        *(undefined8 *)(this_00 + 0x1b8) = 0;
        *(undefined8 *)(this_00 + 0x1c0) = 0;
        *(undefined8 *)(this_00 + 0x1c8) = 0;
        *(undefined8 *)(this_00 + 0x1d0) = 0;
        *(undefined8 *)(this_00 + 0x1d8) = 0;
        *(undefined8 *)(this_00 + 0x1e0) = 0;
        *(undefined8 *)(this_00 + 0x1e8) = 0;
        *(undefined8 *)(this_00 + 0x1f0) = 0;
        *(undefined8 *)(this_00 + 0x1f8) = 0;
        *(undefined8 *)(this_00 + 0x200) = 0;
        *(undefined8 *)(this_00 + 0x208) = 0;
        *(undefined8 *)(this_00 + 0x210) = 0;
        *(undefined8 *)(this_00 + 0x218) = 0;
        *(undefined8 *)(this_00 + 0x220) = 0;
        *(undefined8 *)(this_00 + 0x228) = 0;
        *(undefined8 *)(this_00 + 0x238) = 0;
        *(undefined8 *)(this_00 + 0x240) = 0;
        *(undefined8 *)(this_00 + 0x248) = 0;
        *(undefined4 *)(this_00 + 0x270) = 0;
        *(undefined8 *)(this_00 + 0x260) = 0;
        *(undefined8 *)(this_00 + 0x268) = 0;
        *(undefined4 *)(this_00 + 700) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2c4) = 0;
        *(undefined4 *)(this_00 + 0x2c8) = 2;
        this_00[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x2d0) = 0;
        *(undefined4 *)(this_00 + 0x2d4) = 0;
        *(undefined4 *)(this_00 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2e4) = 0;
        *(undefined4 *)(this_00 + 0x2e8) = 2;
        this_00[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x2f0) = 0;
        *(undefined4 *)(this_00 + 0x2f4) = 0;
        *(undefined4 *)(this_00 + 0x3c4) = 0;
        *(undefined4 *)(this_00 + 0x394) = 0;
        *(undefined4 *)(this_00 + 0x398) = 0;
        *(undefined4 *)(this_00 + 0x39c) = 0;
        *(undefined4 *)(this_00 + 0x3a4) = 0;
        *(undefined4 *)(this_00 + 0x3a8) = 0;
        *(undefined4 *)(this_00 + 0x3ac) = 0;
        *(undefined4 *)(this_00 + 0x3b4) = 0;
        *(undefined4 *)(this_00 + 0x3b8) = 0;
        *(undefined4 *)(this_00 + 0x3bc) = 0;
        *(undefined8 *)(this_00 + 0xb0) = 0;
        this_00[0x230] = (rglMesh)0x1;
        this_00[0x231] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x170) = 0;
        *(undefined8 *)(this_00 + 0x150) = 0;
        *(undefined4 *)(this_00 + 0x158) = 0;
        *(undefined4 *)(this_00 + 0x15c) = 0;
        this_00[0x160] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x164) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x168) = 0xffffffff;
        *(undefined4 *)(this_00 + 600) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x25c) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x278) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x27c) = 0;
        *(undefined4 *)(this_00 + 0x280) = 0;
        *(undefined4 *)(this_00 + 0x288) = 0;
        *(undefined4 *)(this_00 + 0x28c) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x290) = 0;
        *(undefined4 *)(this_00 + 0x298) = 0;
        *(undefined4 *)(this_00 + 0x29c) = 0;
        *(undefined4 *)(this_00 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x2a8) = 0;
        *(undefined4 *)(this_00 + 0x2ac) = 0;
        *(undefined4 *)(this_00 + 0x2b0) = 0;
        *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x340) = 0;
        *(undefined4 *)(this_00 + 0x344) = 0;
        *(undefined4 *)(this_00 + 0x34c) = 0;
        *(undefined4 *)(this_00 + 0x350) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x354) = 0;
        *(undefined4 *)(this_00 + 0x35c) = 0;
        *(undefined4 *)(this_00 + 0x360) = 0;
        *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x36c) = 0;
        *(undefined4 *)(this_00 + 0x370) = 0;
        *(undefined4 *)(this_00 + 0x374) = 0;
        *(undefined4 *)(this_00 + 0x2b8) = 0xffff;
        *(undefined4 *)(this_00 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x300) = 0;
        *(undefined4 *)(this_00 + 0x304) = 0;
        *(undefined4 *)(this_00 + 0x30c) = 0;
        *(undefined4 *)(this_00 + 0x310) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x314) = 0;
        *(undefined4 *)(this_00 + 0x31c) = 0;
        *(undefined4 *)(this_00 + 800) = 0;
        *(undefined4 *)(this_00 + 0x324) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x32c) = 0;
        *(undefined4 *)(this_00 + 0x330) = 0;
        *(undefined4 *)(this_00 + 0x334) = 0;
        this_00[0x174] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x178) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x17c) = 0;
        *(undefined4 *)(this_00 + 0x180) = 0;
        *(undefined4 *)(this_00 + 0x188) = 0;
        *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
        *(undefined4 *)(this_00 + 400) = 0;
        *(undefined4 *)(this_00 + 0x198) = 0;
        *(undefined4 *)(this_00 + 0x19c) = 0;
        *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x1a8) = 0;
        *(undefined4 *)(this_00 + 0x1ac) = 0;
        *(undefined4 *)(this_00 + 0x1b0) = 0;
        prVar6 = *(rglMesh **)(prVar15 + 0xb0);
        *(undefined4 *)(this_00 + 0x16c) = 0;
        *(undefined4 *)(this_00 + 0x37c) = 0x80;
        *(undefined8 *)(this_00 + 0x388) = 0;
        *(undefined4 *)(this_00 + 0x390) = 0;
        this_00[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(this_00 + 0x250) = 0;
        this_00[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
        if (prVar6 == (rglMesh *)0x0) {
                    /* try { // try from 00df7970 to 00df7974 has its CatchHandler @ 00df7e57 */
          rglMesh::set_base_mesh(this_00,prVar15);
        }
        else {
                    /* try { // try from 00df72b3 to 00df7311 has its CatchHandler @ 00df7e57 */
          rglMesh::set_base_mesh(this_00,prVar6);
        }
        lVar4 = *(long *)(prVar15 + 0x150);
        *(long *)(this_00 + 0x150) = lVar4;
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0x1a0) = *(int *)(lVar4 + 0x1a0) + 1;
        }
        *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar15 + 0x158);
        *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar15 + 0x164);
        uVar1 = *(undefined4 *)(prVar15 + 0x168);
        this_00[0x230] = (rglMesh)0x0;
        this_00[0x231] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x168) = uVar1;
        rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar15 + 8));
        *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar15 + 0x390);
        *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(prVar15 + 0x394);
        *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(prVar15 + 0x39c);
        *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(prVar15 + 0x3a4);
        *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(prVar15 + 0x3ac);
        *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(prVar15 + 0x3b4);
        *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(prVar15 + 0x3bc);
        uVar1 = *(undefined4 *)(prVar15 + 0x3c4);
        this_00[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x3c4) = uVar1;
        *(undefined4 *)(this_00 + 0x170) = *(undefined4 *)(prVar15 + 0x170);
        this_00[0x174] = prVar15[0x174];
        *(undefined4 *)(this_00 + 0x2b8) = *(undefined4 *)(prVar15 + 0x2b8);
        *(undefined8 *)(this_00 + 0x278) = *(undefined8 *)(prVar15 + 0x278);
        *(undefined8 *)(this_00 + 0x280) = *(undefined8 *)(prVar15 + 0x280);
        *(undefined8 *)(this_00 + 0x288) = *(undefined8 *)(prVar15 + 0x288);
        *(undefined8 *)(this_00 + 0x290) = *(undefined8 *)(prVar15 + 0x290);
        *(undefined8 *)(this_00 + 0x298) = *(undefined8 *)(prVar15 + 0x298);
        *(undefined8 *)(this_00 + 0x2a0) = *(undefined8 *)(prVar15 + 0x2a0);
        *(undefined8 *)(this_00 + 0x2a8) = *(undefined8 *)(prVar15 + 0x2a8);
        *(undefined8 *)(this_00 + 0x2b0) = *(undefined8 *)(prVar15 + 0x2b0);
        *(rglMesh **)(lVar9 + lVar22) = this_00;
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 8;
      rglString::~rglString((rglString *)&local_d8);
    } while (iVar8 < local_17c);
  }
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

