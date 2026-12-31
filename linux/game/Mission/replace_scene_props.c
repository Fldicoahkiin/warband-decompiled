// Mission::replace_scene_props(int, int)  Linux 0x105bdb0

/* Mission::replace_scene_props(int, int) */

void __thiscall Mission::replace_scene_props(Mission *this,int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  rglString *prVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = 0;
  uVar3 = *(uint *)(this + 0xd990);
  if (0 < (int)uVar3) {
    iVar1 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while ((iVar1 == 0 && (uVar4 = uVar4 + 1, uVar4 != uVar3))) {
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar4 >> 4] + 8);
    }
  }
LAB_0105be1c:
  do {
    if ((int)uVar3 <= (int)uVar4) {
      return;
    }
    while( true ) {
      lVar7 = (ulong)(uVar4 & 0xf) * 0x2b8;
      lVar6 = lVar7 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar4 >> 4) * 8);
      iVar1 = *(int *)(lVar6 + 0x1b4);
      if ((iVar1 == 0) || (iVar1 == 10)) {
        cVar2 = rglString::same_as((rglString *)(lVar6 + 0x1c0),
                                   (rglString *)((long)param_1 * 0x118 + mob_kinds));
        if (cVar2 == '\0') {
          uVar3 = *(uint *)(this + 0xd990);
        }
        else {
          prVar5 = (rglString *)((long)param_2 * 0x118 + mob_kinds);
          lVar7 = lVar7 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar4 >> 4) * 8);
          *(int *)(lVar7 + 0x1b8) = param_2;
          rglString::operator=((rglString *)(lVar7 + 0x1c0),prVar5);
          uVar3 = *(uint *)(this + 0xd990);
        }
      }
      uVar4 = uVar4 + 1;
      if ((int)uVar3 <= (int)uVar4) break;
      do {
        if (*(int *)((ulong)(uVar4 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar4 >> 4) * 8) + 8) != 0)
        goto LAB_0105be1c;
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar3);
      if ((int)uVar3 <= (int)uVar4) {
        return;
      }
    }
  } while( true );
}

