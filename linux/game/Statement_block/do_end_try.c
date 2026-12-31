// Statement_block::do_end_try(long long*, Try_stack&, int&)  Linux 0x102a820

/* Statement_block::do_end_try(long long*, Try_stack&, int&) */

void __thiscall
Statement_block::do_end_try(Statement_block *this,longlong *param_1,Try_stack *param_2,int *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  Operation *this_00;
  long lVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_60;
  uint local_50;
  int local_4c;
  long local_48;
  long local_40;
  
  *param_3 = *param_3 + 1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = *(int *)(param_2 + 0x400);
  if (iVar4 == 0) goto LAB_0102a950;
  uVar3 = iVar4 - 1;
  if (uVar3 < 0x7f) {
    local_60 = *(int *)(param_2 + (long)iVar4 * 8 + -8);
    local_50 = *(uint *)(param_2 + (long)iVar4 * 8 + -4);
  }
  lVar11 = (long)local_60 * 0x98;
  this_00 = (Operation *)(lVar11 + *(long *)this);
  uVar1 = *(uint *)this_00;
  if (0x11 < uVar1) goto LAB_0102a950;
  uVar9 = 1L << ((byte)uVar1 & 0x3f);
  if ((uVar9 & 0x398c0) == 0) {
    if ((((uVar9 & 0x20) != 0) || ((uVar9 & 0x10) != 0)) && (0 < iVar4)) {
      *(uint *)(param_2 + 0x400) = uVar3;
    }
    goto LAB_0102a950;
  }
  if (uVar1 == 0xc) {
    if (*(int *)(this_00 + 8) < 2) {
LAB_0102ab20:
      rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_50);
    }
    else {
      local_48 = CONCAT44(local_48._4_4_,1);
      iVar4 = Operation::evaluate_param(this_00,param_1,(int *)&local_48,&local_4c);
      if ((iVar4 < 1) || (cVar2 = FUN_01029b40(iVar4), cVar2 == '\0')) goto LAB_0102ab20;
      local_48 = CONCAT44(local_48._4_4_,2);
      lVar8 = Operation::evaluate_param
                        ((Operation *)(lVar11 + *(long *)this),param_1,(int *)&local_48,&local_4c);
      fVar13 = (float)(int)basic_game._2056_4_;
      lVar10 = (long)iVar4 * 0x40;
      do {
        rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_50)
        ;
        if (*(int *)(cur_mission + 8) <= (int)local_50) break;
        lVar7 = (ulong)(local_50 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_50 >> 4) * 8);
        fVar14 = *(float *)(basic_game + lVar10 + 0xcf4) - *(float *)(lVar7 + 0x48);
        fVar15 = *(float *)(basic_game + lVar10 + 0xcf0) - *(float *)(lVar7 + 0x44);
        fVar12 = *(float *)(basic_game + lVar10 + 0xcf8) - *(float *)(lVar7 + 0x4c);
      } while (((float)lVar8 / fVar13) * ((float)lVar8 / fVar13) <
               fVar12 * fVar12 + fVar14 * fVar14 + fVar15 * fVar15);
    }
LAB_0102ab0e:
    uVar3 = *(int *)(param_2 + 0x400) - 1;
  }
  else if (uVar1 == 7) {
    local_50 = local_50 - 1;
  }
  else if (uVar1 == 0xb) {
    rglHash_vector<Party>::next((rglHash_vector<Party> *)(cur_game + 0x870),(int *)&local_50);
    uVar3 = *(int *)(param_2 + 0x400) - 1;
  }
  else {
    if (uVar1 == 0x10) {
      local_48._0_4_ = 1;
      iVar4 = Operation::evaluate_param(this_00,param_1,(int *)&local_48,&local_4c);
      local_48 = CONCAT44(local_48._4_4_,2);
      iVar5 = Operation::evaluate_param
                        ((Operation *)(lVar11 + *(long *)this),param_1,(int *)&local_48,&local_4c);
      while (local_50 = local_50 + 1, (int)local_50 < *(int *)(cur_mission + 0xd990)) {
        if ((((-1 < (int)local_50) && ((int)local_50 < *(int *)(cur_mission + 0xd994))) &&
            ((lVar8 = (ulong)(local_50 & 0xf) * 0x2b8 +
                      *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(local_50 >> 4) * 8),
             *(int *)(lVar8 + 8) != 0 && ((iVar4 < 1 || (iVar4 == *(int *)(lVar8 + 0x1b8))))))) &&
           ((iVar5 < 1 || (*(int *)(lVar8 + 0x1b4) == iVar5 + -1)))) break;
      }
      goto LAB_0102ab0e;
    }
    if (uVar1 == 0x11) {
      piVar6 = &DAT_03117f78 + ((long)(int)local_50 + 1) * 0x40f2;
      do {
        local_50 = local_50 + 1;
        if (0xf9 < (int)local_50) break;
        iVar4 = *piVar6;
        piVar6 = piVar6 + 0x40f2;
      } while (iVar4 != 2);
    }
    else {
      local_50 = local_50 + 1;
    }
  }
  if (uVar3 < 0x7f) {
    *(uint *)(param_2 + (long)(int)uVar3 * 8 + 4) = local_50;
  }
  cVar2 = check_loop_condition((longlong *)this,(Try_stack *)param_1);
  if (cVar2 == '\0') {
    if (0 < *(int *)(param_2 + 0x400)) {
      *(int *)(param_2 + 0x400) = *(int *)(param_2 + 0x400) + -1;
    }
  }
  else {
    if (uVar1 == 0xf) {
      local_48 = CONCAT44(local_48._4_4_,1);
      uVar3 = Operation::evaluate_param
                        ((Operation *)(lVar11 + *(long *)this),param_1,(int *)&local_48,&local_4c);
      lVar10 = (long)(int)local_50;
      lVar8 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
      uVar3 = *(uint *)(*(long *)(lVar8 + 0x290) + lVar10 * 4);
    }
    else {
      uVar3 = local_50;
    }
    local_48 = (long)(int)uVar3;
    Operation::set_param((Operation *)(lVar11 + *(long *)this),param_1,&local_48);
    *param_3 = local_60 + 1;
  }
LAB_0102a950:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

