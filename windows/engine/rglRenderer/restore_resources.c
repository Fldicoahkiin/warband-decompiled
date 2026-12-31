// rglRenderer::restore_resources()  Windows 0x593990

void __fastcall FUN_00593990(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  
  piVar3 = DAT_00a6ed00;
  iVar1 = (**(code **)(*DAT_00a6ed00 + 0x98))();
  if (iVar1 < 0) {
    FUN_00455da0("get_render_target failed",(char)piVar3);
  }
  piVar3 = DAT_00a6ed00;
  iVar1 = (**(code **)(*DAT_00a6ed00 + 0xa0))();
  if (iVar1 < 0) {
    FUN_00455da0("get_depth_stencil_surface failed",(char)piVar3);
  }
  uStack_bc = 0;
  uStack_c0 = 0x3f800000;
  (**(code **)(*DAT_00a6ed00 + 0xac))(DAT_00a6ed00,0,0,3,0xff000000);
  piVar3 = (int *)(param_1 + 0x18002c);
  iVar1 = 6;
  do {
    iVar4 = piVar3[1] - *piVar3 >> 2;
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        FUN_00436e30(0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
    piVar3 = piVar3 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00436cd0(0);
  FUN_00436cd0(0);
  *(int *)(param_1 + 0x18aef8) = *(int *)(param_1 + 0x18aef8) + 1;
  FUN_00452e60("render_to_depth_shader");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x18028c) = uVar2;
  FUN_00452ed0();
  FUN_00452e60("render_to_depth_skin_shader");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x180290) = uVar2;
  FUN_00452ed0();
  FUN_00452e60("render_to_depth_biased_shader");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x180294) = uVar2;
  FUN_00452ed0();
  FUN_00452e60("render_character_shadow");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x180298) = uVar2;
  FUN_00452ed0();
  FUN_00452e60("render_character_shadow_with_skin");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x18029c) = uVar2;
  FUN_00452ed0();
  FUN_00452e60("render_to_light_depth_shader");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x1802a0) = uVar2;
  FUN_00452ed0();
  FUN_00452e60("render_to_light_depth_skin_shader");
  uVar2 = FUN_0043d0e0(&uStack_c0,1);
  *(undefined4 *)(param_1 + 0x1802a4) = uVar2;
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x18bacc) = 0;
  *(undefined4 *)(param_1 + 0x18bad0) = 0;
  *(undefined4 *)(param_1 + 0x18bad4) = 0xffffffff;
  bVar6 = DAT_008613dd != '\0';
  *(undefined4 *)(param_1 + 0x180260) = 0;
  *(undefined4 *)(param_1 + 0x180264) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180268) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180270) = 0xffffffff;
  *(uint *)(param_1 + 0x18af98) = bVar6 + 2;
  if (DAT_00861a18 == 0) {
    return;
  }
  FUN_0042c070();
  return;
}

