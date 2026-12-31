// Agent::agent_is_visible(int, rglBody_part*)  Linux 0x107e670

/* Agent::agent_is_visible(int, rglBody_part*) */

bool __thiscall Agent::agent_is_visible(Agent *this,int param_1,rglBody_part *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  Agent *pAVar4;
  long lVar5;
  long in_FS_OFFSET;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined8 local_d8;
  ulong local_d0;
  undefined **local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_48;
  ulong local_40;
  undefined4 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = (ulong)(param_1 & 0xf) * 0x94c0 +
          *(long *)(cur_mission[5] + (ulong)((uint)param_1 >> 4) * 8);
  fVar10 = *(float *)(lVar5 + 0x48) - *(float *)(this + 0x48);
  fVar8 = *(float *)(lVar5 + 0x44) - *(float *)(this + 0x44);
  fVar7 = *(float *)(lVar5 + 0x4c) - *(float *)(this + 0x4c);
  if (fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10 <= 90000.0) {
    bVar6 = false;
    if ((*(long *)(this + 0xa38) == 0) || (*(long *)(lVar5 + 0xa38) == 0)) goto LAB_0107e9da;
    get_ai_eye(this,(rglVec3 *)&local_f8,(rglVec3 *)&local_e8);
    lVar5 = *(long *)(lVar5 + 0xa38);
    lVar2 = *(long *)(*(long *)(lVar5 + 0x338) + 8);
    fVar7 = *(float *)(lVar2 + 0x1540);
    fVar8 = *(float *)(lVar2 + 0x1544);
    fVar10 = *(float *)(lVar2 + 0x1548);
    fVar11 = *(float *)(lVar5 + 0x7c) * fVar8 + *(float *)(lVar5 + 0x6c) * fVar7 +
             *(float *)(lVar5 + 0x8c) * fVar10 + *(float *)(lVar5 + 0x9c);
    fVar9 = fVar7 * *(float *)(lVar5 + 0x68) + fVar8 * *(float *)(lVar5 + 0x78) +
            fVar10 * *(float *)(lVar5 + 0x88) + *(float *)(lVar5 + 0x98);
    fStack_f4 = fVar11 - fStack_f4;
    local_f8 = fVar9 - local_f8;
    local_d8 = CONCAT44(fVar11,fVar9);
    fVar10 = *(float *)(lVar5 + 0xa0) +
             *(float *)(lVar5 + 0x70) * fVar7 + *(float *)(lVar5 + 0x80) * fVar8 +
             *(float *)(lVar5 + 0x90) * fVar10 + 0.2;
    local_d0 = (ulong)(uint)fVar10;
    fVar10 = fVar10 - local_f0;
    fVar7 = fStack_f4 * fStack_f4 + local_f8 * local_f8 + fVar10 * fVar10;
    fVar8 = SQRT(fVar7);
    if (NAN(fVar8)) {
      fVar8 = sqrtf(fVar7);
    }
    if (1e-10 < fVar8) {
      fVar11 = 1.0 / fVar8;
      fVar7 = local_f8 * fVar11;
      fVar9 = fStack_f4 * fVar11;
      fVar10 = fVar10 * fVar11;
    }
    else {
      fVar10 = 0.0;
      fVar9 = 1.0;
      fVar7 = 0.0;
    }
    if (param_2 != (rglBody_part *)0x0) {
      local_c0 = 0xffffffff;
      local_bc = 8;
      local_48 = local_d8;
      local_40 = local_d0;
      local_b8 = 0xffffffff;
      local_b4 = 100000000;
      local_b0 = 100000000;
      local_ac = 0xfa0a1f00;
      local_a8 = 0xfa0a1f00;
      local_98 = 0;
      local_94 = 0;
      local_90 = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_a0 = 0;
      local_c8 = &PTR__rglCapsule_01419a20;
      local_38 = 0x3c23d70a;
      local_60 = local_d0;
      local_68 = local_d8;
      iVar3 = rgl_intersect_bodies((rglBody_part *)&local_c8,param_2,0,(rglIntersection *)0x0);
      if (iVar3 != 0) goto LAB_0107e9d8;
    }
    if ((-0.3 < fVar7 * local_e8 + fVar9 * local_e4 + fVar10 * local_e0) || (fVar8 < 2.0)) {
      iVar3 = rglScene::check_point_can_see_point
                        ((rglScene *)*cur_mission,(rglVec3 *)&local_f8,(rglVec3 *)&local_d8,400.0,
                         (rglBody_part **)&DAT_044df100);
      bVar6 = iVar3 != 0;
      if (0 < *(int *)(this + 0x9000)) {
        if (param_1 == *(int *)(this + 0x8c94)) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          pAVar4 = this + 0x8ccc;
          do {
            iVar3 = iVar3 + 1;
            if (*(int *)(this + 0x9000) == iVar3) goto LAB_0107e9da;
            iVar1 = *(int *)pAVar4;
            pAVar4 = pAVar4 + 0x38;
          } while (param_1 != iVar1);
          if (iVar3 == -1) goto LAB_0107e9da;
        }
        *(undefined8 *)(this + (long)iVar3 * 0x38 + 0x8cb0) = DAT_044df100;
      }
      goto LAB_0107e9da;
    }
  }
LAB_0107e9d8:
  bVar6 = false;
LAB_0107e9da:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}

