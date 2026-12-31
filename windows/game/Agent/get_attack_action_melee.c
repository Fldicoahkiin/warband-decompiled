// Agent::get_attack_action_melee(int, int, int&, int&) const  Windows 0x4a7f10

void __thiscall
FUN_004a7f10(void *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_8 [2];
  
  *param_4 = 0xffffffff;
  *param_5 = 0xffffffff;
  FUN_004a38d0(param_1,local_8,param_2);
  iVar3 = local_8[0];
  if (local_8[0] == -1) {
    if (param_3 == 2) {
      *param_4 = 0xcd;
      *param_5 = 0xce;
      return;
    }
    if (param_3 == 3) {
      *param_4 = 0xd2;
      *param_5 = 0xd3;
      return;
    }
    if (param_3 == 0) {
      *param_4 = 0xd7;
      *param_5 = 0xd8;
      return;
    }
    *param_4 = 200;
    *param_5 = 0xc9;
    return;
  }
  FUN_004a38d0(param_1,local_8,1);
  bVar5 = local_8[0] == -1;
  uVar1 = *(uint *)(iVar3 * 0xc38 + 0xbd8 + DAT_008b8554);
  uVar2 = *(uint *)(iVar3 * 0xc38 + 0xbdc + DAT_008b8554);
  if (*(int *)((int)param_1 + 0x114) == -1) {
    if (param_3 == 0) {
      if (((uVar1 & 0x10) != 0) && (bVar5)) {
        *param_4 = 0xe6;
        *param_5 = 0xe7;
        return;
      }
      uVar4 = uVar1 & 0x100;
      if ((uVar4 != 0) && (bVar5)) {
        *param_4 = 0x127;
        *param_5 = 0x128;
        return;
      }
      if (((uVar1 & 1) != 0) && ((uVar4 == 0 || (!bVar5)))) {
        *param_4 = 0xf0;
        *param_5 = 0xf1;
        return;
      }
      if (((uVar1 & 0x4000000) != 0) && ((uVar4 == 0 || (!bVar5)))) {
        *param_4 = 0xfa;
        *param_5 = 0xfb;
        return;
      }
      if ((uVar2 & 0x800000) != 0) {
        *param_4 = 0x1e9;
        *param_5 = 0x1ea;
        return;
      }
    }
    else if (param_3 == 1) {
      if (((uVar1 & 0x40) != 0) && (bVar5)) {
        *param_4 = 0xdc;
        *param_5 = 0xdd;
        return;
      }
      if (((uVar1 & 0x400) != 0) && (bVar5)) {
        *param_4 = 0x131;
        *param_5 = 0x132;
        return;
      }
      if ((uVar1 & 4) != 0) {
        *param_4 = 0xff;
        *param_5 = 0x100;
        return;
      }
    }
    else if (param_3 == 2) {
      if (((uVar1 & 0x80) != 0) && (bVar5)) {
        *param_4 = 0xe1;
        *param_5 = 0xe2;
        return;
      }
      if (((uVar1 & 0x800) != 0) && (bVar5)) {
        *param_4 = 300;
        *param_5 = 0x12d;
        return;
      }
      if ((uVar1 & 8) != 0) {
        *param_4 = 0x104;
        *param_5 = 0x105;
        return;
      }
    }
    else if (param_3 == 3) {
      if (((uVar1 & 0x20) != 0) && (bVar5)) {
        *param_4 = 0xeb;
        *param_5 = 0xec;
        return;
      }
      if (((uVar1 & 0x200) != 0) && (bVar5)) {
        *param_4 = 0x122;
        *param_5 = 0x123;
        return;
      }
      if ((uVar1 & 2) != 0) {
LAB_004a8411:
        *param_4 = 0x109;
        *param_5 = 0x10a;
        return;
      }
      if (((uVar2 & 0x200000) != 0) && (bVar5)) {
        *param_4 = 0x1de;
        *param_5 = 0x1df;
        return;
      }
      if ((uVar2 & 0x400000) != 0) {
        *param_4 = 0x1e4;
        *param_5 = 0x1e5;
        return;
      }
    }
  }
  else if (param_3 == 0) {
    if ((uVar1 & 1) != 0) {
      *param_4 = 0xf5;
      *param_5 = 0xf6;
      return;
    }
    if ((uVar1 & 0x4000000) != 0) {
      *param_4 = 0xfa;
      *param_5 = 0xfb;
      return;
    }
  }
  else if (param_3 == 2) {
    if ((uVar1 & 0x1000000) != 0) {
      if ((uVar2 & 0x100000) == 0) {
        *param_4 = 0x113;
        *param_5 = 0x114;
        return;
      }
      *param_4 = 0x11d;
      *param_5 = 0x11e;
      return;
    }
  }
  else if (param_3 == 1) {
    if ((uVar1 & 0x800000) != 0) {
      if ((uVar2 & 0x100000) == 0) {
        *param_4 = 0x10e;
        *param_5 = 0x10f;
        return;
      }
      *param_4 = 0x118;
      *param_5 = 0x119;
      return;
    }
  }
  else if ((param_3 == 3) && ((uVar1 & 2) != 0)) {
    if ((uVar2 & 0x100000) != 0) goto LAB_004a8411;
    *param_4 = 0x109;
    *param_5 = 0x10a;
  }
  return;
}

