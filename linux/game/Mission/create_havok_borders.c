// Mission::create_havok_borders()  Linux 0xfe7100

/* Mission::create_havok_borders() */

void __thiscall Mission::create_havok_borders(Mission *this)

{
  int iVar1;
  ulong uVar2;
  rglBody_part *prVar3;
  rglQuad *this_00;
  rglQuad *prVar4;
  rglQuad *prVar5;
  rglMatrix_frame *prVar6;
  rglMatrix_frame *prVar7;
  float *pfVar8;
  float *pfVar9;
  long in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_16c;
  float local_168 [8];
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_58;
  float local_54;
  float local_50;
  rglMatrix_frame local_48 [8];
  long local_40;
  
  pfVar8 = local_168;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar10 = *(float *)(this + 0xd798) - *(float *)(this + 0xd790);
  if (*(float *)(this + 0xd798) - *(float *)(this + 0xd790) <=
      *(float *)(this + 0xd79c) - *(float *)(this + 0xd794)) {
    fVar10 = *(float *)(this + 0xd79c) - *(float *)(this + 0xd794);
  }
  fVar10 = fVar10 * 0.5;
  fVar11 = -fVar10;
  pfVar9 = pfVar8;
  do {
    this_00 = ::operator_new(0x128);
    *(undefined4 *)(this_00 + 8) = 0xffffffff;
    *(float *)(this_00 + 0x90) = fVar11;
    *(undefined4 *)(this_00 + 0xc) = 8;
    *(undefined4 *)(this_00 + 0x10) = 0xffffffff;
    *(float *)(this_00 + 0xa0) = fVar10;
    *(undefined4 *)(this_00 + 0x14) = 100000000;
    *(undefined4 *)(this_00 + 0x18) = 100000000;
    *(float *)(this_00 + 0xb0) = fVar10;
    *(undefined4 *)(this_00 + 0x1c) = 0xfa0a1f00;
    *(float *)(this_00 + 0xc0) = fVar11;
    *(undefined4 *)(this_00 + 0x20) = 0xfa0a1f00;
    *(undefined4 *)(this_00 + 0x30) = 0;
    *(undefined4 *)(this_00 + 0x34) = 0;
    *(undefined4 *)(this_00 + 0x38) = 0;
    *(undefined4 *)(this_00 + 0x40) = 0;
    *(undefined4 *)(this_00 + 0x44) = 0;
    *(undefined4 *)(this_00 + 0x48) = 0;
    *(undefined8 *)(this_00 + 0x28) = 0;
    *(undefined ***)this_00 = &PTR__rglQuad_01419ad8;
    *(undefined4 *)(this_00 + 0x120) = 4;
    *(undefined4 *)(this_00 + 0x94) = 0;
    *(undefined4 *)(this_00 + 0x98) = 0xc2480000;
    *(undefined4 *)(this_00 + 0xa4) = 0;
    *(undefined4 *)(this_00 + 0xa8) = 0xc2480000;
    *(undefined4 *)(this_00 + 0xb4) = 0;
    *(undefined4 *)(this_00 + 0xb8) = 0x42c80000;
    *(undefined4 *)(this_00 + 0xc4) = 0;
    *(undefined4 *)(this_00 + 200) = 0x42c80000;
    *(undefined4 *)(this_00 + 0x124) = 0xffffffff;
    rglQuad::refresh_edge_normals(this_00);
    iVar1 = *(int *)(this_00 + 0x120);
    if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("num_edges > 0","/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglBody.h"
                    ,0x2dd,"virtual rglVec3 rglQuad::box_min_()");
    }
    uVar2 = *(ulong *)(this_00 + 0x58);
    fVar12 = *(float *)(this_00 + 0x50);
    fVar14 = *(float *)(this_00 + 0x54);
    fVar15 = *(float *)(this_00 + 0x58);
    fVar13 = fVar15;
    fVar16 = fVar14;
    fVar17 = fVar12;
    if (iVar1 != 1) {
      prVar5 = this_00 + 0x60;
      do {
        if (*(float *)prVar5 <= fVar17) {
          fVar17 = *(float *)prVar5;
        }
        prVar4 = prVar5 + 0x10;
        if (*(float *)(prVar5 + 4) <= fVar16) {
          fVar16 = *(float *)(prVar5 + 4);
        }
        if (*(float *)(prVar5 + 8) <= fVar13) {
          fVar13 = *(float *)(prVar5 + 8);
        }
        prVar5 = prVar4;
      } while (this_00 + ((ulong)(iVar1 - 2) + 7) * 0x10 != prVar4);
    }
    *(ulong *)(this_00 + 0x30) = CONCAT44(fVar16,fVar17);
    *(ulong *)(this_00 + 0x38) = uVar2 & 0xffffffff00000000 | (ulong)(uint)fVar13;
    if (iVar1 != 1) {
      prVar5 = this_00 + 0x60;
      do {
        if (fVar12 <= *(float *)prVar5) {
          fVar12 = *(float *)prVar5;
        }
        prVar4 = prVar5 + 0x10;
        if (fVar14 <= *(float *)(prVar5 + 4)) {
          fVar14 = *(float *)(prVar5 + 4);
        }
        if (fVar15 <= *(float *)(prVar5 + 8)) {
          fVar15 = *(float *)(prVar5 + 8);
        }
        prVar5 = prVar4;
      } while (prVar4 != this_00 + ((ulong)(iVar1 - 2) + 7) * 0x10);
    }
    *(rglQuad **)pfVar9 = this_00;
    pfVar9 = pfVar9 + 2;
    *(ulong *)(this_00 + 0x40) = CONCAT44(fVar14,fVar12);
    *(ulong *)(this_00 + 0x48) = uVar2 & 0xffffffff00000000 | (ulong)(uint)fVar15;
  } while (&local_148 != pfVar9);
  local_148 = 1.0;
  local_144 = 0.0;
  local_140 = 0.0;
  local_138 = 0.0;
  local_134 = 1.0;
  local_130 = 0.0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0x3f800000;
  local_118 = 0.0;
  local_114 = 0.0;
  local_110 = 0.0;
  local_108 = 1.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_f8 = 0.0;
  local_f4 = 1.0;
  local_f0 = 0.0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0x3f800000;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_c8 = 1.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_b8 = 0.0;
  local_b4 = 1.0;
  local_b0 = 0.0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0x3f800000;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_88 = 1.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_78 = 0.0;
  local_74 = 1.0;
  local_70 = 0.0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_16c = -1.5707964;
  rglMat3::rotate_about_up((rglMat3 *)&local_148,&local_16c);
  local_16c = 1.5707964;
  fVar12 = fVar11 - *(float *)(this + 0xd790);
  fVar14 = *(float *)(this + 0xd790) + fVar10 + fVar10;
  local_110 = local_130 * fVar14 + local_140 * fVar12 + local_110;
  local_118 = fVar14 * local_138 + fVar12 * local_148 + local_118;
  local_114 = local_134 * fVar14 + local_144 * fVar12 + local_114;
  rglMat3::rotate_about_up((rglMat3 *)&local_108,&local_16c);
  fVar12 = fVar10 + *(float *)(this + 0xd790);
  local_16c = 3.1415927;
  fVar14 = -*(float *)(this + 0xd790);
  local_d0 = local_f0 * fVar14 + local_100 * fVar12 + local_d0;
  local_d8 = fVar14 * local_f8 + fVar12 * local_108 + local_d8;
  local_d4 = local_f4 * fVar14 + local_104 * fVar12 + local_d4;
  rglMat3::rotate_about_up((rglMat3 *)&local_c8,&local_16c);
  fVar12 = *(float *)(this + 0xd790);
  fVar11 = fVar11 - fVar12;
  fVar15 = -fVar12;
  local_90 = local_b0 * fVar15 + local_c0 * fVar11 + local_90;
  local_98 = fVar11 * local_c8 + local_98 + fVar15 * local_b8;
  fVar14 = fVar10 + fVar12;
  local_94 = local_b4 * fVar15 + local_94 + local_c4 * fVar11;
  fVar12 = fVar12 + fVar10 + fVar10;
  local_54 = local_74 * fVar12 + local_84 * fVar14 + local_54;
  local_50 = local_70 * fVar12 + local_80 * fVar14 + local_50;
  local_58 = fVar14 * local_88 + local_58 + fVar12 * local_78;
  prVar6 = (rglMatrix_frame *)&local_148;
  do {
    prVar3 = *(rglBody_part **)pfVar8;
    pfVar8 = pfVar8 + 2;
    *(undefined4 *)(prVar3 + 0xc) = 0x1000c;
    (**(code **)(*(long *)prVar3 + 0x48))(prVar3,prVar6);
    prVar7 = prVar6 + 0x40;
    rglScene::add_body(*(rglScene **)this,prVar3,prVar6,false);
    prVar6 = prVar7;
  } while (prVar7 != local_48);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

