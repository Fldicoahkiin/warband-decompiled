// FUN_1008f2ee8  macOS 0x1008f2ee8

void FUN_1008f2ee8(long param_1,long param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(long *)(param_2 + 0x28) != *(long *)(param_2 + 0x20)) {
    *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x20);
  }
  *(undefined8 *)(param_1 + 0xcef4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xceec) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xcee4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd48c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd484) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd47c) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xd494) = 0;
  if (DAT_102822d79 != '\0') {
    uVar1 = FUN_1008f337e(param_2,param_1 + 0xca30);
    *(undefined4 *)(param_1 + 0xcee0) = uVar1;
    *(undefined4 *)(param_1 + 0xcaec) = 0xffffffff;
    if (*(int *)(param_1 + 0xcaf4) < 5) {
      *(undefined4 *)(param_1 + 0xcaf4) = 5;
    }
    if (DAT_10146526c != 0) {
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xcfc8);
      *(undefined4 *)(param_1 + 0xd47c) = uVar1;
      *(undefined4 *)(param_1 + 0xd074) = *(undefined4 *)(param_1 + 0xcee0);
      if (*(int *)(param_1 + 0xd08c) < 1) {
        *(undefined4 *)(param_1 + 0xd08c) = 1;
      }
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xd090);
      *(undefined4 *)(param_1 + 0xd480) = uVar1;
      *(undefined4 *)(param_1 + 0xd13c) = *(undefined4 *)(param_1 + 0xd47c);
      if (*(int *)(param_1 + 0xd154) < 1) {
        *(undefined4 *)(param_1 + 0xd154) = 1;
      }
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xd158);
      *(undefined4 *)(param_1 + 0xd484) = uVar1;
      *(undefined4 *)(param_1 + 0xd204) = *(undefined4 *)(param_1 + 0xd480);
      if (*(int *)(param_1 + 0xd21c) < 1) {
        *(undefined4 *)(param_1 + 0xd21c) = 1;
      }
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xd220);
      *(undefined4 *)(param_1 + 0xd488) = uVar1;
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xd2e8);
      *(undefined4 *)(param_1 + 0xd48c) = uVar1;
      *(undefined4 *)(param_1 + 0xd2cc) = *(undefined4 *)(param_1 + 0xd484);
      if (*(int *)(param_1 + 0xd2e4) < 1) {
        *(undefined4 *)(param_1 + 0xd2e4) = 1;
        *(undefined4 *)(param_1 + 0xd2dc) = uVar1;
LAB_1008f3089:
        *(undefined4 *)(param_1 + 0xd2e4) = 5;
      }
      else {
        *(undefined4 *)(param_1 + 0xd2dc) = uVar1;
        if (*(int *)(param_1 + 0xd2e4) < 5) goto LAB_1008f3089;
      }
      *(undefined4 *)(param_1 + 0xd394) = *(undefined4 *)(param_1 + 0xd484);
      if (*(int *)(param_1 + 0xd3ac) < 1) {
        *(undefined4 *)(param_1 + 0xd3ac) = 1;
        *(undefined4 *)(param_1 + 0xd3a4) = *(undefined4 *)(param_1 + 0xd488);
      }
      else {
        *(undefined4 *)(param_1 + 0xd3a4) = *(undefined4 *)(param_1 + 0xd488);
        if (4 < *(int *)(param_1 + 0xd3ac)) goto LAB_1008f30d6;
      }
      *(undefined4 *)(param_1 + 0xd3ac) = 5;
    }
LAB_1008f30d6:
    uVar1 = FUN_1008f337e(param_2,param_1 + 0xcaf8);
    *(undefined4 *)(param_1 + 0xcee4) = uVar1;
    *(undefined4 *)(param_1 + 0xcba4) = *(undefined4 *)(param_1 + 0xcee0);
    iVar2 = *(int *)(param_1 + 0xcbbc);
    if (iVar2 < 1) {
      *(undefined4 *)(param_1 + 0xcbbc) = 1;
      iVar2 = 1;
    }
    if (DAT_10146526c == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0xd488 + (long)*(int *)(param_1 + 0xd494) * 4);
    }
    *(undefined4 *)(param_1 + 0xcbb4) = uVar1;
    if (iVar2 < 5) {
      *(undefined4 *)(param_1 + 0xcbbc) = 5;
    }
    uVar1 = FUN_1008f337e(param_2,param_1 + 0xcbc0);
    *(undefined4 *)(param_1 + 0xcee8) = uVar1;
    *(undefined4 *)(param_1 + 0xcc6c) = *(undefined4 *)(param_1 + 0xcee4);
    if (*(int *)(param_1 + 0xcc84) < 1) {
      *(undefined4 *)(param_1 + 0xcc84) = 1;
    }
    uVar1 = FUN_1008f337e(param_2,param_1 + 0xcc88);
    *(undefined4 *)(param_1 + 0xceec) = uVar1;
    *(undefined4 *)(param_1 + 0xcd34) = *(undefined4 *)(param_1 + 0xcee8);
    if (*(int *)(param_1 + 0xcd4c) < 1) {
      *(undefined4 *)(param_1 + 0xcd4c) = 1;
    }
    *(undefined4 *)(param_1 + 0xcef8) = uVar1;
    if (DAT_101465268 == 2) {
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xcd50);
      *(undefined4 *)(param_1 + 0xcef0) = uVar1;
      *(undefined4 *)(param_1 + 0xcdfc) = *(undefined4 *)(param_1 + 0xceec);
      if (*(int *)(param_1 + 0xce14) < 1) {
        *(undefined4 *)(param_1 + 0xce14) = 1;
      }
      uVar1 = FUN_1008f337e(param_2,param_1 + 0xce18);
      *(undefined4 *)(param_1 + 0xcef4) = uVar1;
      *(undefined4 *)(param_1 + 0xcec4) = *(undefined4 *)(param_1 + 0xcef0);
      if (*(int *)(param_1 + 0xcedc) < 1) {
        *(undefined4 *)(param_1 + 0xcedc) = 1;
      }
      *(undefined4 *)(param_1 + 0xcef8) = uVar1;
    }
  }
  if (param_3 != '\0') {
    uVar1 = FUN_1008f337e(param_2,param_1 + 0xcf00);
    *(undefined4 *)(param_1 + 0xd478) = uVar1;
    if (DAT_102822d79 == '\0') {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0xcee0);
    }
    *(undefined4 *)(param_1 + 0xcfac) = uVar1;
    if (*(int *)(param_1 + 0xcfc4) < 1) {
      *(undefined4 *)(param_1 + 0xcfc4) = 1;
      *(undefined4 *)(param_1 + 0xcfb0) = 0xfffffffd;
    }
    else {
      *(undefined4 *)(param_1 + 0xcfb0) = 0xfffffffd;
      if (*(int *)(param_1 + 0xcfc4) != 1) goto LAB_1008f3297;
    }
    *(undefined4 *)(param_1 + 0xcfc4) = 2;
  }
LAB_1008f3297:
  *(undefined4 *)(param_1 + 0xd45c) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0xd460) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0xd464) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0xd468) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0xd46c) = 0xfffffffe;
  uVar1 = FUN_1008f337e(param_2,param_1 + 0xd3b0);
  *(undefined4 *)(param_1 + 0xd490) = uVar1;
  *(undefined4 *)(param_1 + 0xd45c) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0xd474);
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0xd474) = 1;
    iVar2 = 1;
  }
  if (DAT_102822d79 != '\0') {
    *(undefined4 *)(param_1 + 0xd460) = *(undefined4 *)(param_1 + 0xcef8);
    if (iVar2 < 2) {
      *(undefined4 *)(param_1 + 0xd474) = 2;
      iVar2 = 2;
    }
    if (DAT_10146526c == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0xd488 + (long)*(int *)(param_1 + 0xd494) * 4);
    }
    *(undefined4 *)(param_1 + 0xd464) = uVar1;
    if (iVar2 < 3) {
      *(undefined4 *)(param_1 + 0xd474) = 3;
      iVar2 = 3;
    }
  }
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0xd46c) = 0xfffffffd;
    if (iVar2 < 5) {
      *(undefined4 *)(param_1 + 0xd474) = 5;
    }
    *(undefined4 *)(param_1 + 0xd468) = *(undefined4 *)(param_1 + 0xd478);
  }
  return;
}

