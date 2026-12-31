// Agent::get_defend_action(int const&, int&, int&) const  Windows 0x4a8890

void __thiscall FUN_004a8890(void *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  iVar1 = *(int *)((int)param_1 + 0x830);
  uVar5 = 0;
  local_8 = 0;
  piVar3 = (int *)0x0;
  if ((-1 < iVar1) && (-1 < *(int *)((int)param_1 + iVar1 * 8 + 0x7d4))) {
    piVar3 = (int *)((int)param_1 + iVar1 * 8 + 0x7d4);
  }
  iVar6 = -1;
  if (piVar3 != (int *)0x0) {
    iVar6 = *piVar3;
    local_4 = piVar3[1];
    if (((-1 < iVar6) && (*(int *)((int)param_1 + iVar1 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar6 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar6 = iVar6 + 1;
    }
    if (iVar6 != -1) {
      local_8 = *(int *)(iVar6 * 0xc38 + 0xbd8 + DAT_008b8554);
      uVar5 = *(uint *)(iVar6 * 0xc38 + 0xbdc + DAT_008b8554);
    }
  }
  piVar3 = (int *)FUN_004a38d0(param_1,&local_8,1);
  if (0 < *piVar3) {
    *param_3 = 0x13f;
    *param_4 = 0x140;
    return;
  }
  if (iVar6 < 1) {
    *param_3 = 0x136;
    *param_4 = 0x137;
    return;
  }
  uVar2 = *param_2;
  uVar4 = uVar5 & 0x100;
  if ((uVar2 & 0x10000) == 0) {
    if ((uVar2 & 0x2000) == 0) {
      if ((uVar2 & 0x4000) == 0) {
        if (uVar4 != 0) {
          *param_3 = 0x15d;
          *param_4 = 0x15e;
          return;
        }
        if ((uVar5 & 0x1000) != 0) {
          *param_3 = 0x149;
          *param_4 = 0x14a;
          return;
        }
        if ((uVar5 & 0x10000) != 0) {
          *param_3 = 0x171;
          *param_4 = 0x172;
        }
      }
      else {
        if (uVar4 != 0) {
          *param_3 = 0x167;
          *param_4 = 0x168;
          return;
        }
        if ((uVar5 & 0x1000) != 0) {
          *param_3 = 0x153;
          *param_4 = 0x154;
          return;
        }
        if ((uVar5 & 0x10000) != 0) {
          *param_3 = 0x17b;
          *param_4 = 0x17c;
          return;
        }
      }
    }
    else {
      if (uVar4 != 0) {
        *param_3 = 0x162;
        *param_4 = 0x163;
        return;
      }
      if ((uVar5 & 0x1000) != 0) {
        *param_3 = 0x14e;
        *param_4 = 0x14f;
        return;
      }
      if ((uVar5 & 0x10000) != 0) {
        *param_3 = 0x176;
        *param_4 = 0x177;
        return;
      }
    }
  }
  else {
    if (uVar4 != 0) {
      *param_3 = 0x158;
      *param_4 = 0x159;
      return;
    }
    if ((uVar5 & 0x1000) != 0) {
      *param_3 = 0x144;
      *param_4 = 0x145;
      return;
    }
    if ((uVar5 & 0x10000) != 0) {
      *param_3 = 0x16c;
      *param_4 = 0x16d;
      return;
    }
  }
  return;
}

