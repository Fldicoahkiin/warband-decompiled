// Presentation_container::add_text_object_aux(rglString const&, int)  Windows 0x5587a0

int __thiscall FUN_005587a0(int param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piStack_390;
  undefined4 *puStack_38c;
  uint *puStack_388;
  undefined4 local_374;
  uint local_370 [2];
  int *local_368;
  undefined1 auStack_2e4 [4];
  undefined1 auStack_2e0 [140];
  undefined1 auStack_254 [4];
  undefined1 auStack_250 [140];
  undefined1 auStack_1c4 [4];
  undefined1 auStack_1c0 [144];
  undefined1 auStack_130 [144];
  undefined1 auStack_a0 [156];
  int *piStack_4;
  
  piVar9 = (int *)0x0;
  puStack_388 = (uint *)0x2d0;
  local_374 = 0;
  puStack_38c = (undefined4 *)0x5587bc;
  iVar3 = FUN_00624936();
  if (iVar3 != 0) {
    puStack_388 = (uint *)0x5587ca;
    piVar9 = (int *)FUN_004593b0();
  }
  puStack_388 = local_370;
  local_370[0] = 0;
  local_370[1] = 0;
  puStack_38c = (undefined4 *)0x5587f3;
  local_368 = piVar9;
  FUN_00456bf0();
  local_370[0] = ~((param_3 & 0x3b81c) >> 7) & 0x100 | param_3 & 0x3b81c | 0x200;
  puStack_388 = local_370;
  puStack_38c = (undefined4 *)0x55881d;
  (**(code **)(*piVar9 + 0x84))();
  local_374 = 0x3f666666;
  puStack_38c = &local_374;
  local_370[0] = 0x3f400000;
  piStack_390 = (int *)0x55883f;
  (**(code **)(*piVar9 + 0x74))();
  piStack_390 = piStack_4;
  (**(code **)(*piVar9 + 200))(local_370 + -2);
  if (((param_3 & 0x2000) == 0) && ((param_3 & 0x20000) == 0)) {
    FUN_004526c0(local_370 + -2);
  }
  else {
    iVar3 = FUN_00624936(0x648);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0045a140();
    }
    if ((param_3 & 0x2000) == 0) {
      FUN_00452e60("mp_imgame_scrollbutton_down");
      FUN_00452e60("mp_imgame_scrollbutton_mid");
      FUN_00452e60("mp_imgame_scrollbutton_up");
      FUN_00452e60("mp_imgame_scrollrail_bottom");
      FUN_00452e60("mp_imgame_scrollrail_mid");
      FUN_00452e60("mp_imgame_scrollrail_up");
      FUN_00456f50(local_370 + -4,local_370,auStack_2e0,auStack_250,auStack_1c0,auStack_130,
                   auStack_a0);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
    }
    else {
      FUN_00452e60("scrollbar_new_dark");
      FUN_00452e60("scrollbar_new_mid");
      FUN_00452e60("scrollbar_new_light");
      FUN_00452e60("slidebar_new_dark");
      FUN_00452e60("slidebar_new_mid");
      FUN_00452e60("slidebar_new_light");
      FUN_00456f50(local_370 + -4,auStack_a0,auStack_130,auStack_1c0,auStack_250,auStack_2e0,
                   local_370);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00452ed0();
    *(undefined4 *)(iVar3 + 0x634) = 1;
    FUN_00456bf0(local_370 + -4);
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))(iVar3);
    iVar4 = FUN_00624936(0x778);
    if (iVar4 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      FUN_00452e60(&DAT_00813dd4);
      puStack_388 = (uint *)0x3;
      uVar5 = FUN_004544a0(auStack_254,&local_374);
      piVar6 = (int *)FUN_004646c0(uVar5);
    }
    if (((uint)puStack_388 & 2) != 0) {
      puStack_388 = (uint *)((uint)puStack_388 & 0xfffffffd);
      FUN_00452ed0();
    }
    if (((uint)puStack_388 & 1) != 0) {
      puStack_388 = (uint *)((uint)puStack_388 & 0xfffffffe);
      FUN_00452ed0();
    }
    piVar6[0x1d5] = iVar3;
    iVar3 = FUN_00624936(0x378);
    if (iVar3 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      FUN_00452e60(&DAT_00813dcc);
      puStack_388 = (uint *)((uint)puStack_388 | 0xc);
      uVar5 = FUN_004544a0(auStack_1c4,auStack_2e4);
      piVar7 = (int *)FUN_0045cb90(uVar5);
    }
    if (((uint)puStack_388 & 8) != 0) {
      puStack_388 = (uint *)((uint)puStack_388 & 0xfffffff7);
      FUN_00452ed0();
    }
    if (((uint)puStack_388 & 4) != 0) {
      FUN_00452ed0();
    }
    FUN_00456bf0(local_370 + -5);
    (**(code **)(*piVar7 + 0x74))(piVar9 + 0x6b);
    (**(code **)(*piVar7 + 0xf0))(piVar9);
    pcVar1 = *(code **)(*piVar6 + 0xf0);
    piVar6[0x1d8] = (int)piVar7;
    (*pcVar1)(piVar7);
    puStack_388 = (uint *)0x0;
    FUN_00456bf0(&puStack_388);
    piStack_390 = (int *)*piStack_390;
    puStack_38c = (undefined4 *)0x3dcccccd;
    FUN_00546e00(&piStack_390);
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
    }
    puVar2 = *(undefined4 **)(param_1 + 8);
    if ((uint)((int)puVar2 - iVar3 >> 2) < uVar8) {
      *puVar2 = piVar6;
      *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    }
    else {
      piStack_390 = piVar6;
      FUN_00438900(puVar2,1,&piStack_390);
    }
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

