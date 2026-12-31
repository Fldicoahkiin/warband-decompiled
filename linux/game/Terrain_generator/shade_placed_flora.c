// Terrain_generator::shade_placed_flora(Placed_flora_set&, int, bool)  Linux 0xef2020

/* Terrain_generator::shade_placed_flora(Placed_flora_set&, int, bool) */

void __thiscall
Terrain_generator::shade_placed_flora
          (Terrain_generator *this,Placed_flora_set *param_1,int param_2,bool param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  long *plVar20;
  int iVar21;
  int *piVar22;
  long in_FS_OFFSET;
  float fVar23;
  float fVar24;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  pvVar12 = *(void **)(param_1 + 8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (pvVar12 == (void *)0x0) {
    if (0xb2000000000000 < (ulong)(long)*(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar12 = operator_new__((long)*(int *)(param_1 + 0x10) * 0xb8);
    *(void **)(param_1 + 8) = pvVar12;
  }
  piVar15 = (int *)((long)pvVar12 + (long)param_2 * 0xb8);
  if (((rgl_HLSL_mode == 0) || (rgl_config._140_4_ != 2)) && (0 < piVar15[0x2c])) {
    plVar20 = (long *)(piVar15 + 0x1c);
    piVar22 = piVar15 + 0x24;
    iVar21 = 0;
    lVar16 = (long)*piVar15 * 0xb8 + flora_kinds;
    do {
      lVar17 = *plVar20;
      if ((*(byte *)(*(long *)(lVar17 + 0x150) + 0xb0) & 0x40) != 0) {
        fVar23 = 1.0;
        if (((*(byte *)(lVar16 + 0x9a) & 8) != 0) &&
           (-1 < *(int *)((long)piVar15[2] * 0x10 +
                          *(long *)(**(long **)(*(long *)(this + 0xf921a8) + 0x98) +
                                   (long)piVar15[1] * 8) + 8 + (long)piVar15[3] * 4))) {
          fVar24 = (-*(float *)(this + 0xf93230) * (float)piVar15[0xe] -
                   *(float *)(this + 0xf9322c) * (float)piVar15[0xd]) -
                   *(float *)(this + 0xf93234) * (float)piVar15[0xf];
          fVar23 = 0.0;
          if (0.0 <= fVar24) {
            fVar23 = fVar24;
          }
        }
        if ((rgl_HLSL_mode == 0) || (rgl_config._140_4_ == 0)) {
          lVar11 = (long)piVar15[0x19] * 0xd0 + *(long *)(lVar16 + 0xb0);
          fVar24 = (*(float *)(lVar11 + 0xb8) + *(float *)(lVar11 + 200)) * 0.5;
          if (fVar24 < 0.3) {
            fVar24 = (float)piVar15[0x13] + 0.3;
            fVar2 = (float)piVar15[0x12];
            fVar1 = (float)piVar15[0x11];
          }
          else {
            fVar1 = (float)piVar15[0x11];
            fVar2 = (float)piVar15[0x12];
            if (1.5 <= fVar24) goto LAB_00ef2167;
            fVar24 = fVar24 + (float)piVar15[0x13];
          }
          local_54 = (*(float *)(lVar11 + 0xb4) + *(float *)(lVar11 + 0xc4)) * 0.5 + fVar2;
          local_58 = (*(float *)(lVar11 + 0xb0) + *(float *)(lVar11 + 0xc0)) * 0.5 + fVar1;
          local_68 = local_58 - *(float *)(this + 0xf9322c) * 1000.0;
          local_64 = local_54 - *(float *)(this + 0xf93230) * 1000.0;
          local_60 = fVar24 - *(float *)(this + 0xf93234) * 1000.0;
          local_58 = local_58 - *(float *)(this + 0xf9322c) * 0.05;
          local_54 = local_54 - *(float *)(this + 0xf93230) * 0.05;
          local_50 = fVar24 - *(float *)(this + 0xf93234) * 0.05;
          if (param_3) {
            iVar10 = rglScene::check_point_can_see_point
                               (*(rglScene **)(this + 0xf921a8),(rglVec3 *)&local_58,
                                (rglVec3 *)&local_68,50.0,(rglBody_part **)0x0);
            cVar7 = iVar10 != 0;
          }
          else {
            cVar7 = rglTerrain_map::check_point_can_see_point
                              (*(rglTerrain_map **)(*(long *)(this + 0xf921a8) + 0x98),
                               (rglVec3 *)&local_58,(rglVec3 *)&local_68);
          }
          if (cVar7 == '\0') {
            fVar23 = fVar23 * 0.1;
          }
          lVar17 = *plVar20;
        }
LAB_00ef2167:
        iVar10 = *piVar22;
        iVar6 = piVar22[4];
        if (iVar10 < iVar6) {
          lVar11 = *(long *)(lVar17 + 0x1b8);
          fVar24 = *(float *)(this + 0xf9324c);
          fVar1 = *(float *)(this + 0xf9326c);
          fVar2 = *(float *)(this + 0xf93254);
          fVar3 = *(float *)(this + 0xf93250);
          fVar4 = *(float *)(this + 0xf93274);
          fVar5 = *(float *)(this + 0xf93270);
          lVar13 = lVar11 + (long)iVar10 * 0x48;
          do {
            uVar18 = *(uint *)(lVar13 + 0x40);
            uVar8 = 0xffff0000;
            uVar9 = (uint)(long)(((float)(uVar18 >> 0x10 & 0xff) / 255.0) *
                                 (fVar24 * 1.5 + fVar1 * fVar23) * 256.0);
            if (uVar9 < 0xff) {
              uVar8 = uVar9 << 0x10 | 0xff000000;
            }
            uVar19 = (uint)(long)(((float)(uVar18 >> 8 & 0xff) / 255.0) *
                                  (fVar3 * 1.5 + fVar23 * fVar5) * 256.0);
            uVar9 = uVar19 << 8;
            if (0xfe < uVar19) {
              uVar9 = 0xff00;
            }
            uVar18 = (uint)(long)(((float)(uVar18 & 0xff) / 255.0) * (fVar2 * 1.5 + fVar4 * fVar23)
                                 * 256.0);
            if (0xfe < uVar18) {
              uVar18 = 0xff;
            }
            lVar14 = lVar13 + 0x48;
            *(uint *)(lVar13 + 0x3c) = uVar9 | uVar8 | uVar18;
            lVar13 = lVar14;
          } while (lVar14 != lVar11 + ((long)iVar10 + 1 + (ulong)(uint)((iVar6 + -1) - iVar10)) *
                                      0x48);
        }
        *(undefined1 *)(lVar17 + 0x2cc) = 1;
      }
      iVar21 = iVar21 + 1;
      plVar20 = plVar20 + 1;
      piVar22 = piVar22 + 1;
    } while (iVar21 < piVar15[0x2c]);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

