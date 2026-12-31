// FUN_01080380  Linux 0x1080380

void FUN_01080380(Agent *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long in_FS_OFFSET;
  float local_24;
  long local_20;
  
  uVar4 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar3) {
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while ((iVar1 == 0 && (uVar4 = uVar4 + 1, uVar4 != uVar3))) {
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar4 >> 4]
                      + 8);
    }
  }
  uVar5 = 0;
LAB_010803c2:
  do {
    cVar2 = (char)uVar5;
    if ((int)uVar3 <= (int)uVar4) {
LAB_0108045f:
      if ((cVar2 != '\0') || (cVar2 = Agent::enemies_sighted(param_1), cVar2 != '\0')) {
LAB_01080470:
        *(uint *)(param_1 + 0xac8) = *(uint *)(param_1 + 0xac8) | 1;
        *(undefined4 *)(param_1 + 0xac0) = 0;
      }
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    while( true ) {
      if ((char)uVar5 != '\0') goto LAB_01080470;
      cVar2 = Agent::test_agent(param_1,uVar4,0x25,10.0,&local_24);
      if (cVar2 != '\0') {
        uVar5 = *(uint *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8) + 0xac8
                         ) & 1;
      }
      cVar2 = (char)uVar5;
      uVar3 = *(uint *)(cur_mission + 8);
      uVar4 = uVar4 + 1;
      if ((int)uVar3 <= (int)uVar4) break;
      do {
        if (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) != 0)
        goto LAB_010803c2;
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar3);
      if ((int)uVar3 <= (int)uVar4) goto LAB_0108045f;
    }
  } while( true );
}

