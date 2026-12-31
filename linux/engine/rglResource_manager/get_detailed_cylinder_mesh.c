// rglResource_manager::get_detailed_cylinder_mesh()  Linux 0xe41ca0

/* rglResource_manager::get_detailed_cylinder_mesh() */

long __thiscall rglResource_manager::get_detailed_cylinder_mesh(rglResource_manager *this)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  rglMesh rVar5;
  long lVar6;
  rglMesh *prVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  rglMesh *this_00;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_b8;
  float local_b4;
  float local_b0;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar6 = *(long *)(this + 0x5e8);
  if (lVar6 == 0) {
    rglString::rglString((rglString *)&local_b8,"physics_cylinder_detailed");
                    /* try { // try from 00e41d0a to 00e41d16 has its CatchHandler @ 00e42070 */
    prVar7 = (rglMesh *)get_mesh(this,(rglString *)&local_b8);
    uVar8 = rglMesh::create_copy(prVar7);
    *(undefined8 *)(this + 0x5e8) = uVar8;
    rglString::~rglString((rglString *)&local_b8);
    this_00 = *(rglMesh **)(this + 0x5e8);
    rVar5 = this_00[0x231];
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
    prVar7 = this_00;
    while (rVar5 == (rglMesh)0x0) {
      prVar7 = *(rglMesh **)(prVar7 + 0xb0);
      rVar5 = prVar7[0x231];
    }
    lVar6 = *(long *)(prVar7 + 0x1e8);
    uVar10 = (*(long *)(prVar7 + 0x1f0) - lVar6 >> 3) * -0x5555555555555555;
    if (uVar10 != 0) {
      fVar12 = -1e+08;
      uVar9 = 0;
      fVar11 = 1e+08;
      fVar16 = -1e+08;
      fVar15 = -1e+08;
      fVar14 = 1e+08;
      fVar13 = 1e+08;
      while( true ) {
        pfVar1 = (float *)(lVar6 + uVar9 * 0x18);
        fVar2 = *pfVar1;
        fVar3 = pfVar1[1];
        fVar4 = pfVar1[2];
        if (fVar2 < fVar13) {
          *(float *)(this_00 + 0x394) = fVar2;
        }
        if (fVar3 < fVar14) {
          *(float *)(this_00 + 0x398) = fVar3;
        }
        if (fVar4 < fVar11) {
          *(float *)(this_00 + 0x39c) = fVar4;
        }
        if (fVar15 < fVar2) {
          *(float *)(this_00 + 0x3a4) = fVar2;
        }
        if (fVar16 < fVar3) {
          *(float *)(this_00 + 0x3a8) = fVar3;
        }
        if (fVar12 < fVar4) {
          *(float *)(this_00 + 0x3ac) = fVar4;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        if (uVar10 <= uVar9) break;
        fVar13 = *(float *)(this_00 + 0x394);
        fVar14 = *(float *)(this_00 + 0x398);
        fVar11 = *(float *)(this_00 + 0x39c);
        fVar15 = *(float *)(this_00 + 0x3a4);
        fVar16 = *(float *)(this_00 + 0x3a8);
        fVar12 = *(float *)(this_00 + 0x3ac);
      }
      fVar13 = *(float *)(this_00 + 0x3a4);
      if (fVar13 < *(float *)(this_00 + 0x394)) {
        this_00 = *(rglMesh **)(this + 0x5e8);
      }
      else {
        fVar14 = (*(float *)(this_00 + 0x394) + fVar13) * 0.5;
        fVar11 = (*(float *)(this_00 + 0x398) + *(float *)(this_00 + 0x3a8)) * 0.5;
        fVar13 = fVar13 - fVar14;
        *(float *)(this_00 + 0x3b4) = fVar14;
        fVar15 = (*(float *)(this_00 + 0x39c) + *(float *)(this_00 + 0x3ac)) * 0.5;
        fVar14 = *(float *)(this_00 + 0x3a8) - fVar11;
        *(float *)(this_00 + 0x3b8) = fVar11;
        fVar11 = *(float *)(this_00 + 0x3ac) - fVar15;
        *(float *)(this_00 + 0x3bc) = fVar15;
        fVar14 = fVar13 * fVar13 + fVar14 * fVar14 + fVar11 * fVar11;
        fVar13 = SQRT(fVar14);
        if (NAN(fVar13)) {
          fVar13 = sqrtf(fVar14);
        }
        *(float *)(this_00 + 0x3c4) = fVar13;
        this_00 = *(rglMesh **)(this + 0x5e8);
      }
    }
    local_b0 = -((*(float *)(this_00 + 0x39c) + *(float *)(this_00 + 0x3ac)) * 0.5);
    local_b4 = -((*(float *)(this_00 + 0x398) + *(float *)(this_00 + 0x3a8)) * 0.5);
    local_b8 = -((*(float *)(this_00 + 0x394) + *(float *)(this_00 + 0x3a4)) * 0.5);
    rglMesh::translate_vertices(this_00,(rglTrueVec3 *)&local_b8);
    local_b8 = 2.0 / (*(float *)(this_00 + 0x3a4) - *(float *)(this_00 + 0x394));
    local_b4 = 2.0 / (*(float *)(this_00 + 0x3a8) - *(float *)(this_00 + 0x398));
    local_b0 = 1.0 / (*(float *)(this_00 + 0x3ac) - *(float *)(this_00 + 0x39c));
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x5e8),(rglVec3 *)&local_b8,false,1.0);
    lVar6 = *(long *)(this + 0x5e8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar6;
}

