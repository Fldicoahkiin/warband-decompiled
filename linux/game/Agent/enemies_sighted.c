// Agent::enemies_sighted()  Linux 0x107ff60

/* Agent::enemies_sighted() */

undefined8 __thiscall Agent::enemies_sighted(Agent *this)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  long in_FS_OFFSET;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = 0;
  uVar4 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar4) {
    uVar5 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar4) goto LAB_01080013;
      iVar1 = *(int *)((ulong)(uVar5 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar5 >> 4]
                      + 8);
    }
    while ((int)uVar5 < (int)uVar4) {
      cVar2 = test_agent(this,uVar5,0x26,300.0,&local_24);
      if ((cVar2 != '\0') &&
         (uVar3 = agent_is_visible(this,uVar5,(rglBody_part *)0x0), (char)uVar3 != '\0'))
      goto LAB_01080015;
      uVar5 = uVar5 + 1;
      uVar4 = *(uint *)(cur_mission + 8);
      if ((int)uVar5 < (int)uVar4) {
        while (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) == 0
              ) {
          uVar5 = uVar5 + 1;
          if (uVar4 == uVar5) goto LAB_01080013;
        }
      }
    }
LAB_01080013:
    uVar3 = 0;
  }
LAB_01080015:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

