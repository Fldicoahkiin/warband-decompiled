// Mission::clear_agent_actions()  Linux 0xfe6dc0

/* Mission::clear_agent_actions() */

void __thiscall Mission::clear_agent_actions(Mission *this)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(this + 8);
  if (0 < (int)uVar6) {
    plVar2 = *(long **)(this + 0x28);
    uVar3 = 0;
    iVar1 = *(int *)(*plVar2 + 8);
    while (iVar1 == 0) {
      uVar3 = uVar3 + 1;
      if (uVar3 == uVar6) {
        return;
      }
      iVar1 = *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 + plVar2[uVar3 >> 4] + 8);
    }
    while ((int)uVar3 < (int)uVar6) {
      uVar4 = uVar3 + 1;
      lVar5 = (ulong)(uVar3 & 0xf) * 0x94c0 + plVar2[uVar3 >> 4];
      *(undefined4 *)(lVar5 + 0x9494) = 0;
      *(undefined4 *)(lVar5 + 0x9490) = 0;
      if ((int)uVar4 < (int)uVar6) {
        do {
          if (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + plVar2[uVar4 >> 4] + 8) != 0)
          goto LAB_00fe6e50;
          uVar4 = uVar4 + 1;
          uVar3 = uVar6;
        } while (uVar4 != uVar6);
      }
      else {
LAB_00fe6e50:
        uVar3 = uVar4;
      }
      uVar6 = *(uint *)(this + 8);
    }
  }
  return;
}

