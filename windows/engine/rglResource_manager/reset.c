// rglResource_manager::reset()  Windows 0x43f490

/* WARNING: Removing unreachable block (ram,0x0043f9f0) */
/* WARNING: Removing unreachable block (ram,0x0043f8b2) */
/* WARNING: Removing unreachable block (ram,0x0043f80e) */
/* WARNING: Removing unreachable block (ram,0x0043f7a0) */
/* WARNING: Removing unreachable block (ram,0x0043f732) */
/* WARNING: Removing unreachable block (ram,0x0043f6c4) */
/* WARNING: Removing unreachable block (ram,0x0043f640) */
/* WARNING: Removing unreachable block (ram,0x0043f5e4) */
/* WARNING: Removing unreachable block (ram,0x0043f612) */
/* WARNING: Removing unreachable block (ram,0x0043f68d) */
/* WARNING: Removing unreachable block (ram,0x0043f6fb) */
/* WARNING: Removing unreachable block (ram,0x0043f769) */
/* WARNING: Removing unreachable block (ram,0x0043f7d7) */
/* WARNING: Removing unreachable block (ram,0x0043f845) */
/* WARNING: Removing unreachable block (ram,0x0043f93b) */
/* WARNING: Removing unreachable block (ram,0x0043f9cb) */

void __fastcall FUN_0043f490(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piStack_4;
  
  if ((undefined4 *)param_1[0x14b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x14b])(1);
    param_1[0x14b] = 0;
  }
  if ((undefined4 *)param_1[0x14c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x14c])(1);
    param_1[0x14c] = 0;
  }
  piStack_4 = (int *)param_1[8];
  param_1[0x19a] = 0;
  if (piStack_4 < (int *)param_1[9]) {
    do {
      iVar1 = *piStack_4;
      iVar6 = 0;
      if (0 < *(int *)(iVar1 + 0x98)) {
        do {
          FUN_0043e830();
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar1 + 0x98));
      }
      iVar1 = *piStack_4;
      if (iVar1 != 0) {
        FUN_0043ea00();
        FUN_00624159(iVar1);
      }
      piStack_4 = piStack_4 + 1;
    } while (piStack_4 < (int *)param_1[9]);
  }
  piVar3 = (int *)param_1[0xc];
  if (piVar3 < (int *)param_1[0xd]) {
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      *(undefined4 *)(iVar1 + 0x134) = 0;
    } while (piVar3 < (int *)param_1[0xd]);
  }
  piVar3 = *(int **)param_1[0x139];
  if (piVar3 != (int *)param_1[0x139]) {
    do {
      puVar2 = (undefined4 *)piVar3[2];
      if (puVar2 != (undefined4 *)0x0) {
        if (puVar2[-1] == 0) {
          FUN_00625b52(puVar2 + -1);
        }
        else {
          (**(code **)*puVar2)(3);
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[0x139]);
  }
  piVar3 = (int *)param_1[0x139];
  piVar4 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(undefined4 *)(param_1[0x139] + 4) = param_1[0x139];
  param_1[0x13a] = 0;
  if (piVar4 != (int *)param_1[0x139]) {
    do {
      piVar3 = (int *)*piVar4;
      FUN_00624159(piVar4);
      piVar4 = piVar3;
    } while (piVar3 != (int *)param_1[0x139]);
  }
  if (param_1[8] != param_1[9]) {
    param_1[9] = param_1[8];
  }
  if (param_1[0xc] != param_1[0xd]) {
    param_1[0xd] = param_1[0xc];
  }
  if (param_1[0x10] != param_1[0x11]) {
    param_1[0x11] = param_1[0x10];
  }
  *(undefined1 *)(param_1 + 0x113) = 1;
  _memset(param_1 + 0x13,0,0x400);
  if (param_1[0x115] != param_1[0x116]) {
    param_1[0x116] = param_1[0x115];
  }
  if (param_1[0x119] != param_1[0x11a]) {
    param_1[0x11a] = param_1[0x119];
  }
  if (param_1[0x11d] != param_1[0x11e]) {
    param_1[0x11e] = param_1[0x11d];
  }
  if (param_1[0x121] != param_1[0x122]) {
    param_1[0x122] = param_1[0x121];
  }
  if (param_1[0x125] != param_1[0x126]) {
    param_1[0x126] = param_1[0x125];
  }
  if (param_1[0x129] != param_1[0x12a]) {
    param_1[0x12a] = param_1[0x129];
  }
  if (param_1[0x12d] != param_1[0x12e]) {
    param_1[0x12e] = param_1[0x12d];
  }
  if (param_1[0x131] != param_1[0x132]) {
    param_1[0x132] = param_1[0x131];
  }
  if (param_1[0x135] != param_1[0x136]) {
    param_1[0x136] = param_1[0x135];
  }
  piVar3 = (int *)param_1[0x139];
  piVar4 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(undefined4 *)(param_1[0x139] + 4) = param_1[0x139];
  param_1[0x13a] = 0;
  if (piVar4 != (int *)param_1[0x139]) {
    do {
      piVar3 = (int *)*piVar4;
      FUN_00624159(piVar4);
      piVar4 = piVar3;
    } while (piVar3 != (int *)param_1[0x139]);
  }
  if (param_1[0x13c] != param_1[0x13d]) {
    param_1[0x13d] = param_1[0x13c];
  }
  uVar5 = 0;
  if ((int)(param_1[0x1a5] - param_1[0x1a4]) >> 2 != 0) {
    do {
      iVar1 = *(int *)(param_1[0x1a4] + uVar5 * 4);
      iVar6 = *(int *)(iVar1 + 0x94);
      if (iVar6 != 0) {
        FUN_00625b52(iVar6);
        *(undefined4 *)(iVar1 + 0x94) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)(param_1[0x1a5] - param_1[0x1a4]) >> 2));
  }
  if (param_1[0x1a4] != param_1[0x1a5]) {
    param_1[0x1a5] = param_1[0x1a4];
  }
  uVar5 = 0;
  if ((int)(param_1[0x1a9] - param_1[0x1a8]) >> 2 != 0) {
    do {
      iVar1 = *(int *)(param_1[0x1a8] + uVar5 * 4);
      iVar6 = *(int *)(iVar1 + 0x94);
      if (iVar6 != 0) {
        FUN_00625b52(iVar6);
        *(undefined4 *)(iVar1 + 0x94) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)(param_1[0x1a9] - param_1[0x1a8]) >> 2));
  }
  if (param_1[0x1a8] != param_1[0x1a9]) {
    param_1[0x1a9] = param_1[0x1a8];
  }
  iVar1 = param_1[4];
  if (iVar1 != param_1[5]) {
    iVar6 = param_1[5];
    for (iVar7 = iVar1; iVar7 != iVar6; iVar7 = iVar7 + 0x90) {
      FUN_00452ed0();
    }
    param_1[5] = iVar1;
  }
  param_1[0x13f] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  *param_1 = 1;
  param_1[1] = 1;
  param_1[2] = 1;
  return;
}

