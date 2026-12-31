// Agent::add_agent_offer(int const&, float const&)  Linux 0x10621b0

/* Agent::add_agent_offer(int const&, float const&) */

void __thiscall Agent::add_agent_offer(Agent *this,int *param_1,float *param_2)

{
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  long in_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_14;
  long local_10;
  
  piVar1 = *(int **)(this + 0x160);
  piVar5 = *(int **)(this + 0x158);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar8 = (float)DAT_040ff1b0 / 100000.0;
  if ((long)piVar1 - (long)piVar5 >> 2 != 0) {
    bVar2 = false;
    pfVar6 = (float *)(((long)piVar1 - (long)piVar5) + (long)*(float **)(this + 0x170));
    pfVar3 = *(float **)(this + 0x170);
    do {
      while (fVar7 = *pfVar3, fVar8 <= fVar7) {
        if (*piVar5 == *param_1) goto LAB_010622a8;
LAB_0106222c:
        pfVar3 = pfVar3 + 1;
        piVar5 = piVar5 + 1;
        if (pfVar3 == pfVar6) goto LAB_01062286;
      }
      if (*piVar5 == *param_1) {
LAB_010622a8:
        fVar9 = *param_2;
        if ((!NAN(fVar9)) && (fVar9 == 0.0)) {
          fVar9 = 100000.0;
        }
        bVar2 = true;
        fVar10 = fVar9 + fVar8;
        if (fVar9 + fVar8 <= fVar7) {
          fVar10 = fVar7;
        }
        *pfVar3 = fVar10;
        goto LAB_0106222c;
      }
      fVar7 = *param_2;
      *piVar5 = *param_1;
      if ((!NAN(fVar7)) && (fVar7 == 0.0)) {
        fVar7 = 100000.0;
      }
      pfVar4 = pfVar3 + 1;
      piVar5 = piVar5 + 1;
      bVar2 = true;
      *pfVar3 = fVar7 + fVar8;
      pfVar3 = pfVar4;
    } while (pfVar4 != pfVar6);
LAB_01062286:
    if (bVar2) goto LAB_0106228b;
  }
  if (piVar1 == *(int **)(this + 0x168)) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
              ((vector<int,std::allocator<int>> *)(this + 0x158),param_1);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = *param_1;
    }
    *(int **)(this + 0x160) = piVar1 + 1;
  }
  local_14 = *param_2;
  if (!NAN(local_14)) {
    fVar7 = 100000.0;
    if (local_14 != 0.0) {
      fVar7 = local_14;
    }
    local_14 = fVar7;
  }
  local_14 = fVar8 + local_14;
  pfVar3 = *(float **)(this + 0x178);
  if (pfVar3 == *(float **)(this + 0x180)) {
    std::vector<float,std::allocator<float>>::_M_emplace_back_aux<float>
              ((vector<float,std::allocator<float>> *)(this + 0x170),&local_14);
  }
  else {
    if (pfVar3 != (float *)0x0) {
      *pfVar3 = local_14;
    }
    *(float **)(this + 0x178) = pfVar3 + 1;
  }
LAB_0106228b:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

