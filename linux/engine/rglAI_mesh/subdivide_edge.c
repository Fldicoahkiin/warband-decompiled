// rglAI_mesh::subdivide_edge()  Linux 0x1007d90

/* rglAI_mesh::subdivide_edge() */

undefined8 __thiscall rglAI_mesh::subdivide_edge(rglAI_mesh *this)

{
  rglAI_mesh_face **pprVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 *puVar6;
  rglAI_mesh_edge *prVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  rglAI_mesh_face *this_00;
  rglAI_mesh_edge *prVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  rglAI_mesh_face *this_01;
  rglAI_mesh_edge *prVar18;
  long in_FS_OFFSET;
  int local_d4;
  rglAI_mesh_face **local_d0;
  int local_ac;
  int local_a8 [4];
  rglAI_mesh_face *local_98 [6];
  long alStack_68 [5];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar11 = *(rglAI_mesh_edge **)(this + 0x68);
  if (prVar11 == (rglAI_mesh_edge *)0x0) {
    uVar12 = 0;
  }
  else {
    iVar13 = 0;
    prVar18 = (rglAI_mesh_edge *)0x0;
    do {
      if (prVar11[0x2c] != (rglAI_mesh_edge)0x0) {
        iVar13 = iVar13 + 1;
        prVar18 = prVar11;
      }
      prVar11 = *(rglAI_mesh_edge **)prVar11;
    } while (prVar11 != (rglAI_mesh_edge *)0x0);
    uVar12 = 0;
    if (iVar13 == 1) {
      puVar6 = *(undefined8 **)(this + 0x70);
      lVar8 = rglList<rglAI_mesh_vertex>::push_back_new((rglList<rglAI_mesh_vertex> *)(this + 0x48))
      ;
      lVar9 = *(long *)(prVar18 + 8);
      lVar10 = *(long *)(prVar18 + 0x10);
      fVar2 = *(float *)(lVar9 + 0xc);
      fVar3 = *(float *)(lVar9 + 8);
      fVar4 = *(float *)(lVar10 + 0xc);
      fVar5 = *(float *)(lVar10 + 8);
      *(float *)(lVar8 + 0x10) = (*(float *)(lVar9 + 0x10) + *(float *)(lVar10 + 0x10)) * 0.5;
      *(float *)(lVar8 + 0xc) = (fVar2 + fVar4) * 0.5;
      *(float *)(lVar8 + 8) = (fVar3 + fVar5) * 0.5;
      lVar9 = rglList<rglAI_mesh_edge>::push_back_new((rglList<rglAI_mesh_edge> *)(this + 0x68));
      uVar12 = *(undefined8 *)(prVar18 + 8);
      *(long *)(lVar9 + 0x10) = lVar8;
      *(undefined1 *)(lVar9 + 0x2c) = 1;
      this_01 = *(rglAI_mesh_face **)(prVar18 + 0x18);
      *(undefined8 *)(lVar9 + 8) = uVar12;
      local_98[1] = *(rglAI_mesh_face **)(prVar18 + 0x20);
      local_98[0] = this_01;
      if (0 < *(int *)(prVar18 + 0x28)) {
        local_d0 = local_98;
        pprVar1 = local_d0 + (*(int *)(prVar18 + 0x28) - 1);
        do {
          iVar13 = *(int *)(this_01 + 0x70);
          prVar11 = (rglAI_mesh_edge *)*puVar6;
          if (iVar13 < 1) {
            local_ac = 0;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_ac = 1;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_ac = 2;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_ac = 3;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_d4 = -1;
          }
          else {
            lVar9 = 0;
            do {
              local_98[lVar9 + 2] = *(rglAI_mesh_face **)(this_01 + lVar9 * 8);
              alStack_68[lVar9] = *(long *)(this_01 + lVar9 * 8 + 0x50);
              lVar9 = lVar9 + 1;
            } while ((int)lVar9 < iVar13);
            local_ac = 0;
            iVar17 = 0;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_ac = 1;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_ac = 2;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            local_ac = 3;
            rglAI_mesh_face::set_edge(this_01,&local_ac,(rglAI_mesh_edge *)0x0);
            lVar9 = *(long *)(prVar18 + 8);
            lVar10 = 0;
            do {
              if ((lVar9 != alStack_68[lVar10]) && (alStack_68[lVar10] != *(long *)(prVar18 + 0x10))
                 ) {
                lVar15 = (long)iVar17;
                iVar17 = iVar17 + 1;
                local_a8[lVar15] = (int)lVar10;
              }
              iVar16 = local_a8[0];
              lVar10 = lVar10 + 1;
            } while ((int)lVar10 < iVar13);
            local_d4 = iVar17 + -1;
            if (iVar17 == 2) {
              uVar14 = local_a8[0] - local_a8[1] >> 0x1f;
              if ((local_a8[0] - local_a8[1] ^ uVar14) - uVar14 != 1) {
                local_a8[0] = local_a8[1];
                local_a8[1] = iVar16;
              }
            }
            else if (iVar17 == 0) goto LAB_010080c0;
            lVar9 = 0;
            iVar16 = local_a8[0];
            while( true ) {
              this_00 = (rglAI_mesh_face *)
                        rglList<rglAI_mesh_face>::push_back_new
                                  ((rglList<rglAI_mesh_face> *)(this + 0x88));
              *(undefined4 *)(this_00 + 0x70) = 3;
              lVar10 = (long)((iVar16 + -1 + iVar13) % iVar13);
              prVar7 = (rglAI_mesh_edge *)local_98[lVar10 + 2];
              *(long *)(this_00 + 0x50) = alStack_68[lVar10];
              *(long *)(this_00 + 0x58) = alStack_68[iVar16];
              *(long *)(this_00 + 0x60) = lVar8;
              local_ac = 0;
              rglAI_mesh_face::set_edge(this_00,&local_ac,prVar7);
              if (((*(long *)(this_00 + 0x60) == *(long *)(prVar11 + 8)) &&
                  (*(long *)(this_00 + 0x50) == *(long *)(prVar11 + 0x10))) ||
                 ((*(long *)(prVar11 + 0x10) == *(long *)(this_00 + 0x60) &&
                  (*(long *)(prVar11 + 8) == *(long *)(this_00 + 0x50))))) {
                local_ac = 2;
                rglAI_mesh_face::set_edge(this_00,&local_ac,prVar11);
              }
              else {
                local_ac = 2;
                rglAI_mesh_face::set_edge(this_00,&local_ac,prVar18);
              }
              lVar9 = lVar9 + 1;
              prVar11 = (rglAI_mesh_edge *)
                        rglList<rglAI_mesh_edge>::push_back_new
                                  ((rglList<rglAI_mesh_edge> *)(this + 0x68));
              local_ac = 1;
              rglAI_mesh_face::set_edge(this_00,&local_ac,prVar11);
              *(undefined8 *)(prVar11 + 8) = *(undefined8 *)(this_00 + 0x58);
              *(undefined8 *)(prVar11 + 0x10) = *(undefined8 *)(this_00 + 0x60);
              if (iVar17 <= (int)lVar9) break;
              iVar16 = local_a8[lVar9];
            }
          }
LAB_010080c0:
          *(undefined4 *)(this_01 + 0x70) = 3;
          iVar17 = local_a8[local_d4];
          *(long *)(this_01 + 0x50) = alStack_68[iVar17];
          prVar7 = (rglAI_mesh_edge *)local_98[(long)iVar17 + 2];
          *(long *)(this_01 + 0x58) = alStack_68[(iVar17 + 1) % iVar13];
          *(long *)(this_01 + 0x60) = lVar8;
          local_ac = 0;
          rglAI_mesh_face::set_edge(this_01,&local_ac,prVar7);
          prVar7 = (rglAI_mesh_edge *)*puVar6;
          if (((*(long *)(this_01 + 0x58) == *(long *)(prVar7 + 8)) &&
              (*(long *)(this_01 + 0x60) == *(long *)(prVar7 + 0x10))) ||
             ((*(long *)(prVar7 + 0x10) == *(long *)(this_01 + 0x58) &&
              (*(long *)(prVar7 + 8) == *(long *)(this_01 + 0x60))))) {
            local_ac = 1;
            rglAI_mesh_face::set_edge(this_01,&local_ac,prVar7);
          }
          else {
            local_ac = 1;
            rglAI_mesh_face::set_edge(this_01,&local_ac,prVar18);
          }
          local_ac = 2;
          rglAI_mesh_face::set_edge(this_01,&local_ac,prVar11);
          if (pprVar1 == local_d0) break;
          this_01 = local_d0[1];
          local_d0 = local_d0 + 1;
        } while( true );
      }
      *(long *)(prVar18 + 8) = lVar8;
      uVar12 = 1;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

