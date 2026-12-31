// rglBody::create_entity_body_instance()  Linux 0xed7320

/* rglBody::create_entity_body_instance() */

rglBody_part * __thiscall rglBody::create_entity_body_instance(rglBody *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  rglQuad *prVar8;
  rglQuad *prVar9;
  void *pvVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  rglBody_part *unaff_RBX;
  long lVar14;
  long lVar15;
  int iVar16;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar6 = (**(code **)(**(long **)(this + 0xb0) + 0x10))();
  if (iVar6 == 0) {
    unaff_RBX = ::operator_new(0x78);
    lVar3 = *(long *)(this + 0xb0);
    lVar15 = *(long *)(lVar3 + 0x38);
    lVar4 = *(long *)(lVar3 + 0x30);
    *(undefined4 *)(unaff_RBX + 8) = *(undefined4 *)(lVar3 + 8);
    *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar3 + 0xc);
    *(undefined4 *)(unaff_RBX + 0x10) = *(undefined4 *)(lVar3 + 0x10);
    *(undefined8 *)(unaff_RBX + 0x14) = *(undefined8 *)(lVar3 + 0x14);
    *(undefined8 *)(unaff_RBX + 0x1c) = *(undefined8 *)(lVar3 + 0x1c);
    lVar5 = *(long *)(lVar3 + 0x28);
    *(long *)(unaff_RBX + 0x38) = lVar15;
    lVar15 = *(long *)(lVar3 + 0x48);
    *(long *)(unaff_RBX + 0x30) = lVar4;
    lVar4 = *(long *)(lVar3 + 0x40);
    *(long *)(unaff_RBX + 0x28) = lVar5;
    *(undefined ***)unaff_RBX = &PTR__rglSphere_01419970;
    *(long *)(unaff_RBX + 0x48) = lVar15;
    lVar15 = *(long *)(lVar3 + 0x58);
    *(long *)(unaff_RBX + 0x40) = lVar4;
    lVar4 = *(long *)(lVar3 + 0x50);
    *(long *)(unaff_RBX + 0x58) = lVar15;
    lVar15 = *(long *)(lVar3 + 0x68);
    *(long *)(unaff_RBX + 0x50) = lVar4;
    lVar4 = *(long *)(lVar3 + 0x60);
    *(long *)(unaff_RBX + 0x68) = lVar15;
    uVar1 = *(undefined4 *)(lVar3 + 0x70);
    *(long *)(unaff_RBX + 0x60) = lVar4;
    *(undefined4 *)(unaff_RBX + 0x70) = uVar1;
  }
  else {
    iVar6 = (**(code **)(**(long **)(this + 0xb0) + 0x10))();
    if (iVar6 == 1) {
      unaff_RBX = ::operator_new(0x98);
      lVar3 = *(long *)(this + 0xb0);
      lVar15 = *(long *)(lVar3 + 0x30);
      lVar4 = *(long *)(lVar3 + 0x38);
      *(undefined4 *)(unaff_RBX + 8) = *(undefined4 *)(lVar3 + 8);
      *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar3 + 0xc);
      *(undefined4 *)(unaff_RBX + 0x10) = *(undefined4 *)(lVar3 + 0x10);
      *(undefined8 *)(unaff_RBX + 0x14) = *(undefined8 *)(lVar3 + 0x14);
      *(undefined8 *)(unaff_RBX + 0x1c) = *(undefined8 *)(lVar3 + 0x1c);
      lVar5 = *(long *)(lVar3 + 0x28);
      *(long *)(unaff_RBX + 0x38) = lVar4;
      *(long *)(unaff_RBX + 0x30) = lVar15;
      lVar15 = *(long *)(lVar3 + 0x48);
      lVar4 = *(long *)(lVar3 + 0x40);
      *(long *)(unaff_RBX + 0x28) = lVar5;
      *(undefined ***)unaff_RBX = &PTR__rglCapsule_01419a20;
      *(long *)(unaff_RBX + 0x40) = lVar4;
      *(long *)(unaff_RBX + 0x48) = lVar15;
      lVar15 = *(long *)(lVar3 + 0x58);
      *(long *)(unaff_RBX + 0x50) = *(long *)(lVar3 + 0x50);
      *(long *)(unaff_RBX + 0x58) = lVar15;
      lVar15 = *(long *)(lVar3 + 0x60);
      *(long *)(unaff_RBX + 0x68) = *(long *)(lVar3 + 0x68);
      *(long *)(unaff_RBX + 0x60) = lVar15;
      lVar15 = *(long *)(lVar3 + 0x78);
      *(long *)(unaff_RBX + 0x70) = *(long *)(lVar3 + 0x70);
      *(long *)(unaff_RBX + 0x78) = lVar15;
      lVar15 = *(long *)(lVar3 + 0x80);
      *(long *)(unaff_RBX + 0x88) = *(long *)(lVar3 + 0x88);
      *(long *)(unaff_RBX + 0x80) = lVar15;
      *(undefined4 *)(unaff_RBX + 0x90) = *(undefined4 *)(lVar3 + 0x90);
    }
    else {
      iVar6 = (**(code **)(**(long **)(this + 0xb0) + 0x10))();
      if (iVar6 == 2) {
        unaff_RBX = ::operator_new(0x128);
        lVar3 = *(long *)(this + 0xb0);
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
        *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar3 + 0xc);
        iVar6 = *(int *)(lVar3 + 0x120);
        *(int *)(unaff_RBX + 0x120) = iVar6;
        if (0 < iVar6) {
          lVar15 = 0;
          do {
            uVar7 = *(undefined8 *)(lVar3 + 0x98 + lVar15);
            *(undefined8 *)(unaff_RBX + lVar15 + 0x90) = *(undefined8 *)(lVar3 + 0x90 + lVar15);
            *(undefined8 *)(unaff_RBX + lVar15 + 0x98) = uVar7;
            lVar15 = lVar15 + 0x10;
          } while (((ulong)(iVar6 - 1) + 1) * 0x10 != lVar15);
        }
        *(undefined4 *)(unaff_RBX + 0x124) = 0xffffffff;
        rglQuad::refresh_edge_normals((rglQuad *)unaff_RBX);
        iVar6 = *(int *)(unaff_RBX + 0x120);
        if (iVar6 < 1) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("num_edges > 0",
                        "/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglBody.h",0x2dd,
                        "virtual rglVec3 rglQuad::box_min_()");
        }
        fVar21 = *(float *)(unaff_RBX + 0x50);
        fVar19 = *(float *)(unaff_RBX + 0x54);
        fVar17 = *(float *)(unaff_RBX + 0x58);
        fVar18 = fVar17;
        fVar20 = fVar19;
        fVar22 = fVar21;
        if (iVar6 != 1) {
          prVar9 = (rglQuad *)(unaff_RBX + 0x60);
          do {
            if (*(float *)prVar9 <= fVar22) {
              fVar22 = *(float *)prVar9;
            }
            prVar8 = prVar9 + 0x10;
            if (*(float *)(prVar9 + 4) <= fVar20) {
              fVar20 = *(float *)(prVar9 + 4);
            }
            if (*(float *)(prVar9 + 8) <= fVar18) {
              fVar18 = *(float *)(prVar9 + 8);
            }
            prVar9 = prVar8;
          } while (prVar8 != (rglQuad *)(unaff_RBX + ((ulong)(iVar6 - 2) + 7) * 0x10));
        }
        *(ulong *)(unaff_RBX + 0x30) = CONCAT44(fVar20,fVar22);
        *(ulong *)(unaff_RBX + 0x38) =
             *(ulong *)(unaff_RBX + 0x58) & 0xffffffff00000000 | (ulong)(uint)fVar18;
        if (iVar6 != 1) {
          prVar9 = (rglQuad *)(unaff_RBX + 0x60);
          do {
            if (fVar21 <= *(float *)prVar9) {
              fVar21 = *(float *)prVar9;
            }
            prVar8 = prVar9 + 0x10;
            if (fVar19 <= *(float *)(prVar9 + 4)) {
              fVar19 = *(float *)(prVar9 + 4);
            }
            if (fVar17 <= *(float *)(prVar9 + 8)) {
              fVar17 = *(float *)(prVar9 + 8);
            }
            prVar9 = prVar8;
          } while ((rglQuad *)(unaff_RBX + ((ulong)(iVar6 - 2) + 7) * 0x10) != prVar8);
        }
        *(ulong *)(unaff_RBX + 0x40) = CONCAT44(fVar19,fVar21);
        *(ulong *)(unaff_RBX + 0x48) =
             *(ulong *)(unaff_RBX + 0x58) & 0xffffffff00000000 | (ulong)(uint)fVar17;
      }
      else {
        iVar6 = (**(code **)(**(long **)(this + 0xb0) + 0x10))();
        if (iVar6 == 3) {
          unaff_RBX = ::operator_new(0x60);
          lVar3 = *(long *)(this + 0xb0);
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
          iVar6 = *(int *)(lVar3 + 0x58);
          *(undefined4 *)(unaff_RBX + 8) = 0xffffffff;
          *(undefined4 *)(unaff_RBX + 0xc) = 8;
          *(undefined4 *)(unaff_RBX + 0x10) = 0xffffffff;
          *(undefined8 *)(unaff_RBX + 0x28) = 0;
          *(undefined ***)unaff_RBX = &PTR__rglComposite_body_0141cd10;
          *(int *)(unaff_RBX + 0x58) = iVar6;
          if (0xfe0000000000000 < (ulong)(long)iVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ed7b52 to 00ed7b56 has its CatchHandler @ 00ed7b4d */
            __cxa_throw_bad_array_new_length();
          }
                    /* try { // try from 00ed75cc to 00ed762c has its CatchHandler @ 00ed7b4d */
          pvVar10 = operator_new__((long)iVar6 << 3);
          *(void **)(unaff_RBX + 0x50) = pvVar10;
          if (0 < *(int *)(unaff_RBX + 0x58)) {
            lVar15 = 0;
            iVar6 = 0;
            while( true ) {
              puVar11 = (undefined8 *)((long)pvVar10 + lVar15);
              uVar7 = (**(code **)(**(long **)(*(long *)(lVar3 + 0x50) + lVar15) + 0x30))();
              iVar6 = iVar6 + 1;
              lVar15 = lVar15 + 8;
              iVar16 = *(int *)(unaff_RBX + 0x58);
              *puVar11 = uVar7;
              if (iVar16 <= iVar6) break;
              pvVar10 = *(void **)(unaff_RBX + 0x50);
            }
          }
          *(undefined4 *)(unaff_RBX + 8) = *(undefined4 *)(lVar3 + 8);
          *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar3 + 0xc);
          rglBody_part::refresh_min_max(unaff_RBX);
        }
        else {
          iVar6 = (**(code **)(**(long **)(this + 0xb0) + 0x10))();
          if (iVar6 == 4) {
            lVar3 = *(long *)(this + 0xb0);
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
            lVar15 = *(long *)(lVar3 + 0x88);
            lVar4 = *(long *)(lVar3 + 0x80);
            *(undefined4 *)(unaff_RBX + 8) = 0xffffffff;
            *(undefined4 *)(unaff_RBX + 0xc) = 8;
            *(undefined4 *)(unaff_RBX + 0x10) = 0xffffffff;
            iVar6 = (int)(lVar15 - lVar4 >> 5);
            *(int *)(unaff_RBX + 0x58) = iVar6;
            if (0xfe0000000000000 < (ulong)(long)iVar6) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            lVar15 = 0;
            iVar16 = 0;
            pvVar10 = operator_new__((long)iVar6 << 3);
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
                *(undefined8 **)(lVar4 + lVar15) = puVar11;
                lVar4 = *(long *)(unaff_RBX + 0x50);
                lVar14 = lVar15 * 4 + *(long *)(lVar3 + 0x80);
                lVar5 = *(long *)(lVar15 + lVar4);
                uVar1 = *(undefined4 *)(lVar14 + 0x1c);
                uVar2 = *(undefined4 *)(lVar14 + 4);
                *(rglBody_part **)(lVar5 + 0x28) = unaff_RBX;
                lVar14 = lVar15 * 4 + *(long *)(lVar3 + 0x80);
                *(undefined4 *)(lVar5 + 8) = uVar1;
                *(undefined4 *)(lVar5 + 0xc) = uVar2;
                lVar4 = *(long *)(lVar15 + lVar4);
                iVar6 = *(int *)(lVar14 + 8);
                *(int *)(lVar4 + 0x120) = iVar6;
                if (0 < iVar6) {
                  lVar5 = *(long *)(lVar3 + 0x50);
                  lVar12 = 0;
                  do {
                    lVar13 = (long)*(int *)(lVar14 + 0xc + lVar12) * 0x10;
                    uVar7 = *(undefined8 *)(lVar5 + 8 + lVar13);
                    *(undefined8 *)(lVar4 + 0x90 + lVar12 * 4) = *(undefined8 *)(lVar5 + lVar13);
                    *(undefined8 *)(lVar4 + 0x98 + lVar12 * 4) = uVar7;
                    lVar12 = lVar12 + 4;
                  } while ((ulong)(iVar6 - 1) * 4 + 4 != lVar12);
                }
                iVar16 = iVar16 + 1;
                lVar15 = lVar15 + 8;
              } while (iVar16 < *(int *)(unaff_RBX + 0x58));
            }
            lVar15 = *(long *)unaff_RBX;
            local_78 = 0x3f800000;
            local_74 = 0;
            local_70 = 0;
            local_68 = 0;
            local_64 = 0x3f800000;
            local_60 = 0;
            local_58 = 0;
            local_54 = 0;
            local_50 = 0x3f800000;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            if (*(code **)(lVar15 + 0x48) == rglComposite_body::set_frame) {
              if (0 < *(int *)(unaff_RBX + 0x58)) {
                lVar15 = 0;
                iVar6 = 0;
                do {
                  iVar6 = iVar6 + 1;
                  puVar11 = (undefined8 *)(*(long *)(unaff_RBX + 0x50) + lVar15);
                  lVar15 = lVar15 + 8;
                  (**(code **)(*(long *)*puVar11 + 0x48))((long *)*puVar11,&local_78);
                } while (iVar6 < *(int *)(unaff_RBX + 0x58));
                lVar15 = *(long *)unaff_RBX;
              }
              (**(code **)(lVar15 + 0x78))(unaff_RBX);
            }
            else {
              (**(code **)(lVar15 + 0x48))(unaff_RBX,&local_78);
            }
            if (*(code **)(*(long *)unaff_RBX + 0x50) == rglComposite_body::set_entity_id) {
              lVar15 = 0;
              iVar6 = 0;
              if (0 < *(int *)(unaff_RBX + 0x58)) {
                do {
                  iVar6 = iVar6 + 1;
                  puVar11 = (undefined8 *)(*(long *)(unaff_RBX + 0x50) + lVar15);
                  lVar15 = lVar15 + 8;
                  (**(code **)(*(long *)*puVar11 + 0x50))((long *)*puVar11,lVar3 + 0x10);
                } while (iVar6 < *(int *)(unaff_RBX + 0x58));
              }
            }
            else {
              (**(code **)(*(long *)unaff_RBX + 0x50))(unaff_RBX,lVar3 + 0x10);
            }
            *(undefined4 *)(unaff_RBX + 0xc) = *(undefined4 *)(lVar3 + 0xc);
          }
        }
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return unaff_RBX;
}

