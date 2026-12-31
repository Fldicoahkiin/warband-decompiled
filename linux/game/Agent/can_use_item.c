// Agent::can_use_item(int)  Linux 0x1084340

/* Agent::can_use_item(int) */

byte __thiscall Agent::can_use_item(Agent *this,int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  rglBody_part *prVar8;
  long lVar9;
  byte bVar10;
  long in_FS_OFFSET;
  bool bVar11;
  float fVar12;
  int local_fc;
  rglBody_part *local_f8;
  rglEntity *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  rglIntersection local_c8 [48];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar7 = (ulong)(param_1 & 0xf) * 0x2b8 +
          *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)((uint)param_1 >> 4) * 8);
  lVar9 = *(long *)(lVar7 + 0x268);
  local_fc = param_1;
  if ((lVar9 != 0) && (prVar8 = *(rglBody_part **)(lVar9 + 0xa8), prVar8 != (rglBody_part *)0x0)) {
    local_e8 = *(undefined8 *)(this + 0x44);
    local_e0 = *(undefined8 *)(this + 0x4c);
    if (*(int *)(this + 0x2c) == 0) {
      fVar12 = (float)FUN_0107d460();
    }
    else {
      fVar12 = *(float *)(this + 0x2c0) * 1.5;
    }
    fVar12 = fVar12 + (float)local_e0;
    local_90 = 0xffffffff;
    local_28 = 0x402ccccd;
    local_8c = 8;
    local_88 = 0xffffffff;
    local_38 = local_e8;
    uVar2 = local_38;
    local_48 = local_e8;
    local_38._4_4_ = (float)((ulong)local_e8 >> 0x20);
    local_38._0_4_ = (float)local_e8;
    local_e0 = CONCAT44(local_e0._4_4_,fVar12);
    local_84 = 100000000;
    local_80 = 100000000;
    local_7c = 0xfa0a1f00;
    local_78 = 0xfa0a1f00;
    local_40 = local_e0;
    local_30 = local_e0;
    local_70 = 0;
    local_98 = &PTR__rglSphere_01419970;
    local_68 = CONCAT44(local_38._4_4_ - 2.7,(float)local_38 - 2.7);
    local_60 = (ulong)(uint)(fVar12 - 2.7);
    local_58 = CONCAT44(local_38._4_4_ + 2.7,(float)local_38 + 2.7);
    local_50 = (ulong)(uint)(fVar12 + 2.7);
    local_38 = uVar2;
    if (*(long *)(lVar9 + 0x140) - (long)*(long **)(lVar9 + 0x138) >> 3 == 0) {
      rgl_intersect_bodies((rglBody_part *)&local_98,prVar8,1,local_c8);
    }
    else {
      uVar1 = *(uint *)(**(long **)(lVar9 + 0x138) + 0xc);
      iVar4 = rgl_intersect_bodies((rglBody_part *)&local_98,prVar8,1,local_c8);
      bVar10 = ((byte)(uVar1 >> 1) ^ 1) & 1 & iVar4 != 0;
      if ((bVar10 != 0) &&
         (cVar3 = Mission::check_scene_prop_instance_has_someone_on_it(cur_mission,&local_fc),
         cVar3 == '\0')) {
        if (((*(byte *)((long)*(int *)(lVar7 + 0x1b8) * 0x118 + mob_kinds + 0x98) & 0xb) == 0) &&
           (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0))) {
          local_f8 = (rglBody_part *)0x0;
          local_f0 = (rglEntity *)0x0;
          pfVar5 = (float *)(**(code **)(**(long **)(*(long *)(lVar7 + 0x268) + 0xa8) + 0x58))();
          pfVar6 = (float *)(**(code **)(**(long **)(*(long *)(lVar7 + 0x268) + 0xa8) + 0x60))();
          local_d4 = (pfVar6[1] + pfVar5[1]) * 0.5;
          local_d0 = (pfVar6[2] + pfVar5[2]) * 0.5;
          local_d8 = (*pfVar6 + *pfVar5) * 0.5;
          world_raycast_closest((rglVec3 *)&local_e8,(rglVec3 *)&local_d8,&local_f8,&local_f0);
          if (local_f0 == (rglEntity *)0x0) {
            bVar11 = true;
          }
          else {
            bVar11 = *(rglEntity **)(lVar7 + 0x268) == local_f0;
          }
          bVar10 = bVar11 & local_f8 == (rglBody_part *)0x0;
        }
        goto LAB_01084563;
      }
    }
  }
  bVar10 = 0;
LAB_01084563:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar10;
}

