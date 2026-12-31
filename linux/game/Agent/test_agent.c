// Agent::test_agent(int, unsigned int, float, float&)  Linux 0x107fc40

/* Agent::test_agent(int, unsigned int, float, float&) */

undefined8 __thiscall
Agent::test_agent(Agent *this,int param_1,uint param_2,float param_3,float *param_4)

{
  int iVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  Agent *pAVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_68;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  pAVar5 = (Agent *)((ulong)(param_1 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)param_1 >> 4) * 8));
  if ((((*(int *)(pAVar5 + 0x34) == 1) &&
       (((param_2 & 1) == 0 || (cVar3 = is_enemy(this,pAVar5), cVar3 == '\0')))) &&
      (((param_2 & 2) == 0 || (cVar3 = is_friend(this,pAVar5), cVar3 == '\0')))) &&
     (((param_2 & 4) == 0 || (cVar3 = is_neutral(this,pAVar5), cVar3 == '\0')))) {
    if ((param_2 & 0x10) == 0) {
      if (((param_2 & 0x20) == 0) || (*(int *)(pAVar5 + 0x2c) != 1)) goto LAB_0107fd08;
    }
    else if ((*(int *)(pAVar5 + 0x2c) == 1) && ((param_2 & 0x20) == 0)) {
LAB_0107fd08:
      iVar1 = *(int *)(pAVar5 + 0xc);
      if ((param_2 & 0x200) == 0) {
        if (iVar1 != *(int *)(this + 0xc)) goto LAB_0107fd23;
      }
      else if (*(int *)(this + 0xc) < iVar1) {
LAB_0107fd23:
        if ((*(int *)(this + 0x120) != iVar1) &&
           (((param_2 & 0x2000) == 0 ||
            (cVar3 = agent_is_visible(this,param_1,(rglBody_part *)0x0), cVar3 != '\0')))) {
          fVar8 = *(float *)(pAVar5 + 0x48) - *(float *)(this + 0x48);
          fVar7 = *(float *)(pAVar5 + 0x44) - *(float *)(this + 0x44);
          fVar10 = *(float *)(pAVar5 + 0x4c) - *(float *)(this + 0x4c);
          fVar6 = fVar8 * fVar8 + fVar7 * fVar7 + fVar10 * fVar10;
          fVar9 = SQRT(fVar6);
          if (NAN(fVar9)) {
            fVar9 = sqrtf(fVar6);
          }
          if (1e-10 < fVar9) {
            fVar6 = 1.0 / fVar9;
            fVar7 = fVar7 * fVar6;
            fVar8 = fVar8 * fVar6;
            fVar10 = fVar10 * fVar6;
          }
          else {
            fVar8 = 1.0;
            fVar10 = 0.0;
            fVar7 = 0.0;
          }
          *param_4 = fVar9;
          if (((param_3 < 0.0) || (uVar4 = 0, fVar9 <= param_3)) &&
             (uVar4 = 1, (param_2 & 0x1000) != 0)) {
            local_68 = (float)((ulong)*(undefined8 *)(this + 0x9478) >> 0x20);
            uVar4 = CONCAT71((int7)((ulong)*(undefined8 *)(this + 0x9480) >> 8),
                             -0.1 <= fVar10 * (float)*(undefined8 *)(this + 0x9480) +
                                     fVar7 * (float)*(undefined8 *)(this + 0x9478) +
                                     fVar8 * local_68);
          }
          goto LAB_0107fc85;
        }
      }
    }
  }
  uVar4 = 0;
LAB_0107fc85:
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

