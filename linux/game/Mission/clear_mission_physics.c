// Mission::clear_mission_physics()  Linux 0xfe7ea0

/* Mission::clear_mission_physics() */

void __thiscall Mission::clear_mission_physics(Mission *this)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  
  uVar1 = *(uint *)(this + 8);
  if (0 < (int)uVar1) {
    uVar4 = 0;
    lVar5 = **(long **)(this + 0x28);
    iVar2 = *(int *)(lVar5 + 8);
    while (iVar2 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar1) goto LAB_00fe7f0c;
      lVar5 = (*(long **)(this + 0x28))[uVar4 >> 4];
      iVar2 = *(int *)(lVar5 + 8 + (ulong)(uVar4 & 0xf) * 0x94c0);
    }
    while( true ) {
      *(undefined8 *)(lVar5 + 0x7f0 + (ulong)(uVar4 & 0xf) * 0x94c0) = 0;
      if ((int)uVar1 <= (int)(uVar4 + 1)) break;
      uVar4 = uVar4 + 1;
      while (lVar5 = *(long *)(*(long *)(this + 0x28) + (ulong)(uVar4 >> 4) * 8),
            *(int *)(lVar5 + 8 + (ulong)(uVar4 & 0xf) * 0x94c0) == 0) {
        uVar4 = uVar4 + 1;
        if (uVar4 == uVar1) goto LAB_00fe7f0c;
      }
    }
  }
LAB_00fe7f0c:
  lVar5 = *(long *)this;
  if ((lVar5 != 0) && (plVar6 = *(long **)(lVar5 + 0xe0), plVar6 < *(long **)(lVar5 + 0xe8))) {
    do {
      lVar3 = *plVar6;
      if ((lVar3 != 0) && (*(long *)(lVar3 + 0x150) != 0)) {
        *(undefined8 *)(lVar3 + 0x150) = 0;
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 < *(long **)(lVar5 + 0xe8));
  }
  if (DAT_031143c0 == 0) {
    return;
  }
  DAT_031143c0 = 0;
  return;
}

