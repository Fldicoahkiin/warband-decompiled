// Agent::get_attack_action_melee(int, int, int&, int&) const  macOS 0x100a8c55e

void FUN_100a8c55e(long param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  
  *param_4 = 0xffffffff;
  *param_5 = 0xffffffff;
  uVar5 = *param_2;
  iVar2 = FUN_100a6fa64(param_1,uVar5);
  if (iVar2 != -1) {
    uVar3 = *(uint *)(DAT_1028261e8 + 0xcb8 + (long)iVar2 * 0xd28) & 0xff000;
    if (0x1ffff < uVar3) {
      if (uVar3 < 0x40000) {
        if (uVar3 == 0x20000) {
          uVar5 = 0xbd;
          uVar6 = 0xbc;
        }
        else {
          if (uVar3 != 0x30000) {
            return;
          }
          uVar5 = 0xbf;
          uVar6 = 0xbe;
        }
      }
      else if (uVar3 == 0x40000) {
        uVar5 = 0xbb;
        uVar6 = 0xba;
      }
      else if (uVar3 == 0x70000) {
        bVar7 = *(char *)(param_1 + 0x138) == '\0';
        uVar6 = 0x1d7;
        if (bVar7) {
          uVar6 = 0xc2;
        }
        uVar5 = 0x1d8;
        if (bVar7) {
          uVar5 = 0xc3;
        }
      }
      else {
        if (uVar3 != 0x80000) {
          return;
        }
        uVar5 = 0xc6;
        uVar6 = 0xc5;
      }
LAB_100a8c80c:
      *param_4 = uVar6;
      *param_5 = uVar5;
      return;
    }
    if (0x3fff < uVar3) {
      if (uVar3 == 0x4000) {
        uVar5 = 0xb7;
        uVar6 = 0xb6;
      }
      else {
        if (uVar3 != 0x10000) {
          return;
        }
        uVar5 = 0xc1;
        uVar6 = 0xc0;
      }
      goto LAB_100a8c80c;
    }
    if (uVar3 != 0) {
      if (uVar3 != 0x1000) {
        return;
      }
      uVar5 = 0xb3;
      uVar6 = 0xb2;
      goto LAB_100a8c80c;
    }
  }
  uVar3 = *param_3;
  *param_4 = 0xffffffff;
  *param_5 = 0xffffffff;
  iVar2 = FUN_100a6fa64(param_1,uVar5);
  if (iVar2 == -1) {
    if (uVar3 < 4) {
      uVar5 = *(undefined4 *)(&DAT_100b4d2d0 + (long)(int)uVar3 * 4);
      uVar6 = *(undefined4 *)(&DAT_100b4d2e0 + (long)(int)uVar3 * 4);
    }
    else {
      uVar6 = 0xc9;
      uVar5 = 200;
    }
    *param_4 = uVar5;
    *param_5 = uVar6;
    return;
  }
  iVar4 = FUN_100a6fa64(param_1,1);
  uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb8 + (long)iVar2 * 0xd28);
  if (*(int *)(param_1 + 0x120) == -1) {
    if (uVar3 == 0) {
      if (((uVar1 & 0x10) != 0) && (iVar4 == -1)) {
        *param_4 = 0xe6;
        *param_5 = 0xe7;
        return;
      }
      if ((uVar1 & 0x100) != 0 && iVar4 == -1) {
        *param_4 = 0x127;
        *param_5 = 0x128;
        return;
      }
      if ((uVar1 & 1) != 0) {
        *param_4 = 0xf0;
        *param_5 = 0xf1;
        return;
      }
      if ((uVar1 & 0x4000000) == 0) {
        if ((uVar1 >> 0x37 & 1) == 0) {
          return;
        }
        *param_4 = 0x1e9;
        *param_5 = 0x1ea;
        return;
      }
      goto LAB_100a8c7b3;
    }
    if (uVar3 != 3) {
      if (uVar3 == 2) {
        if (((char)uVar1 < '\0') && (iVar4 == -1)) {
          *param_4 = 0xe1;
          *param_5 = 0xe2;
          return;
        }
        if ((uVar1 & 0x800) != 0 && iVar4 == -1) {
          *param_4 = 300;
          *param_5 = 0x12d;
          return;
        }
        if ((uVar1 & 8) == 0) {
          return;
        }
        *param_4 = 0x104;
        *param_5 = 0x105;
        return;
      }
      if (uVar3 != 1) {
        return;
      }
      if (((uVar1 & 0x40) != 0) && (iVar4 == -1)) {
        *param_4 = 0xdc;
        *param_5 = 0xdd;
        return;
      }
      if ((uVar1 & 0x400) != 0 && iVar4 == -1) {
        *param_4 = 0x131;
        *param_5 = 0x132;
        return;
      }
      if ((uVar1 & 4) == 0) {
        return;
      }
      *param_4 = 0xff;
      *param_5 = 0x100;
      return;
    }
    bVar7 = iVar4 == -1;
    if (((uVar1 & 0x20) != 0) && (bVar7)) {
      *param_4 = 0xeb;
      *param_5 = 0xec;
      return;
    }
    if ((uVar1 & 0x200) != 0 && bVar7) {
      *param_4 = 0x122;
      *param_5 = 0x123;
      return;
    }
    if ((uVar1 & 2) == 0) {
      if ((uVar1 >> 0x35 & 1) != 0 && bVar7) {
        *param_4 = 0x1de;
        *param_5 = 0x1df;
        return;
      }
      if ((uVar1 >> 0x36 & 1) == 0) {
        return;
      }
      *param_4 = 0x1e4;
      *param_5 = 0x1e5;
      return;
    }
  }
  else {
    if (uVar3 == 0) {
      if ((uVar1 & 1) != 0) {
        *param_4 = 0xf5;
        *param_5 = 0xf6;
        return;
      }
      if ((uVar1 & 0x4000000) == 0) {
        return;
      }
LAB_100a8c7b3:
      *param_4 = 0xfa;
      *param_5 = 0xfb;
      return;
    }
    if (uVar3 == 1) {
      if ((uVar1 & 0x800000) == 0) {
        return;
      }
      if ((uVar1 >> 0x34 & 1) == 0) {
        *param_4 = 0x10e;
        *param_5 = 0x10f;
        return;
      }
      *param_4 = 0x118;
      *param_5 = 0x119;
      return;
    }
    if (uVar3 != 3) {
      if (uVar3 != 2) {
        return;
      }
      if ((uVar1 & 0x1000000) == 0) {
        return;
      }
      if ((uVar1 >> 0x34 & 1) == 0) {
        *param_4 = 0x113;
        *param_5 = 0x114;
        return;
      }
      *param_4 = 0x11d;
      *param_5 = 0x11e;
      return;
    }
    if ((uVar1 & 2) == 0) {
      return;
    }
  }
  *param_4 = 0x109;
  *param_5 = 0x10a;
  return;
}

