// Agent::select_agent(unsigned int, float)  Linux 0x1080060

/* Agent::select_agent(unsigned int, float) */

uint __thiscall Agent::select_agent(Agent *this,uint param_1,float param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long in_FS_OFFSET;
  uint uVar6;
  float fVar7;
  float fVar8;
  float __x;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_54;
  float local_34;
  long local_30;
  
  uVar5 = 0xffffffff;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar6) {
    uVar4 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar6 == uVar4) {
        uVar5 = 0xffffffff;
        goto LAB_01080178;
      }
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar4 >> 4]
                      + 8);
    }
    local_54 = 0.0;
    uVar5 = 0xffffffff;
    fVar11 = 1.0;
    while ((int)uVar4 < (int)uVar6) {
      cVar2 = test_agent(this,uVar4,param_1,param_2,&local_34);
      if (cVar2 == '\0') {
      }
      else {
        fVar7 = 3.0 / (local_34 + 2.0);
        lVar3 = (ulong)(uVar4 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8);
        uVar6 = -(uint)(fVar7 < 1.0);
        iVar1 = *(int *)(lVar3 + 0x9090);
        fVar8 = fVar11;
        if ((-1 < *(int *)(this + 0x120)) && (local_34 < 40.0)) {
          fVar12 = *(float *)(lVar3 + 0x48) - *(float *)(this + 0x48);
          fVar13 = *(float *)(lVar3 + 0x44) - *(float *)(this + 0x44);
          fVar9 = *(float *)(lVar3 + 0x4c) - *(float *)(this + 0x4c);
          __x = fVar9 * fVar9 + fVar13 * fVar13 + fVar12 * fVar12;
          fVar10 = SQRT(__x);
          if (NAN(fVar10)) {
            fVar10 = sqrtf(__x);
          }
          if (1e-10 < fVar10) {
            fVar10 = 1.0 / fVar10;
            fVar12 = fVar12 * fVar10;
            fVar13 = fVar13 * fVar10;
            fVar9 = fVar9 * fVar10;
          }
          else {
            fVar9 = 0.0;
            fVar13 = 0.0;
            fVar12 = fVar11;
          }
          lVar3 = *(long *)(this + 0xa38);
          fVar12 = fVar9 * *(float *)(lVar3 + 0x80) +
                   fVar13 * *(float *)(lVar3 + 0x78) + fVar12 * *(float *)(lVar3 + 0x7c);
          if (0.0 < fVar12) {
            fVar8 = fVar12 * fVar12 * (40.0 - local_34) + 1.0;
          }
        }
        fVar8 = fVar8 * (float)(~uVar6 & 0x3f800000 | (uint)fVar7 & uVar6) *
                        (1.0 / ((float)iVar1 + 7.0));
        if (local_54 < fVar8) {
          local_54 = fVar8;
          uVar5 = uVar4;
        }
      }
      uVar6 = *(uint *)(cur_mission + 8);
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < (int)uVar6) {
        while (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) == 0
              ) {
          uVar4 = uVar4 + 1;
          if (uVar6 == uVar4) goto LAB_01080178;
        }
      }
    }
  }
LAB_01080178:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

