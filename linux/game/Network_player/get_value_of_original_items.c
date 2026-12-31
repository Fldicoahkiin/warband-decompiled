// Network_player::get_value_of_original_items() const  Linux 0x1075b40

/* Network_player::get_value_of_original_items() const */

int __thiscall Network_player::get_value_of_original_items(Network_player *this)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  
  lVar5 = cur_mission;
  lVar4 = item_kinds;
  iVar8 = 0;
  uVar1 = *(uint *)(this + 0xf384);
  plVar3 = *(long **)(cur_mission + 0x28);
  lVar12 = (ulong)(uVar1 & 0xf) * 0x94c0 + plVar3[uVar1 >> 4];
  piVar13 = (int *)(lVar12 + 0x9a4);
  pcVar9 = (char *)(lVar12 + 0x9f4);
  do {
    iVar11 = *piVar13;
    if (((-1 < iVar11) && (*pcVar9 != '\0')) &&
       (cVar6 = item_is_default(this,piVar13), cVar6 == '\0')) {
      iVar8 = iVar8 + *(int *)(lVar4 + 0xcc0 + (long)iVar11 * 0xd28);
    }
    piVar13 = piVar13 + 2;
    pcVar9 = pcVar9 + 1;
  } while ((int *)(lVar12 + 0x9e4) != piVar13);
  uVar2 = *(uint *)(lVar5 + 8);
  if (0 < (int)uVar2) {
    lVar10 = *plVar3;
    uVar7 = 0;
    iVar11 = *(int *)(lVar10 + 8);
    while (iVar11 == 0) {
      uVar7 = uVar7 + 1;
      if (uVar7 == uVar2) {
        return iVar8;
      }
      lVar10 = plVar3[uVar7 >> 4];
      iVar11 = *(int *)(lVar10 + 8 + (ulong)(uVar7 & 0xf) * 0x94c0);
    }
    while ((lVar10 = lVar10 + (ulong)(uVar7 & 0xf) * 0x94c0, *(uint *)(lVar10 + 0x128) != uVar1 ||
           (*(int *)(lVar10 + 0x34) != 1))) {
      uVar7 = uVar7 + 1;
      if ((int)uVar2 <= (int)uVar7) {
        return iVar8;
      }
      while (lVar10 = plVar3[uVar7 >> 4], *(int *)(lVar10 + 8 + (ulong)(uVar7 & 0xf) * 0x94c0) == 0)
      {
        uVar7 = uVar7 + 1;
        if (uVar7 == uVar2) {
          return iVar8;
        }
      }
    }
    uVar1 = *(uint *)(lVar12 + 0x120);
    if (((uVar1 == uVar7) ||
        (((iVar11 = *(int *)(lVar5 + 0xc), (int)uVar7 < iVar11 && (*(int *)(lVar10 + 8) != 0)) &&
         (((int)uVar1 < 0 ||
          ((iVar11 <= (int)uVar1 ||
           (*(int *)((ulong)(uVar1 & 0xf) * 0x94c0 + plVar3[uVar1 >> 4] + 8) == 0)))))))) &&
       (-1 < *(int *)(lVar12 + 0x9e4))) {
      iVar8 = iVar8 + *(int *)(lVar4 + 0xcc0 + (long)*(int *)(lVar12 + 0x9e4) * 0xd28);
    }
  }
  return iVar8;
}

