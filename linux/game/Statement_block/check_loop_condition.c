// Statement_block::check_loop_condition(long long const*, Try_stack&)  Linux 0x102a690

/* Statement_block::check_loop_condition(long long const*, Try_stack&) */

bool Statement_block::check_loop_condition(longlong *param_1,Try_stack *param_2)

{
  Operation *this;
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long in_RDX;
  int unaff_EBX;
  int in_R8D;
  long in_FS_OFFSET;
  int aiStack_28 [2];
  long local_20;
  
  iVar4 = *(int *)(in_RDX + 0x400);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  bVar1 = false;
  if (iVar4 != 0) {
    if (iVar4 - 1U < 0x7f) {
      lVar6 = in_RDX + (long)iVar4 * 8;
      in_R8D = *(int *)(lVar6 + -8);
      unaff_EBX = *(int *)(lVar6 + -4);
    }
    this = (Operation *)(*param_1 + (long)in_R8D * 0x98);
    iVar4 = *(int *)this;
    if (iVar4 == 6) {
      aiStack_28[1] = 2;
      iVar3 = Operation::evaluate_param(this,(longlong *)param_2,aiStack_28 + 1,aiStack_28);
    }
    else {
      if (iVar4 == 7) {
        aiStack_28[1] = 1;
        iVar4 = Operation::evaluate_param(this,(longlong *)param_2,aiStack_28 + 1,aiStack_28);
        bVar1 = iVar4 <= unaff_EBX;
        goto LAB_0102a725;
      }
      if (iVar4 == 0xc) {
        iVar3 = *(int *)(cur_mission + 8);
      }
      else if (iVar4 == 0xb) {
        iVar3 = *(int *)(cur_game + 0x14160);
      }
      else if (iVar4 == 0x10) {
        iVar3 = *(int *)(cur_mission + 0xd990);
      }
      else {
        iVar3 = 0xfa;
        if (iVar4 != 0x11) {
          aiStack_28[1] = 1;
          if (iVar4 == 0xf) {
            uVar5 = Operation::evaluate_param(this,(longlong *)param_2,aiStack_28 + 1,aiStack_28);
            cVar2 = FUN_01029c20(uVar5);
            iVar3 = -1;
            if (cVar2 != '\0') {
              lVar6 = rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(cur_game + 0x870),uVar5);
              iVar3 = (int)((ulong)(*(long *)(lVar6 + 0x298) - *(long *)(lVar6 + 0x290)) >> 2);
            }
          }
          else {
            iVar3 = Operation::evaluate_param(this,(longlong *)param_2,aiStack_28 + 1,aiStack_28);
          }
        }
      }
    }
    bVar1 = unaff_EBX < iVar3;
  }
LAB_0102a725:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar1;
}

