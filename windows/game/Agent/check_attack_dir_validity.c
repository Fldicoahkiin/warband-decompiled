// Agent::check_attack_dir_validity(int, int) const  Windows 0x4a8450

undefined4 __thiscall FUN_004a8450(void *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_8 [2];
  
  FUN_004a38d0(param_1,local_8,param_2);
  iVar3 = local_8[0];
  if (local_8[0] == -1) {
    return 1;
  }
  FUN_004a38d0(param_1,local_8,1);
  bVar5 = local_8[0] == -1;
  uVar1 = *(uint *)(iVar3 * 0xc38 + 0xbd8 + DAT_008b8554);
  uVar2 = *(uint *)(iVar3 * 0xc38 + 0xbdc + DAT_008b8554);
  if (*(int *)((int)param_1 + 0x114) == -1) {
    if (param_3 == 0) {
      if ((((((uVar1 & 0x10) != 0) && (bVar5)) || ((uVar4 = uVar1 & 0x100, uVar4 != 0 && (bVar5))))
          || (((uVar1 & 1) != 0 && ((uVar4 == 0 || (!bVar5)))))) ||
         (((uVar1 & 0x4000000) != 0 && ((uVar4 == 0 || (!bVar5)))))) {
        return 1;
      }
      if ((uVar2 & 0x800000) != 0) {
        return 1;
      }
    }
    else if (param_3 == 1) {
      if (((uVar1 & 0x40) != 0) && (bVar5)) {
        return 1;
      }
      if (((uVar1 & 0x400) != 0) && (bVar5)) {
        return 1;
      }
      if ((uVar1 & 4) != 0) {
        return 1;
      }
    }
    else if (param_3 == 2) {
      if (((uVar1 & 0x80) != 0) && (bVar5)) {
        return 1;
      }
      if (((uVar1 & 0x800) != 0) && (bVar5)) {
        return 1;
      }
      if ((uVar1 & 8) != 0) {
        return 1;
      }
    }
    else if (param_3 == 3) {
      if (((uVar1 & 0x20) != 0) && (bVar5)) {
        return 1;
      }
      if (((uVar1 & 0x200) != 0) && (bVar5)) {
        return 1;
      }
      if ((uVar1 & 2) != 0) {
        return 1;
      }
      if (((uVar2 & 0x200000) != 0) && (bVar5)) {
        return 1;
      }
      if ((uVar2 & 0x400000) != 0) {
        return 1;
      }
    }
  }
  else if (param_3 == 0) {
    if ((uVar1 & 1) != 0) {
      return 1;
    }
    if ((uVar1 & 0x4000001) != 0) {
      return 1;
    }
  }
  else if (param_3 == 2) {
    if ((uVar1 & 0x1000000) != 0) {
      return 1;
    }
  }
  else if (param_3 == 1) {
    if ((uVar1 & 0x800000) != 0) {
      return 1;
    }
  }
  else if ((param_3 == 3) && ((uVar1 & 2) != 0)) {
    return 1;
  }
  return 0;
}

