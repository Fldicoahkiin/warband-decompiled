// Mission::add_item_armor(Item&, int*)  Linux 0x1006d70

/* Mission::add_item_armor(Item&, int*) */

void Mission::add_item_armor(Item *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = item_kinds;
  if (*(int *)param_1 < 0) {
    return;
  }
  iVar2 = *(int *)(item_kinds + 0xce0 + (long)*(int *)param_1 * 0xd28);
  if (iVar2 == 0) {
LAB_01006d99:
    iVar3 = iVar2;
  }
  else {
    switch(param_1[7]) {
    case (Item)0x1:
      iVar2 = iVar2 + -4;
      break;
    case (Item)0x2:
    case (Item)0x15:
      iVar2 = iVar2 + -3;
      break;
    case (Item)0x5:
    case (Item)0x16:
      iVar2 = iVar2 + -2;
      break;
    case (Item)0x7:
      iVar2 = iVar2 + -1;
      break;
    case (Item)0x12:
    case (Item)0x1a:
      iVar2 = iVar2 + 3;
      break;
    case (Item)0x18:
      iVar2 = iVar2 + 1;
      break;
    case (Item)0x19:
      iVar2 = iVar2 + 2;
      break;
    case (Item)0x1b:
      iVar2 = iVar2 + 4;
      break;
    case (Item)0x1d:
      iVar2 = iVar2 + 6;
    }
    iVar3 = 0;
    if (-1 < iVar2) goto LAB_01006d99;
  }
  *param_2 = *param_2 + iVar3;
  iVar2 = Item::body_armor(param_1);
  param_2[1] = param_2[1] + iVar2;
  if (*(int *)param_1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = *(int *)(lVar1 + 0xce8 + (long)*(int *)param_1 * 0xd28);
    if (iVar3 != 0) {
      switch(param_1[7]) {
      case (Item)0x1:
        iVar3 = iVar3 + -4;
        break;
      case (Item)0x2:
      case (Item)0x15:
        iVar3 = iVar3 + -3;
        break;
      case (Item)0x5:
      case (Item)0x16:
        iVar3 = iVar3 + -2;
        break;
      case (Item)0x7:
        iVar3 = iVar3 + -1;
        break;
      case (Item)0x12:
      case (Item)0x1a:
        iVar3 = iVar3 + 3;
        break;
      case (Item)0x18:
        iVar3 = iVar3 + 1;
        break;
      case (Item)0x19:
        iVar3 = iVar3 + 2;
        break;
      case (Item)0x1b:
        iVar3 = iVar3 + 4;
        break;
      case (Item)0x1d:
        iVar3 = iVar3 + 6;
      }
      iVar2 = 0;
      if (iVar3 < 0) goto LAB_01006df0;
    }
    iVar2 = iVar3;
  }
LAB_01006df0:
  param_2[2] = param_2[2] + iVar2;
  return;
}

