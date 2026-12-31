// rglMeta_mesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)  Linux 0xe0c470

/* rglMeta_mesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&) */

void __thiscall
rglMeta_mesh::tick_particle_systems
          (rglMeta_mesh *this,rglEntity *param_1,float *param_2,rglMatrix_frame *param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  rglMeta_mesh *prVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (0 < *(int *)(this + 0xc)) {
    fVar11 = (float)DAT_040ff1b0;
    fVar9 = fVar11 / 100000.0 - *(float *)(this + 0x10);
    if (*(int *)(this + 0xc) == 2) {
      fVar10 = *(float *)(this + 8);
      while (fVar10 <= fVar9) {
        while( true ) {
          fVar9 = *(float *)(this + 0x10);
          uVar3 = *(uint *)(param_1 + 0x14);
          *(float *)(this + 0x10) = fVar9 + fVar10;
          fVar9 = fVar11 / 100000.0 - (fVar9 + fVar10);
          if ((int)uVar3 < 0) break;
          lVar6 = (ulong)(uVar3 & 0xf) * 0x2b8 +
                  *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar3 >> 4) * 8);
          basic_game._1984_8_ = SEXT48(*(int *)(lVar6 + 0xc));
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)*(int *)(lVar6 + 0x1b8) * 0x118 + mob_kinds + 0x100),-0x4c);
          fVar10 = *(float *)(this + 8);
          if (fVar9 < fVar10) goto LAB_00e0c4b9;
        }
      }
    }
LAB_00e0c4b9:
    if (fVar9 == 0.0) {
      fVar9 = *(float *)this;
    }
    else {
      fVar11 = *(float *)(this + 8);
      if (fVar9 < fVar11) {
        fVar9 = ((fVar11 - fVar9) * *(float *)this) / fVar11 +
                (fVar9 * *(float *)(this + 4)) / fVar11;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x14);
        fVar9 = *(float *)(this + 4);
        *(undefined4 *)(this + 0xc) = 0;
        if (-1 < (int)uVar3) {
          lVar6 = (ulong)(uVar3 & 0xf) * 0x2b8 +
                  *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar3 >> 4) * 8);
          basic_game._1984_8_ = SEXT48(*(int *)(lVar6 + 0xc));
          Simple_trigger_list::tick
                    ((Simple_trigger_list *)
                     ((long)*(int *)(lVar6 + 0x1b8) * 0x118 + mob_kinds + 0x100),-0x4c);
        }
      }
    }
    iVar2 = *(int *)(this + 0xc0);
    if (0 < iVar2) {
      prVar7 = this + 0x48;
      do {
        if (*(long *)(prVar7 + 8) - *(long *)prVar7 >> 3 != 0) {
          plVar4 = *(long **)prVar7;
          plVar5 = (long *)((*(long *)(prVar7 + 8) - *(long *)prVar7) + (long)plVar4);
          do {
            lVar6 = *plVar4;
            plVar4 = plVar4 + 1;
            *(float *)(lVar6 + 0x25c) = fVar9;
          } while (plVar4 != plVar5);
        }
        prVar7 = prVar7 + 0x18;
      } while (prVar7 != this + (ulong)(iVar2 - 1) * 0x18 + 0x60);
    }
  }
  lVar6 = (long)*(int *)(this + 0xc4);
  uVar8 = 0;
  if (*(long *)(this + lVar6 * 0x18 + 0x50) - *(long *)(this + lVar6 * 0x18 + 0x48) >> 3 != 0) {
    do {
      lVar1 = uVar8 * 8;
      uVar8 = uVar8 + 1;
      rglMesh::tick_particle_systems
                (*(rglMesh **)(*(long *)(this + lVar6 * 0x18 + 0x48) + lVar1),param_1,param_2,
                 param_3);
      lVar6 = (long)*(int *)(this + 0xc4);
    } while (uVar8 < (ulong)(*(long *)(this + lVar6 * 0x18 + 0x50) -
                             *(long *)(this + lVar6 * 0x18 + 0x48) >> 3));
  }
  return;
}

