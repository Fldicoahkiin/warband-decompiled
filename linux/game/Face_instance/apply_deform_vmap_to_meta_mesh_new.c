// Face_instance::apply_deform_vmap_to_meta_mesh_new(rglMeta_mesh*, Vertex_map_rec_group const&, float*)  Linux 0x1012550

/* Face_instance::apply_deform_vmap_to_meta_mesh_new(rglMeta_mesh*, Vertex_map_rec_group const&,
   float*) */

void __thiscall
Face_instance::apply_deform_vmap_to_meta_mesh_new
          (Face_instance *this,rglMeta_mesh *param_1,Vertex_map_rec_group *param_2,float *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long *plVar10;
  float *pfVar11;
  int iVar12;
  long lVar13;
  rglMeta_mesh *prVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulong local_60;
  int local_54;
  
  local_54 = 0;
  if (0 < *(int *)(param_1 + 0xc0)) {
    prVar14 = param_1 + 0x48;
    do {
      local_60 = 0;
      if (*(long *)(prVar14 + 8) - *(long *)prVar14 >> 3 != 0) {
        do {
          uVar15 = 0;
          lVar2 = *(long *)(*(long *)prVar14 + local_60 * 8);
LAB_010125e8:
          if (uVar15 < (ulong)(*(long *)(param_2 + 0xa0) - *(long *)(param_2 + 0x98) >> 3)) {
            cVar4 = rglString::same_as(*(rglString **)(*(long *)(param_2 + 0x98) + uVar15 * 8),
                                       (rglString *)(*(long *)(lVar2 + 0xb0) + 8));
            if (cVar4 == '\0') goto LAB_01012800;
            lVar3 = *(long *)(*(long *)(param_2 + 0x98) + (long)(int)uVar15 * 8);
            if (*(char *)(lVar2 + 0x231) == '\0') {
              FUN_00ff1820(lVar2);
            }
            lVar7 = *(long *)(lVar2 + 0x1f0) - *(long *)(lVar2 + 0x1e8) >> 3;
            lVar8 = lVar7 * -0x5555555555555555;
            iVar6 = (int)lVar8;
            lVar13 = **(long **)(*(long *)(this + 0x160) + 0x48);
            cVar4 = *(char *)(lVar13 + 0x231);
            while (cVar4 == '\0') {
              lVar13 = *(long *)(lVar13 + 0xb0);
              cVar4 = *(char *)(lVar13 + 0x231);
            }
            if ((local_54 < 0) || (*(int *)(lVar3 + 0x98 + (long)local_54 * 4) != iVar6)) {
              iVar12 = 0;
              do {
                if (iVar6 == *(int *)(lVar3 + 0x98 + (long)iVar12 * 4)) goto LAB_010126d5;
                iVar12 = iVar12 + 1;
              } while (iVar12 != 5);
              if (iVar6 == *(int *)(lVar3 + 0x98)) {
                iVar12 = 0;
                goto LAB_010126d5;
              }
            }
            else {
              iVar12 = local_54;
LAB_010126d5:
              if (lVar8 != 0) {
                iVar6 = *(int *)(this + 0x168);
                pfVar5 = (float *)(*(long *)(lVar2 + 0x1e8) + 8);
                lVar13 = 0;
                do {
                  if (0 < iVar6) {
                    iVar1 = *(int *)(*(long *)(lVar3 + 0xb0 + (long)iVar12 * 8) + lVar13);
                    plVar10 = (long *)(*(long *)(this + 0x170) + 0x140);
                    pfVar11 = param_3;
                    do {
                      pfVar9 = (float *)((long)iVar1 * 0xc + *plVar10);
                      fVar16 = *pfVar9;
                      fVar19 = pfVar9[1];
                      fVar18 = pfVar9[2];
                      if (1e-10 < fVar19 * fVar19 + fVar16 * fVar16 + fVar18 * fVar18) {
                        fVar17 = (*(float *)(plVar10 + -1) - *(float *)((long)plVar10 + -0xc)) *
                                 *pfVar11 + *(float *)((long)plVar10 + -0xc);
                        fVar16 = fVar16 * fVar17;
                        if (pfVar5[-2] < 0.0) {
                          fVar16 = -fVar16;
                        }
                        fVar18 = fVar18 * fVar17 + *pfVar5;
                        fVar19 = fVar19 * fVar17 + pfVar5[-1];
                        fVar16 = fVar16 + pfVar5[-2];
                        *pfVar5 = fVar18;
                        pfVar5[-2] = fVar16;
                        pfVar5[-1] = fVar19;
                        pfVar5[1] = fVar16;
                        pfVar5[2] = fVar19;
                        pfVar5[3] = fVar18;
                      }
                      pfVar11 = pfVar11 + 1;
                      plVar10 = plVar10 + 0x29;
                    } while (param_3 + (ulong)(iVar6 - 1) + 1 != pfVar11);
                  }
                  lVar13 = lVar13 + 4;
                  pfVar5 = pfVar5 + 6;
                } while (lVar13 != lVar7 * -0x5555555555555554);
              }
              *(undefined1 *)(lVar2 + 0x2cc) = 1;
            }
          }
          local_60 = local_60 + 1;
          if ((ulong)(*(long *)(prVar14 + 8) - *(long *)prVar14 >> 3) <= local_60) break;
        } while( true );
      }
      local_54 = local_54 + 1;
      prVar14 = prVar14 + 0x18;
    } while (local_54 < *(int *)(param_1 + 0xc0));
  }
  return;
LAB_01012800:
  uVar15 = uVar15 + 1;
  goto LAB_010125e8;
}

