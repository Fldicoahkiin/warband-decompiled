// Party::sort_heroes()  Linux 0xe6c830

/* Party::sort_heroes() */

void __thiscall Party::sort_heroes(Party *this)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  iVar5 = *(int *)(this + 0x278);
  if (0 < iVar5) {
    lVar2 = *(long *)(this + 0x260);
    if ((*(byte *)(lVar2 + 8) & 1) == 0) {
      puVar3 = (uint *)(lVar2 + 0x28);
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar5) goto LAB_00e6c874;
        uVar1 = *puVar3;
        puVar3 = puVar3 + 8;
      } while ((uVar1 & 1) == 0);
      iVar5 = iVar4;
LAB_00e6c874:
      lVar6 = 0;
      iVar4 = 0;
      while( true ) {
        if ((*(byte *)((long)*(int *)(lVar2 + 4 + lVar6 * 0x20) * 0x1070 +
                       *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) != 0) {
          if (iVar4 != (int)lVar6) {
            replace_stacks_with_shifting_down(this,iVar4,(int)lVar6);
          }
          iVar4 = iVar4 + 1;
        }
        lVar6 = lVar6 + 1;
        if (iVar5 <= (int)lVar6) break;
        lVar2 = *(long *)(this + 0x260);
      }
      if (*(int *)(this + 0x278) <= iVar5) {
        return;
      }
      lVar2 = *(long *)(this + 0x260);
    }
    else {
      iVar5 = 0;
    }
    lVar6 = (long)iVar5 << 5;
    iVar4 = iVar5;
    while( true ) {
      if ((*(byte *)((long)*(int *)(lVar2 + 4 + lVar6) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                    0x268) & 0x10) != 0) {
        if (iVar5 != iVar4) {
          replace_stacks_with_shifting_down(this,iVar4,iVar5);
        }
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x20;
      if (*(int *)(this + 0x278) <= iVar5) break;
      lVar2 = *(long *)(this + 0x260);
    }
  }
  return;
}

