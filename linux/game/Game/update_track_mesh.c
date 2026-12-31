// Game::update_track_mesh()  Linux 0xfba330

/* Game::update_track_mesh() */

void __thiscall Game::update_track_mesh(Game *this)

{
  uint uVar1;
  rglMesh *this_00;
  long lVar2;
  long lVar3;
  rglMesh *prVar4;
  undefined8 uVar5;
  int iVar6;
  Party *this_01;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  rglMesh *prVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  undefined4 local_dc;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglMesh::clear(*(rglMesh **)(this + 0x140));
  prVar4 = (rglMesh *)rgl_rm._1488_8_;
  if (rgl_rm._1488_8_ == 0) {
    rglString::rglString(local_d8,"track");
                    /* try { // try from 00fba73d to 00fba741 has its CatchHandler @ 00fba7a7 */
    rgl_rm._1488_8_ = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
    rglString::~rglString(local_d8);
    prVar4 = (rglMesh *)rgl_rm._1488_8_;
  }
  rgl_rm._1488_8_ = prVar4;
  if (rgl_rm._1496_8_ == 0) {
    rglString::rglString(local_d8,"battle_track");
                    /* try { // try from 00fba787 to 00fba78b has its CatchHandler @ 00fba84b */
    rgl_rm._1496_8_ = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
    rglString::~rglString(local_d8);
  }
  uVar5 = rgl_rm._1496_8_;
  this_01 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
  iVar6 = Party::get_skill_level(this_01,0x10);
  uVar8 = *(ulong *)(this + 0x14238);
  if (uVar8 < *(ulong *)(this + 0x14240)) {
    do {
      uVar16 = uVar8 + 0x5c;
      if ((this[0x755] != (Game)0x0) || ((*(uint *)(uVar8 + 0x18) & 0x20000000) != 0)) {
        this_00 = *(rglMesh **)(this + 0x140);
        prVar12 = prVar4;
        if ((*(uint *)(uVar8 + 0x18) & 0x10000000) != 0) {
          prVar12 = (rglMesh *)uVar5;
        }
        lVar2 = *(long *)(this_00 + 0x1c0);
        lVar3 = *(long *)(this_00 + 0x1b8);
        rglMesh::add_mesh_aux(this_00,prVar12,(rglMatrix_frame *)(uVar8 + 0x1c),-1,0xffffffff,false)
        ;
        fVar17 = *(float *)(uVar8 + 0x14) / ((float)iVar6 + 8.0);
        if (fVar17 < 1.0) {
          fVar17 = fVar17 * 3.0;
          if (1.0 <= fVar17) {
            fVar17 = fVar17 - 1.0;
            if (1.0 < fVar17) goto LAB_00fba453;
            fVar18 = 1.0 - fVar17;
            uVar14 = (uint)(long)((fVar18 * 0.9 + fVar17 * 0.0) * 256.0);
            uVar9 = (uint)(long)((fVar18 * 0.8 + fVar17 * 0.6) * 256.0);
            uVar10 = (uint)(long)((fVar17 * 0.8 + fVar18 * 0.0) * 256.0);
          }
          else {
            fVar18 = (1.0 - fVar17) * 0.0;
            uVar14 = (uint)(long)(((1.0 - fVar17) * 1.2 + fVar17 * 0.9) * 256.0);
            uVar9 = (uint)(long)((fVar17 * 0.8 + fVar18) * 256.0);
            uVar10 = (uint)(long)((fVar18 + fVar17 * 0.0) * 256.0);
          }
        }
        else {
LAB_00fba453:
          uVar10 = 0xcc;
          uVar9 = 0x99;
          uVar14 = 0;
        }
        uVar1 = *(uint *)(this + 0x738);
        uVar15 = uVar14 << 0x10;
        if (0xfe < uVar14) {
          uVar15 = 0xff0000;
        }
        uVar14 = uVar9 << 8;
        if (0xfe < uVar9) {
          uVar14 = 0xff00;
        }
        if (0xfe < uVar10) {
          uVar10 = 0xff;
        }
        if (*(uint *)(this + 0x14160) <= uVar1) {
          rgl_error("Hash vector failed at index %d");
        }
        if ((uVar1 < 0x2717) && (uVar1 == *(uint *)(this + (ulong)uVar1 * 8 + 0x870))) {
          uVar9 = *(uint *)(this + (ulong)uVar1 * 8 + 0x874);
LAB_00fba54b:
          lVar13 = (ulong)(uVar9 & 0xf) * 0x5e10;
          lVar7 = (long)((int)uVar9 >> 4) << 3;
        }
        else {
          lVar7 = (long)(int)(uVar1 % 0x2717);
          if (uVar1 == *(uint *)(this + lVar7 * 8 + 0x870)) {
LAB_00fba544:
            uVar9 = *(uint *)(this + lVar7 * 8 + 0x874);
            goto LAB_00fba54b;
          }
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            lVar7 = (long)(((int)lVar7 + 0x4f) % 0x2717);
            if (uVar1 == *(uint *)(this + lVar7 * 8 + 0x870)) {
              if (iVar11 != 1000) goto LAB_00fba544;
              break;
            }
          } while (iVar11 != 1000);
          lVar13 = 0x582f0;
          lVar7 = -8;
        }
        iVar11 = Party::get_skill_level
                           ((Party *)(lVar13 + *(long *)(*(long *)(this + 0x14148) + lVar7)),0x10);
        uVar9 = 0xffa8a8a8;
        if (1 < iVar11) {
          uVar9 = uVar14 | uVar15 | 0xff000000 | uVar10;
        }
        lVar13 = *(long *)(*(long *)(this + 0x140) + 0x1c0);
        lVar7 = *(long *)(*(long *)(this + 0x140) + 0x1b8);
        uVar8 = (ulong)((int)(lVar2 - lVar3 >> 3) * 0x38e38e39);
        if (uVar8 < (ulong)((lVar13 - lVar7 >> 3) * -0x71c71c71c71c71c7)) {
          lVar7 = lVar7 + uVar8 * 0x48;
          do {
            *(uint *)(lVar7 + 0x3c) = uVar9;
            lVar7 = lVar7 + 0x48;
          } while (lVar7 != lVar13);
        }
      }
      uVar8 = uVar16;
    } while (uVar16 < *(ulong *)(this + 0x14240));
  }
  local_dc = 0x49742400;
  (**(code **)(**(long **)(this + 0x148) + 0x38))(*(long **)(this + 0x148),&local_dc,1);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

