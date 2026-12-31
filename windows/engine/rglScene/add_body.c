// rglScene::add_body(rglBody_part*, rglMatrix_frame const&, bool)  Windows 0x44ad20

undefined4 __thiscall FUN_0044ad20(int param_1,int *param_2,undefined4 *param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 auStack_170 [9];
  undefined4 uStack_14c;
  int *piStack_148;
  undefined1 auStack_120 [64];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_cc;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_1c;
  undefined1 uStack_19;
  
  iVar4 = (**(code **)(*param_2 + 4))();
  if (iVar4 == 2) {
    piStack_148 = (int *)param_2[0x45];
    uStack_14c = 0x44ad58;
    iVar4 = FUN_004477f0();
    param_2[1] = iVar4;
    *(int **)(*(int *)(*(int *)(param_1 + 0xd0) + 0x14) + 0x84 + iVar4 * 0x88) = param_2;
  }
  else {
    iVar4 = (**(code **)(*param_2 + 4))();
    if (iVar4 == 3) {
      iVar4 = 0;
      if (0 < param_2[0x12]) {
        do {
          iVar5 = (**(code **)(**(int **)(param_2[0x11] + iVar4 * 4) + 4))();
          if (iVar5 == 2) {
            piStack_148 = *(int **)(*(int *)(param_2[0x11] + iVar4 * 4) + 0x114);
            uStack_14c = 0x44adb6;
            iVar5 = FUN_004477f0();
            *(int *)(*(int *)(param_2[0x11] + iVar4 * 4) + 4) = iVar5;
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + 0x14) + 0x84 + iVar5 * 0x88) =
                 *(undefined4 *)(param_2[0x11] + iVar4 * 4);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_2[0x12]);
      }
    }
    else {
      (**(code **)(*param_2 + 4))();
    }
  }
  piStack_148 = (int *)0x44adf4;
  FUN_00448cd0();
  piStack_148 = param_2;
  uStack_14c = 0x44adfe;
  iVar4 = FUN_00428780();
  FUN_006b0120();
  uStack_2c = 0;
  if ((param_2[2] & 0x20000U) == 0) {
    uStack_40 = 0;
    uStack_30 = 0x40000000;
    if (param_4 == '\0') {
      uStack_1c = 5;
      uStack_19 = 0;
    }
    else {
      uStack_1c = 4;
      uStack_19 = 1;
    }
  }
  else {
    uStack_1c = 1;
    uStack_40 = 0x41f00000;
    uStack_19 = 4;
    uStack_30 = 0x3f666666;
    if ((DAT_008b8540 != 0) && (*(int *)(iVar4 + 0xc) == 10)) {
      piStack_148 = (int *)0x44ae67;
      FUN_00455b50();
    }
  }
  piStack_148 = (int *)0x44aeb9;
  iStack_cc = iVar4;
  TlsGetValue(DAT_02dad240);
  piStack_148 = (int *)0x220;
  uStack_14c = 0x44aec7;
  iVar4 = FUN_00645ab0();
  *(undefined2 *)(iVar4 + 4) = 0x220;
  piStack_148 = (int *)0x44aedc;
  uVar6 = FUN_006af6d0();
  uStack_14c = 0x44aeea;
  piStack_148 = (int *)uVar6;
  FUN_004281e0();
  FUN_00644830();
  FUN_00644830();
  uStack_14c = 0x44af09;
  piStack_148 = (int *)uVar6;
  FUN_004268b0();
  uVar1 = param_3[0xc];
  uVar2 = param_3[0xd];
  uVar3 = param_3[0xe];
  puVar7 = auStack_170;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *param_3;
    param_3 = param_3 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_00426600(auStack_120);
  piStack_148 = (int *)0x44af45;
  FUN_006484d0();
  uStack_d4 = 0;
  piStack_148 = (int *)0x44af6f;
  uStack_e0 = uVar1;
  uStack_dc = uVar2;
  uStack_d8 = uVar3;
  FUN_006afc90();
  return uVar6;
}

