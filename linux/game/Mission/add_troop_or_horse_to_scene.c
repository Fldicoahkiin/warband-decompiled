// Mission::add_troop_or_horse_to_scene(rglScene*, int, int, rglMatrix_frame const&, int const&, int const&, rglMeta_mesh**, int, int, int*)  Linux 0xff7360

/* Mission::add_troop_or_horse_to_scene(rglScene*, int, int, rglMatrix_frame const&, int const&, int
   const&, rglMeta_mesh**, int, int, int*) */

rglStrategic_entity *
Mission::add_troop_or_horse_to_scene
          (rglScene *param_1,int param_2,int param_3,rglMatrix_frame *param_4,int *param_5,
          int *param_6,rglMeta_mesh **param_7,int param_8,int param_9,int *param_10)

{
  undefined4 uVar1;
  char cVar2;
  rglMeta_mesh *prVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  rglStrategic_entity *prVar10;
  rglMeta_mesh **pprVar11;
  rglSkeleton *prVar12;
  ulong uVar13;
  undefined8 uVar14;
  rglSkeleton_model *prVar15;
  long *plVar16;
  long lVar17;
  rglMeta_mesh *prVar18;
  int iVar19;
  long in_FS_OFFSET;
  float fVar20;
  uint local_10c [2];
  int local_104 [2];
  bool local_fc [4];
  Item local_f8 [16];
  int local_e8 [4];
  Item local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_10c[0] = param_2;
  prVar10 = (rglStrategic_entity *)rglScene::add_entity(param_1,9);
  *(undefined8 *)(prVar10 + 0x68) = *(undefined8 *)param_4;
  *(undefined8 *)(prVar10 + 0x70) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(prVar10 + 0x78) = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)(prVar10 + 0x80) = *(undefined8 *)(param_4 + 0x18);
  *(undefined8 *)(prVar10 + 0x88) = *(undefined8 *)(param_4 + 0x20);
  *(undefined8 *)(prVar10 + 0x90) = *(undefined8 *)(param_4 + 0x28);
  *(undefined8 *)(prVar10 + 0x98) = *(undefined8 *)(param_4 + 0x30);
  *(undefined8 *)(prVar10 + 0xa0) = *(undefined8 *)(param_4 + 0x38);
  Item::assign_item_kind(local_f8,param_3);
  pprVar11 = param_7;
  do {
    *pprVar11 = (rglMeta_mesh *)0x0;
    pprVar11 = pprVar11 + 1;
  } while (param_7 + 0x1c != pprVar11);
  prVar12 = ::operator_new(0xc0);
  *(undefined4 *)(prVar12 + 0x18) = 0;
  *(undefined4 *)(prVar12 + 0x1c) = 0;
  *(undefined4 *)(prVar12 + 0x20) = 0;
  *(undefined8 *)(prVar12 + 0x40) = 0;
  *(undefined8 *)(prVar12 + 0x48) = 0;
  *(undefined8 *)(prVar12 + 0x50) = 0;
  *(undefined8 *)(prVar12 + 0x28) = *(undefined8 *)(prVar12 + 0x18);
  *(undefined8 *)(prVar12 + 0x58) = 0;
  *(undefined8 *)(prVar12 + 0x30) = *(undefined8 *)(prVar12 + 0x20);
  *(undefined8 *)(prVar12 + 0x60) = 0;
  *(undefined8 *)(prVar12 + 0x68) = 0;
  *(undefined4 *)(prVar12 + 0xa0) = 0;
  *(undefined4 *)(prVar12 + 0x9c) = 1;
  *(undefined4 *)(prVar12 + 0x78) = 0;
  *(undefined8 *)(prVar12 + 0x70) = 0;
  *(undefined4 *)prVar12 = 0;
  *(undefined4 *)(prVar12 + 0x88) = 0;
  *(undefined8 *)(prVar12 + 8) = 0;
  *(undefined4 *)(prVar12 + 0x38) = 0;
  *(undefined4 *)(prVar12 + 0x90) = 0x42c80000;
  *(undefined4 *)(prVar12 + 0x94) = 0;
  prVar12[0x8c] = (rglSkeleton)0x0;
  prVar12[0x98] = (rglSkeleton)0x0;
  *(undefined4 *)(prVar12 + 0xa4) = 0;
  prVar12[0xa8] = (rglSkeleton)0x0;
  *(undefined4 *)(prVar12 + 0xac) = 0;
  *(undefined4 *)(prVar12 + 0xb0) = 0;
  *(undefined4 *)(prVar12 + 0xb4) = 0;
  *(rglSkeleton **)(prVar10 + 0x338) = prVar12;
  local_fc[0] = true;
  local_fc[1] = false;
  local_fc[2] = false;
  local_fc[3] = false;
  rglSkeleton::attach_anim_channels(prVar12,(int *)local_fc);
  prVar12 = *(rglSkeleton **)(prVar10 + 0x338);
  local_104[0] = 0;
  *(undefined4 *)(prVar12 + 0x9c) = 0;
  if ((int)local_10c[0] < 0) {
    rglString::rglString((rglString *)local_d8,"skel_horse");
                    /* try { // try from 00ff7bd6 to 00ff7be9 has its CatchHandler @ 00ff7bff */
    prVar15 = (rglSkeleton_model *)
              rglResource_manager::get_skeleton_model
                        ((rglResource_manager *)rgl_rm,(rglString *)local_d8);
    rglSkeleton::create_from_model(*(rglSkeleton **)(prVar10 + 0x338),prVar15);
    rglString::~rglString((rglString *)local_d8);
    local_104[0] = 1;
  }
  else {
    prVar15 = (rglSkeleton_model *)0x0;
    uVar9 = (uint)*(undefined8 *)
                   ((long)(int)local_10c[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0xf;
    if (uVar9 < DAT_0215a6b0) {
      prVar15 = *(rglSkeleton_model **)((ulong)uVar9 * 0x478 + DAT_0215a698 + 0x460);
    }
    rglSkeleton::create_from_model(prVar12,prVar15);
    uVar13 = (ulong)(int)local_10c[0];
    local_104[0] = *(int *)(uVar13 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x280);
    iVar19 = 0;
    while( true ) {
      uVar14 = get_equipment((int)uVar13,iVar19,param_8,param_9,param_10,false,local_fc);
      *(undefined8 *)(local_d8 + (long)iVar19 * 8) = uVar14;
      if (iVar19 + 1 == 10) break;
      uVar13 = (ulong)local_10c[0];
      iVar19 = iVar19 + 1;
    }
  }
  local_fc[0] = true;
  local_fc[1] = true;
  local_fc[2] = true;
  local_fc[3] = true;
  local_104[1] = 0xffffffff;
  equip_agent_entity(prVar10,local_104,(int *)local_10c,param_6,local_f8,param_7,local_e8,local_d8,
                     local_104 + 1,(int *)local_fc);
  if (-1 < (int)local_10c[0]) {
    local_fc[0] = false;
    local_fc[1] = false;
    local_fc[2] = false;
    local_fc[3] = false;
    equip_agent_entity_weapons
              (prVar10,local_104[0],local_10c[0],param_7,(uint *)local_fc,local_d8,-1);
    agent_update_weapon_meshes(prVar10,local_d8,param_7);
    if (-1 < (int)local_10c[0]) {
      if (rgl_HLSL_mode == 0) {
        prVar3 = param_7[0x16];
        if (prVar3 != (rglMeta_mesh *)0x0) {
          iVar19 = *(int *)(prVar3 + 0xc0);
          *(undefined4 *)(prVar3 + 0xc) = 0;
          if (0 < iVar19) {
            prVar18 = prVar3 + 0x48;
            do {
              plVar4 = *(long **)(prVar18 + 8);
              for (plVar16 = *(long **)prVar18; plVar16 < plVar4; plVar16 = plVar16 + 1) {
                lVar5 = *plVar16;
                cVar2 = *(char *)(lVar5 + 0x231);
                lVar17 = lVar5;
                while (cVar2 == '\0') {
                  lVar17 = *(long *)(lVar17 + 0xb0);
                  cVar2 = *(char *)(lVar17 + 0x231);
                }
                if (0 < *(int *)(lVar17 + 0x270)) {
                  fVar20 = (float)*(int *)(*(long *)(lVar17 + 0x268) + -4 +
                                          (long)*(int *)(lVar17 + 0x270) * 4);
                  uVar9 = -(uint)(fVar20 < 20.0);
                  *(uint *)(lVar5 + 0x25c) = ~uVar9 & 0x41a00000 | (uint)fVar20 & uVar9;
                }
              }
              prVar18 = prVar18 + 0x18;
            } while (prVar3 + (ulong)(iVar19 - 1) * 0x18 + 0x60 != prVar18);
          }
        }
        prVar3 = param_7[0x17];
        if (prVar3 != (rglMeta_mesh *)0x0) {
          iVar19 = *(int *)(prVar3 + 0xc0);
          *(undefined4 *)(prVar3 + 0xc) = 0;
          if (0 < iVar19) {
            prVar18 = prVar3 + 0x48;
            do {
              plVar4 = *(long **)(prVar18 + 8);
              for (plVar16 = *(long **)prVar18; plVar16 < plVar4; plVar16 = plVar16 + 1) {
                lVar5 = *plVar16;
                cVar2 = *(char *)(lVar5 + 0x231);
                lVar17 = lVar5;
                while (cVar2 == '\0') {
                  lVar17 = *(long *)(lVar17 + 0xb0);
                  cVar2 = *(char *)(lVar17 + 0x231);
                }
                if (0 < *(int *)(lVar17 + 0x270)) {
                  fVar20 = (float)*(int *)(*(long *)(lVar17 + 0x268) + -4 +
                                          (long)*(int *)(lVar17 + 0x270) * 4);
                  uVar9 = -(uint)(fVar20 < 20.0);
                  *(uint *)(lVar5 + 0x25c) = ~uVar9 & 0x41a00000 | (uint)fVar20 & uVar9;
                }
              }
              prVar18 = prVar18 + 0x18;
            } while (prVar18 != prVar3 + (ulong)(iVar19 - 1) * 0x18 + 0x60);
          }
        }
      }
      else {
        prVar3 = param_7[0x16];
        if ((prVar3 != (rglMeta_mesh *)0x0) && (iVar19 = *(int *)(prVar3 + 0xc0), 0 < iVar19)) {
          prVar18 = prVar3 + 0x48;
          do {
            plVar4 = *(long **)(prVar18 + 8);
            for (plVar16 = *(long **)prVar18; plVar16 < plVar4; plVar16 = plVar16 + 1) {
              lVar5 = *(long *)(*plVar16 + 0xb0);
              if (lVar5 != 0) {
                cVar2 = *(char *)(lVar5 + 0x231);
                lVar17 = lVar5;
                while (cVar2 == '\0') {
                  lVar17 = *(long *)(lVar17 + 0xb0);
                  cVar2 = *(char *)(lVar17 + 0x231);
                }
                if (0 < *(int *)(lVar17 + 0x270)) {
                  fVar20 = (float)*(int *)(*(long *)(lVar17 + 0x268) + -4 +
                                          (long)*(int *)(lVar17 + 0x270) * 4);
                  uVar9 = -(uint)(fVar20 < 20.0);
                  *(uint *)(lVar5 + 0x25c) = ~uVar9 & 0x41a00000 | (uint)fVar20 & uVar9;
                }
              }
            }
            prVar18 = prVar18 + 0x18;
          } while (prVar3 + (ulong)(iVar19 - 1) * 0x18 + 0x60 != prVar18);
        }
        prVar3 = param_7[0x17];
        if ((prVar3 != (rglMeta_mesh *)0x0) && (iVar19 = *(int *)(prVar3 + 0xc0), 0 < iVar19)) {
          prVar18 = prVar3 + 0x48;
          do {
            plVar4 = *(long **)(prVar18 + 8);
            for (plVar16 = *(long **)prVar18; plVar16 < plVar4; plVar16 = plVar16 + 1) {
              lVar5 = *(long *)(*plVar16 + 0xb0);
              if (lVar5 != 0) {
                cVar2 = *(char *)(lVar5 + 0x231);
                lVar17 = lVar5;
                while (cVar2 == '\0') {
                  lVar17 = *(long *)(lVar17 + 0xb0);
                  cVar2 = *(char *)(lVar17 + 0x231);
                }
                if (0 < *(int *)(lVar17 + 0x270)) {
                  fVar20 = (float)*(int *)(*(long *)(lVar17 + 0x268) + -4 +
                                          (long)*(int *)(lVar17 + 0x270) * 4);
                  uVar9 = -(uint)(fVar20 < 20.0);
                  *(uint *)(lVar5 + 0x25c) = ~uVar9 & 0x41a00000 | (uint)fVar20 & uVar9;
                }
              }
            }
            prVar18 = prVar18 + 0x18;
          } while (prVar3 + (ulong)(iVar19 - 1) * 0x18 + 0x60 != prVar18);
        }
      }
    }
  }
  lVar5 = actions + (long)*param_5 * 0x148;
  if (*(int *)(lVar5 + 0xa0) < 1) goto LAB_00ff799b;
  lVar5 = *(long *)(lVar5 + 0x98);
  prVar12 = *(rglSkeleton **)(prVar10 + 0x338);
  lVar17 = *(long *)(lVar5 + 0x20);
  if ((long)*(int *)prVar12 ==
      (*(long *)(lVar17 + 0xb8) - *(long *)(lVar17 + 0xb0) >> 3) * 0x6db6db6db6db6db7) {
LAB_00ff7a1b:
    lVar6 = *(long *)(prVar12 + 0x70);
    *(undefined4 *)(lVar6 + 0x3c) = 0x33;
    *(undefined4 *)(lVar6 + 0x40) = 0x33;
    *(long *)(lVar6 + 0x50) = lVar17;
  }
  else {
    rgl_error("Incorrect skeleton type for anim %d at creation.",(long)*param_5);
    lVar17 = *(long *)(lVar5 + 0x20);
    prVar12 = *(rglSkeleton **)(prVar10 + 0x338);
    if ((ulong)(long)*(int *)prVar12 <=
        (ulong)((*(long *)(lVar17 + 0xb8) - *(long *)(lVar17 + 0xb0) >> 3) * 0x6db6db6db6db6db7))
    goto LAB_00ff7a1b;
  }
  lVar6 = *(long *)(prVar12 + 0x70);
  uVar1 = *(undefined4 *)(lVar5 + 0x18);
  *(long *)(lVar6 + 0x50) = lVar17;
  *(undefined4 *)(lVar6 + 0x3c) = 0x35;
  *(long *)(lVar6 + 0xa0) = lVar5 + 0x18;
  puVar7 = *(undefined4 **)(prVar12 + 0x70);
  puVar8 = *(undefined4 **)(puVar7 + 0x1a);
  puVar7[0x2b] = uVar1;
  puVar7[10] = 0x3f800000;
  puVar7[8] = 0;
  puVar7[9] = 0;
  puVar7[0x2e] = 1;
  *(undefined8 *)(puVar7 + 4) = 0;
  puVar7[0x1c] = 0;
  puVar7[0x1d] = 0;
  puVar7[0x1e] = 0;
  *puVar8 = 0x3f800000;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  *puVar7 = 0x3f800000;
  rglSkeleton::tick(prVar12,(rglEntity *)prVar10,0.1,(rglMatrix_frame *)(prVar10 + 0x68));
LAB_00ff799b:
  *(undefined4 *)(prVar10 + 0xf4) = 0;
  *(undefined4 *)(prVar10 + 0xf8) = 0;
  *(undefined4 *)(prVar10 + 0xfc) = 0x3f8ccccd;
  local_fc[0] = false;
  local_fc[1] = true;
  local_fc[2] = true;
  local_fc[3] = true;
  (**(code **)(*(long *)prVar10 + 0x38))(prVar10,local_fc,1);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar10;
}

