// Mission::fix_mission_objects_visibility()  Linux 0x1006be0

/* Mission::fix_mission_objects_visibility() */

void __thiscall Mission::fix_mission_objects_visibility(Mission *this)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  
  if (rgl_config._196_4_ != 0) {
    if (*(long *)(this + 0xdad8) != 0) {
      bVar8 = false;
      if (*(int *)(cur_game + 0x197f0) == 0) {
        bVar8 = *(int *)(cur_game + 0x19634) != 0;
      }
      *(bool *)(*(long *)(this + 0xdad8) + 0x170) = bVar8;
    }
    lVar5 = cur_game;
    lVar4 = mob_kinds;
    uVar1 = *(uint *)(this + 0xd990);
    if (0 < (int)uVar1) {
      plVar3 = *(long **)(this + 0xd9b0);
      uVar6 = 0;
      lVar7 = *plVar3;
      iVar2 = *(int *)(lVar7 + 8);
      while (iVar2 == 0) {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar1) {
          return;
        }
        lVar7 = plVar3[uVar6 >> 4];
        iVar2 = *(int *)(lVar7 + 8 + (ulong)(uVar6 & 0xf) * 0x2b8);
      }
      do {
        lVar7 = lVar7 + (ulong)(uVar6 & 0xf) * 0x2b8;
        iVar2 = *(int *)(lVar7 + 0x1b4);
        if ((iVar2 == 0) || (iVar2 == 10)) {
          if ((*(byte *)(lVar4 + 0x99 + (long)*(int *)(lVar7 + 0x1b8) * 0x118) & 0x40) != 0)
          goto LAB_01006d25;
        }
        else if ((iVar2 == 1) || (iVar2 == 5)) {
LAB_01006d25:
          if ((*(int *)(lVar5 + 0x19634) == 0) || (*(int *)(lVar5 + 0x197f0) != 0)) {
            *(undefined1 *)(*(long *)(lVar7 + 0x268) + 0x170) = 0;
          }
          else {
            *(undefined1 *)(*(long *)(lVar7 + 0x268) + 0x170) = 1;
          }
        }
        uVar6 = uVar6 + 1;
        if ((int)uVar1 <= (int)uVar6) {
          return;
        }
        while (lVar7 = plVar3[uVar6 >> 4], *(int *)(lVar7 + 8 + (ulong)(uVar6 & 0xf) * 0x2b8) == 0)
        {
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar1) {
            return;
          }
        }
      } while( true );
    }
  }
  return;
}

