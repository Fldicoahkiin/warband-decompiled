// Group_window::draw_list_box(int)  Windows 0x5cb710

void __thiscall FUN_005cb710(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iStack_148;
  int iStack_144;
  undefined1 *puStack_140;
  int local_13c;
  int local_138;
  undefined1 *local_134;
  undefined1 local_120 [104];
  undefined1 auStack_b8 [148];
  undefined4 uStack_24;
  
  local_134 = &DAT_007c0dd8;
  local_138 = 0x5cb729;
  FUN_00452e60();
  iStack_144 = *(undefined4 *)(param_1 + 0x13c);
  local_134 = (undefined1 *)0x3f000000;
  puStack_140 = local_120;
  local_138 = 0x3ca3d70a;
  local_13c = 0x3d1374bc;
  iStack_148 = 0x5cb75a;
  uVar1 = FUN_0059d620();
  *(undefined4 *)(param_1 + 0x160) = uVar1;
  local_134 = (undefined1 *)0x5cb76c;
  FUN_00452ed0();
  *(int *)(param_1 + 0x174) = param_2;
  iVar3 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + param_2 * 0xfc8);
  *(int *)(param_1 + 0x178) = iVar3;
  if ((iVar3 < 0) || (8 < iVar3)) {
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  local_134 = (undefined1 *)0x5cb7cb;
  local_134 = (undefined1 *)FUN_00452f30();
  local_138 = 0x5cb7d7;
  FUN_00453000();
  local_134 = (undefined1 *)(DAT_008b82a0 + 0x63c);
  local_138 = 0x5cb7f4;
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))();
  local_138 = DAT_008b82a0 + 0x5ac;
  local_13c = 0x5cb80f;
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))();
  local_13c = DAT_008b82a0 + 0x51c;
  puStack_140 = (undefined1 *)0x5cb82c;
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))();
  puStack_140 = (undefined1 *)(DAT_008b82a0 + 0x48c);
  iStack_144 = 0x5cb847;
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))();
  iStack_144 = DAT_008b82a0 + 0x3fc;
  iStack_148 = 0x5cb864;
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))();
  iStack_148 = DAT_008b82a0 + 0x36c;
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))();
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))(DAT_008b82a0 + 0x2dc);
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))(DAT_008b82a0 + 0x24c);
  (**(code **)(**(int **)(param_1 + 0x160) + 0x110))(DAT_008b82a0 + 0x1bc);
  if (param_2 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + param_2 * 0xfc8);
  }
  (**(code **)(**(int **)(param_1 + 0x160) + 0x40))(8 - iVar3);
  FUN_00452e60("party_b_rename_h");
  FUN_00452e60("ui_group_rename");
  fVar7 = 0.0;
  iVar3 = FUN_00456e80(auStack_b8);
  if (-1 < iVar3) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    fVar7 = (float)dVar4;
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar1 = FUN_0045b0b0(&iStack_148);
  uVar1 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c),uVar1,uVar5,uVar6,fVar7);
  *(undefined4 *)(param_1 + 0x168) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_rename");
  FUN_00457160();
  FUN_00452e60("party_b_close_h");
  FUN_00452e60("ui_group_close");
  fVar7 = 0.0;
  iVar3 = FUN_00456e80(&iStack_148);
  if (-1 < iVar3) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    fVar7 = (float)dVar4;
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar1 = FUN_0045b0b0(auStack_b8);
  uVar1 = FUN_005c5730(*(undefined4 *)(param_1 + 0x13c),uVar1,uVar5,uVar6,fVar7);
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("party_b_close");
  FUN_00457160();
  iVar3 = FUN_00624936(0x2d0);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  FUN_00452e60("party_b_group_information");
  FUN_00457160();
  FUN_00580390();
  uStack_24 = *(undefined4 *)(param_1 + 0x164);
                    /* WARNING: Could not recover jumptable at 0x005cbb02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  return;
}

