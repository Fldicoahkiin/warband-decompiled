// Mission::replace_scene_items_with_scene_props(int, int)  Linux 0x105bf10

/* Mission::replace_scene_items_with_scene_props(int, int) */

void __thiscall Mission::replace_scene_items_with_scene_props(Mission *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  rglString *prVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = 0;
  uVar3 = *(uint *)(this + 0xd990);
  if (0 < (int)uVar3) {
    iVar1 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while ((iVar1 == 0 && (uVar2 = uVar2 + 1, uVar2 != uVar3))) {
      iVar1 = *(int *)((ulong)(uVar2 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar2 >> 4] + 8);
    }
  }
LAB_0105bf80:
  do {
    if ((int)uVar3 <= (int)uVar2) {
      return;
    }
    while( true ) {
      lVar6 = *(long *)(this + 0xd9b0);
      lVar7 = (ulong)(uVar2 & 0xf) * 0x2b8;
      lVar5 = lVar7 + *(long *)(lVar6 + (ulong)(uVar2 >> 4) * 8);
      if ((*(int *)(lVar5 + 0x1b4) == 2) && (*(int *)(lVar5 + 0x1b8) == param_1)) {
        prVar4 = (rglString *)((long)param_2 * 0x118 + mob_kinds);
        *(int *)(lVar5 + 0x1b8) = param_2;
        rglString::operator=((rglString *)(lVar5 + 0x1c0),prVar4);
        lVar6 = *(long *)(this + 0xd9b0);
        uVar3 = *(uint *)(this + 0xd990);
        *(undefined4 *)(*(long *)(lVar6 + (ulong)(uVar2 >> 4) * 8) + 0x1b4 + lVar7) = 0;
      }
      uVar2 = uVar2 + 1;
      if (((int)uVar3 <= (int)uVar2) ||
         (*(int *)((ulong)(uVar2 & 0xf) * 0x2b8 + *(long *)(lVar6 + (ulong)(uVar2 >> 4) * 8) + 8) !=
          0)) break;
      do {
        uVar2 = uVar2 + 1;
        if (uVar2 == uVar3) goto LAB_0105bf80;
      } while (*(int *)((ulong)(uVar2 & 0xf) * 0x2b8 + *(long *)(lVar6 + (ulong)(uVar2 >> 4) * 8) +
                       8) == 0);
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
    }
  } while( true );
}

