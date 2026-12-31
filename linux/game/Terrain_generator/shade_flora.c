// Terrain_generator::shade_flora(Placed_flora_set&, bool)  Linux 0x1006690

/* Terrain_generator::shade_flora(Placed_flora_set&, bool) */

void __thiscall
Terrain_generator::shade_flora(Terrain_generator *this,Placed_flora_set *param_1,bool param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long *plVar18;
  int iVar19;
  int *piVar20;
  long lVar21;
  long in_FS_OFFSET;
  char cVar22;
  float fVar23;
  float fVar24;
  int local_84;
  long local_80;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_80 = 0;
  local_84 = 0;
  if (0 < *(int *)param_1) {
    do {
      pvVar11 = *(void **)(param_1 + 8);
      if (pvVar11 == (void *)0x0) {
        if (0xb2000000000000 < (ulong)(long)*(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pvVar11 = operator_new__((long)*(int *)(param_1 + 0x10) * 0xb8);
        *(void **)(param_1 + 8) = pvVar11;
      }
      piVar14 = (int *)((long)pvVar11 + local_80);
      if (((rgl_HLSL_mode == 0) || (rgl_config._140_4_ != 2)) && (0 < piVar14[0x2c])) {
        plVar18 = (long *)(piVar14 + 0x1c);
        piVar20 = piVar14 + 0x24;
        iVar19 = 0;
        lVar21 = (long)*piVar14 * 0xb8 + flora_kinds;
        do {
          lVar15 = *plVar18;
          if ((*(byte *)(*(long *)(lVar15 + 0x150) + 0xb0) & 0x40) != 0) {
            fVar23 = 1.0;
            if (((*(byte *)(lVar21 + 0x9a) & 8) != 0) &&
               (-1 < *(int *)((long)piVar14[2] * 0x10 +
                              *(long *)(**(long **)(*(long *)(this + 0xf921a8) + 0x98) +
                                       (long)piVar14[1] * 8) + 8 + (long)piVar14[3] * 4))) {
              fVar24 = (-*(float *)(this + 0xf93230) * (float)piVar14[0xe] -
                       *(float *)(this + 0xf9322c) * (float)piVar14[0xd]) -
                       *(float *)(this + 0xf93234) * (float)piVar14[0xf];
              fVar23 = 0.0;
              if (0.0 <= fVar24) {
                fVar23 = fVar24;
              }
            }
            if ((rgl_HLSL_mode == 0) || (rgl_config._140_4_ == 0)) {
              lVar10 = (long)piVar14[0x19] * 0xd0 + *(long *)(lVar21 + 0xb0);
              fVar24 = (*(float *)(lVar10 + 0xb8) + *(float *)(lVar10 + 200)) * 0.5;
              if (fVar24 < 0.3) {
                fVar24 = (float)piVar14[0x13] + 0.3;
                fVar2 = (float)piVar14[0x12];
                fVar1 = (float)piVar14[0x11];
              }
              else {
                fVar1 = (float)piVar14[0x11];
                fVar2 = (float)piVar14[0x12];
                if (1.5 <= fVar24) goto LAB_01006876;
                fVar24 = (float)piVar14[0x13] + fVar24;
              }
              local_58 = (*(float *)(lVar10 + 0xb0) + *(float *)(lVar10 + 0xc0)) * 0.5 + fVar1;
              local_54 = (*(float *)(lVar10 + 0xb4) + *(float *)(lVar10 + 0xc4)) * 0.5 + fVar2;
              local_68 = local_58 - *(float *)(this + 0xf9322c) * 1000.0;
              local_64 = local_54 - *(float *)(this + 0xf93230) * 1000.0;
              local_60 = fVar24 - *(float *)(this + 0xf93234) * 1000.0;
              local_58 = local_58 - *(float *)(this + 0xf9322c) * 0.05;
              local_54 = local_54 - *(float *)(this + 0xf93230) * 0.05;
              local_50 = fVar24 - *(float *)(this + 0xf93234) * 0.05;
              if (param_2) {
                iVar9 = rglScene::check_point_can_see_point
                                  (*(rglScene **)(this + 0xf921a8),(rglVec3 *)&local_58,
                                   (rglVec3 *)&local_68,50.0,(rglBody_part **)0x0);
                cVar22 = iVar9 != 0;
              }
              else {
                cVar22 = rglTerrain_map::check_point_can_see_point
                                   (*(rglTerrain_map **)(*(long *)(this + 0xf921a8) + 0x98),
                                    (rglVec3 *)&local_58,(rglVec3 *)&local_68);
              }
              if (cVar22 == '\0') {
                fVar23 = fVar23 * 0.1;
              }
              lVar15 = *plVar18;
            }
LAB_01006876:
            iVar9 = *piVar20;
            iVar6 = piVar20[4];
            if (iVar9 < iVar6) {
              fVar24 = *(float *)(this + 0xf93274);
              fVar1 = *(float *)(this + 0xf93254);
              fVar2 = *(float *)(this + 0xf93270);
              lVar10 = *(long *)(lVar15 + 0x1b8);
              fVar3 = *(float *)(this + 0xf9326c);
              fVar4 = *(float *)(this + 0xf93250);
              fVar5 = *(float *)(this + 0xf9324c);
              lVar12 = lVar10 + (long)iVar9 * 0x48;
              do {
                uVar8 = *(uint *)(lVar12 + 0x40);
                uVar7 = 0xffff0000;
                uVar16 = (uint)(long)(((float)(uVar8 >> 0x10 & 0xff) / 255.0) *
                                      (fVar23 * fVar3 + fVar5 * 1.5) * 256.0);
                if (uVar16 < 0xff) {
                  uVar7 = uVar16 << 0x10 | 0xff000000;
                }
                uVar17 = (uint)(long)(((float)(uVar8 >> 8 & 0xff) / 255.0) *
                                      (fVar2 * fVar23 + fVar4 * 1.5) * 256.0);
                uVar16 = uVar17 << 8;
                if (0xfe < uVar17) {
                  uVar16 = 0xff00;
                }
                uVar8 = (uint)(long)(((float)(uVar8 & 0xff) / 255.0) *
                                     (fVar24 * fVar23 + fVar1 * 1.5) * 256.0);
                if (0xfe < uVar8) {
                  uVar8 = 0xff;
                }
                lVar13 = lVar12 + 0x48;
                *(uint *)(lVar12 + 0x3c) = uVar7 | uVar16 | uVar8;
                lVar12 = lVar13;
              } while (lVar13 != lVar10 + ((long)iVar9 + 1 + (ulong)(uint)((iVar6 + -1) - iVar9)) *
                                          0x48);
            }
            *(undefined1 *)(lVar15 + 0x2cc) = 1;
          }
          iVar19 = iVar19 + 1;
          plVar18 = plVar18 + 1;
          piVar20 = piVar20 + 1;
        } while (iVar19 < piVar14[0x2c]);
      }
      local_84 = local_84 + 1;
      local_80 = local_80 + 0xb8;
    } while (local_84 < *(int *)param_1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

