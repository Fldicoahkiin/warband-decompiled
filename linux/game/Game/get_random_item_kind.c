// Game::get_random_item_kind(int, int, int, int)  Linux 0x105a490

/* Game::get_random_item_kind(int, int, int, int) */

ulong __thiscall
Game::get_random_item_kind(Game *this,int param_1,int param_2,int param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long in_FS_OFFSET;
  float fVar9;
  int local_48;
  undefined1 local_41;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    lVar7 = item_kinds;
    if (num_item_kinds < 2) {
      lVar8 = 0;
      uVar6 = 0;
    }
    else {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar6 = (ulong)(int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)num_item_kinds);
      lVar8 = uVar6 * 0xd28;
    }
    Item::assign_item_kind((Item *)&local_48,(int)uVar6);
    uVar1 = *(ulong *)(item_kinds + lVar8 + 0xcb0);
    if ((((uVar1 & 0x10000) == 0) || ((uVar1 & 0x1000) != 0)) ||
       ((uVar2 = (uint)uVar1 & 0xff, param_1 != uVar2 &&
        (((param_2 != uVar2 && (param_3 != uVar2)) && (param_4 != uVar2)))))) {
      fVar9 = 1.0;
      uVar6 = 0xffffffff;
      goto LAB_0105a56e;
    }
    fVar9 = ((float)*(int *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8) +
                            0x2e8) * 30.0 + 200.0) /
            ((float)*(int *)(item_kinds + lVar8 + 0xcc0) + 200.0);
    if (3 < uVar2 - 0xc) {
      if (*(byte *)(lVar7 + 0xcb0 + lVar8) - 2 < 3) {
        iVar3 = Item::strike_damage((Item *)&local_48,1);
        iVar4 = Item::strike_damage((Item *)&local_48,0);
        if (iVar3 < iVar4) {
          iVar3 = iVar4;
        }
        if (iVar3 < 0xb) {
          fVar9 = 0.0;
        }
      }
      goto LAB_0105a56e;
    }
    if (local_48 < 0) {
      iVar3 = 0;
      goto LAB_0105a723;
    }
    lVar7 = item_kinds + (long)local_48 * 0xd28;
    iVar4 = *(int *)(lVar7 + 0xce8);
    if (iVar4 == 0) goto LAB_0105a700;
    switch(local_41) {
    case 1:
      iVar4 = iVar4 + -4;
      break;
    case 2:
    case 0x15:
      iVar4 = iVar4 + -3;
      goto joined_r0x0105a7d8;
    case 5:
    case 0x16:
      iVar4 = iVar4 + -2;
      goto joined_r0x0105a7d8;
    case 7:
      iVar4 = iVar4 + -1;
      break;
    case 0x12:
    case 0x1a:
      iVar4 = iVar4 + 3;
      goto joined_r0x0105a7d8;
    case 0x18:
      iVar4 = iVar4 + 1;
      break;
    case 0x19:
      iVar4 = iVar4 + 2;
      break;
    case 0x1b:
      iVar4 = iVar4 + 4;
      break;
    case 0x1d:
      iVar4 = iVar4 + 6;
    }
joined_r0x0105a7d8:
    iVar3 = 0;
    if (-1 < iVar4) {
LAB_0105a700:
      iVar3 = iVar4;
    }
    iVar4 = *(int *)(lVar7 + 0xce0);
    if (iVar4 == 0) {
LAB_0105a723:
      iVar4 = 0;
LAB_0105a726:
      iVar5 = Item::body_armor((Item *)&local_48);
      if (iVar4 < iVar5) {
LAB_0105a781:
        if (iVar3 < iVar5) {
          iVar3 = iVar5;
        }
      }
      else if (iVar3 < iVar4) {
        iVar3 = iVar4;
      }
    }
    else {
      switch(local_41) {
      case 1:
        iVar4 = iVar4 + -4;
        break;
      case 2:
      case 0x15:
        iVar4 = iVar4 + -3;
        break;
      case 5:
      case 0x16:
        iVar4 = iVar4 + -2;
        break;
      case 7:
        iVar4 = iVar4 + -1;
        break;
      case 0x12:
      case 0x1a:
        iVar4 = iVar4 + 3;
        break;
      case 0x18:
        iVar4 = iVar4 + 1;
        break;
      case 0x19:
        iVar4 = iVar4 + 2;
        break;
      case 0x1b:
        iVar4 = iVar4 + 4;
        break;
      case 0x1d:
        iVar4 = iVar4 + 6;
      }
      if (-1 < iVar4) goto LAB_0105a726;
      iVar5 = Item::body_armor((Item *)&local_48);
      if (0 < iVar5) goto LAB_0105a781;
    }
    if (iVar3 < 5) {
      fVar9 = 0.0;
    }
LAB_0105a56e:
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    if (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar9) && ((int)uVar6 != -1))
    {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar6 & 0xffffffff;
    }
  } while( true );
}

