// Agent::start_running_away(rglVec3 const&)  Linux 0x10910c0

/* WARNING: Type propagation algorithm not settling */
/* Agent::start_running_away(rglVec3 const&) */

void __thiscall Agent::start_running_away(Agent *this,rglVec3 *param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  Agent *pAVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  long in_FS_OFFSET;
  float extraout_XMM0_Da;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_68;
  float local_64;
  rglQuad *local_60;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 uStack_4c;
  long local_40;
  
  puVar13 = cur_mission;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(float *)param_1 == 0.0) && (*(float *)(param_1 + 4) == 0.0)) &&
     (*(float *)(param_1 + 8) == 0.0)) {
    if ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0x1a)) || (*(int *)(this + 0xacc) == 0xf))
    goto LAB_01091173;
    uVar11 = *(uint *)(cur_mission + 1);
    *(undefined4 *)(this + 0xacc) = 0xf;
    *(undefined4 *)(this + 0x939c) = 1;
    if (((int)uVar11 < 1) || (*(int *)(*(long *)puVar13[5] + 8) != 0)) {
      uVar11 = 0;
    }
    else {
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar11) goto LAB_01091200;
      } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + ((long *)puVar13[5])[uVar6 >> 4] + 8) == 0);
      uVar11 = uVar6;
    }
LAB_01091200:
    uVar6 = *(uint *)(puVar13 + 1);
    iVar7 = 0;
    fVar14 = *(float *)(this + 0x44);
    iVar12 = 0;
    fStack_54 = *(float *)(this + 0x48);
    iVar5 = 0;
    iVar8 = 0;
    while ((int)uVar11 < (int)uVar6) {
      pAVar10 = (Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                         *(long *)(puVar13[5] + (ulong)(uVar11 >> 4) * 8));
      fVar14 = (*(float *)(pAVar10 + 0x4c) - *(float *)(this + 0x4c)) *
               (*(float *)(pAVar10 + 0x4c) - *(float *)(this + 0x4c)) +
               (*(float *)(pAVar10 + 0x48) - fStack_54) * (*(float *)(pAVar10 + 0x48) - fStack_54) +
               (*(float *)(pAVar10 + 0x44) - fVar14) * (*(float *)(pAVar10 + 0x44) - fVar14);
      if (NAN(SQRT(fVar14))) {
        sqrtf(fVar14);
        puVar13 = cur_mission;
      }
      if (((*(int *)(pAVar10 + 0x2c) != 0) || (cVar4 = is_enemy(this,pAVar10), cVar4 == '\0')) ||
         ((*(int *)(pAVar10 + 0x34) != 1 || (80.0 <= extraout_XMM0_Da)))) {
        fVar14 = *(float *)(this + 0x44);
        fStack_54 = *(float *)(this + 0x48);
      }
      else {
        fVar16 = 1.0;
        if (40.0 < extraout_XMM0_Da) {
          fVar16 = 1.0 - (extraout_XMM0_Da - 40.0) / 40.0;
        }
        fVar14 = *(float *)(this + 0x44);
        fStack_54 = *(float *)(this + 0x48);
        if (ABS(*(float *)(pAVar10 + 0x48) - fStack_54) < ABS(*(float *)(pAVar10 + 0x44) - fVar14))
        {
          if (fVar14 < *(float *)(pAVar10 + 0x44)) {
            iVar7 = (int)((float)iVar7 - fVar16);
          }
          else {
            iVar12 = (int)((float)iVar12 - fVar16);
          }
        }
        else if (fStack_54 < *(float *)(pAVar10 + 0x48)) {
          iVar5 = (int)((float)iVar5 - fVar16);
        }
        else {
          iVar8 = (int)((float)iVar8 - fVar16);
        }
      }
      uVar6 = *(uint *)(puVar13 + 1);
      uVar11 = uVar11 + 1;
      if ((int)uVar11 < (int)uVar6) {
        while (*(int *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                        *(long *)(puVar13[5] + (ulong)(uVar11 >> 4) * 8) + 8) == 0) {
          uVar11 = uVar11 + 1;
          if (uVar6 == uVar11) goto LAB_01091341;
        }
      }
    }
LAB_01091341:
    fVar16 = *(float *)((long)puVar13 + 0xd78c);
    fVar1 = *(float *)((long)puVar13 + 0xd784);
    fVar15 = fVar16 - fVar1;
    local_58 = *(float *)(puVar13 + 0x1af0);
    iVar8 = (int)((float)iVar8 + (fVar15 - (fStack_54 - fVar1)) * 0.04);
    iVar5 = (int)((float)iVar5 + (fVar15 - (fVar16 - fStack_54)) * 0.04);
    iVar12 = (int)((float)iVar12 + (fVar15 - (fVar14 - local_58)) * 0.04);
    iVar7 = (int)((float)iVar7 + (fVar15 - (*(float *)(puVar13 + 0x1af1) - fVar14)) * 0.04);
    if (iVar8 < iVar5) {
LAB_01091579:
      if (iVar5 < iVar12) {
LAB_0109142e:
        if (iVar7 <= iVar12) {
          local_50 = *(float *)(this + 0x4c);
          goto LAB_0109144e;
        }
      }
      else if (iVar7 <= iVar5) {
        local_50 = *(float *)(this + 0x4c);
        local_58 = fVar14;
        fStack_54 = fVar16;
        goto LAB_0109144e;
      }
      local_50 = *(float *)(this + 0x4c);
      local_58 = *(float *)(puVar13 + 0x1af1);
    }
    else {
      if (iVar8 < iVar12) goto LAB_0109142e;
      if (iVar8 < iVar7) goto LAB_01091579;
      local_50 = *(float *)(this + 0x4c);
      local_58 = fVar14;
      fStack_54 = fVar1;
    }
LAB_0109144e:
    rglScene::get_ground_height_at((rglScene *)*puVar13,(rglVec3 *)&local_58,&local_68,&local_60);
    local_50 = local_68;
    local_64 = 0.0;
    param_1 = (rglVec3 *)&local_58;
    *(ulong *)(this + 0x8b84) = CONCAT44(fStack_54,local_58);
    *(ulong *)(this + 0x8b8c) = CONCAT44(uStack_4c,local_68);
    pfVar9 = &local_64;
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)param_1;
    *(undefined4 *)(this + 0xacc) = 0xf;
    *(undefined4 *)(this + 0x939c) = 1;
    local_60._0_4_ = 0;
    *(undefined8 *)(this + 0x8b8c) = uVar2;
    pfVar9 = (float *)&local_60;
    *(undefined8 *)(this + 0x8b84) = uVar3;
  }
  select_and_set_destination(this,param_1,pfVar9);
  *(uint *)(this + 0x8b6c) = *(uint *)(this + 0x8b6c) | 0x20;
  *(undefined4 *)(this + 0x8b70) = 1;
  *(float *)(this + 0x2f4) = *(float *)(this + 0x2f4) * 1.333;
  *(float *)(this + 0x2f8) = *(float *)(this + 0x2f8) * 1.333;
LAB_01091173:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

