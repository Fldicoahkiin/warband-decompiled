// Mission::enter_edit_mode()  Windows 0x4f5ed0

void __fastcall FUN_004f5ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [144];
  
  if (*(int *)(param_1 + 0xc824) == 0) {
    piVar1 = (int *)FUN_0044b400(9);
    local_bc = 0x47c35000;
    *(int **)(param_1 + 0xc824) = piVar1;
    (**(code **)(*piVar1 + 0x18))(&local_bc,1);
    iVar2 = FUN_00624936(0x378);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041c030();
    }
    *(undefined4 *)(param_1 + 0xc81c) = uVar3;
    iVar2 = FUN_00624936(0x378);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041c030();
    }
    *(undefined4 *)(param_1 + 0xc820) = uVar3;
    iVar2 = FUN_00624936(0x378);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041c030();
    }
    *(undefined4 *)(param_1 + 0xc818) = uVar3;
    FUN_00452e60("vertex_color_blend_mat");
    uVar3 = FUN_0043d050(&uStack_98);
    *(undefined4 *)(*(int *)(param_1 + 0xc81c) + 0x134) = uVar3;
    FUN_00452ed0();
    *(undefined4 *)(*(int *)(param_1 + 0xc820) + 0x134) =
         *(undefined4 *)(*(int *)(param_1 + 0xc81c) + 0x134);
    *(undefined4 *)(*(int *)(param_1 + 0xc818) + 0x134) =
         *(undefined4 *)(*(int *)(param_1 + 0xc81c) + 0x134);
    FUN_0050d4b0(*(void **)(param_1 + 0xc824),*(undefined4 *)(param_1 + 0xc81c));
    FUN_0050d4b0(*(void **)(param_1 + 0xc824),*(undefined4 *)(param_1 + 0xc820));
    FUN_0050d4b0(*(void **)(param_1 + 0xc824),*(undefined4 *)(param_1 + 0xc818));
    FUN_00515b00(*(undefined4 *)(param_1 + 0xc818));
    FUN_00515050(*(undefined4 *)(param_1 + 0xc820));
    FUN_00514b70(*(undefined4 *)(param_1 + 0xc81c));
    (**(code **)(**(int **)(param_1 + 0xc824) + 0x18))(auStack_90 + -0x34,1);
    *(undefined1 *)(*(int *)(param_1 + 0xc824) + 0x134) = 0;
  }
  if (*(int *)(param_1 + 0xc82c) == 0) {
    uVar3 = FUN_0044b400(9);
    *(undefined4 *)(param_1 + 0xc82c) = uVar3;
    iVar2 = FUN_00624936(0x378);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041c030();
    }
    *(undefined4 *)(param_1 + 0xc828) = uVar3;
    FUN_00452e60("vertex_color_blend_mat");
    uVar3 = FUN_0043d050(auStack_90);
    *(undefined4 *)(*(int *)(param_1 + 0xc828) + 0x134) = uVar3;
    FUN_00452ed0();
    FUN_0050d4b0(*(void **)(param_1 + 0xc82c),*(undefined4 *)(param_1 + 0xc828));
    uStack_b8 = 0xc47a0000;
    uStack_b4 = 0xc47a0000;
    uStack_b0 = *(undefined4 *)(param_1 + 0xc5e4);
    uVar3 = FUN_0041c5c0(&uStack_b8);
    uStack_b8 = 0x447a0000;
    uStack_b4 = 0xc47a0000;
    uStack_b0 = *(undefined4 *)(param_1 + 0xc5e4);
    uVar4 = FUN_0041c5c0(&uStack_b8);
    uStack_b8 = 0x447a0000;
    uStack_b4 = 0x447a0000;
    uStack_b0 = *(undefined4 *)(param_1 + 0xc5e4);
    uVar5 = FUN_0041c5c0(&uStack_b8);
    uStack_b8 = 0xc47a0000;
    uStack_b4 = 0x447a0000;
    uStack_b0 = *(undefined4 *)(param_1 + 0xc5e4);
    uStack_94 = FUN_0041c5c0(&uStack_b8);
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0x3f800000;
    uStack_a8 = 0;
    uStack_a4 = 0;
    local_bc = 0;
    uStack_ac = 0x663333ff;
    uVar3 = FUN_0041c680(uVar3,&uStack_a8,&uStack_ac,&uStack_b8,&local_bc);
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0x3f800000;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_ac = 0;
    local_bc = 0x663333ff;
    uStack_a8 = FUN_0041c680(uVar4,&uStack_a8,&local_bc,&uStack_b8,&uStack_ac);
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0x3f800000;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_ac = 0;
    local_bc = 0x663333ff;
    uVar4 = FUN_0041c680(uVar5,&uStack_b8,&local_bc,&uStack_a0,&uStack_ac);
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0x3f800000;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_ac = 0;
    local_bc = 0x663333ff;
    uVar5 = FUN_0041c680(uStack_94,&uStack_b8,&local_bc,&uStack_a0,&uStack_ac);
    FUN_0041bca0(uVar3,uStack_a8,uVar4);
    FUN_0041bca0(uVar3,uVar4,uVar5);
    uStack_a8 = 0x47c35000;
    *(undefined1 *)(*(int *)(param_1 + 0xc828) + 0x294) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0xc828) + 0x26c) = 1;
    (**(code **)(**(int **)(param_1 + 0xc82c) + 0x18))(&uStack_a8,1);
    *(undefined1 *)(*(int *)(param_1 + 0xc82c) + 0x134) = 1;
  }
  FUN_00459100(1);
  if (*(int *)(DAT_008b829c + 0x94) < 0) {
    return;
  }
  FUN_004a47a0();
  return;
}

