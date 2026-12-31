// Stats_window::activate()  macOS 0x10096a1e0

void FUN_10096a1e0(long param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined8 local_168;
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a20e36(&DAT_10383a160);
  FUN_100ab16ee(&local_d0,"stats");
  plVar4 = operator_new(0x3d0);
  FUN_100929938(plVar4,&local_d0);
  ppuVar5 = &PTR_FUN_100dd2d88;
  *plVar4 = (long)&PTR_FUN_100dd2d88;
  *(undefined1 *)((long)plVar4 + 0x3cc) = 0;
  *(undefined8 *)((long)plVar4 + 0x1ac) = 0xb727c5acb727c5ac;
  plVar1 = (long *)plVar4[0x5d];
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = 0xb727c5acb727c5ac;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,plVar4);
    ppuVar5 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar5[0x1d])(plVar4);
  local_168 = 0x3f4001503f8000a8;
  (**(code **)(*plVar4 + 0xf0))(plVar4);
  FUN_100929ec4(&DAT_10383a160,plVar4);
  *(long **)(param_1 + 0x150) = plVar4;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab16ee(&local_d0,"meeting_window");
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar6 = FUN_1008d7db0(uVar6);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(**(long **)(param_1 + 0x150) + 0x120))(*(long **)(param_1 + 0x150),0,uVar6);
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_200,"ui_done");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,local_200);
  FUN_100ab16ee(&local_d0,"medium_button");
  FUN_100ab16ee(&local_168,"medium_button_down");
  uVar6 = FUN_100929b78(0x3f333333,0x3db851ec,0x3d23d70a,0x406ccccd,0x3d9374bc,uVar6,uVar7,&local_d0
                        ,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0xffffffffffffffff;
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_200,"ui_export_character");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,local_200);
  FUN_100ab16ee(&local_d0,"longer_button");
  FUN_100ab16ee(&local_168,"longer_button_down");
  uVar6 = FUN_100929b78(0x3f000000,0x3f19999a,0x3d23d70a,0x411b3333,0x3d9374bc,uVar6,uVar7,&local_d0
                        ,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x168) = uVar6;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  uVar6 = *(undefined8 *)(param_1 + 0x150);
  FUN_100ab16ee(local_200,"ui_import_character");
  uVar7 = FUN_100919c3a(&DAT_1014652a0,local_200);
  FUN_100ab16ee(&local_d0,"longer_button");
  FUN_100ab16ee(&local_168,"longer_button_down");
  uVar6 = FUN_100929b78(0x3f000000,0x3f000000,0x3d23d70a,0x411b3333,0x3d9374bc,uVar6,uVar7,&local_d0
                        ,&local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  *(undefined8 *)(param_1 + 0x160) = uVar6;
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  puVar8 = operator_new(0x3d0);
  lVar2 = *(long *)(param_1 + 0x150);
  FUN_100ab16ee(&local_168,"_text");
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  FUN_100ab1816(&local_d0,lVar2 + 0x318);
  FUN_100ab192e(&local_d0,&local_168);
  FUN_100929938(puVar8,&local_d0);
  *puVar8 = &PTR_FUN_100dd0680;
  *(undefined8 **)(param_1 + 0x170) = puVar8;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar1 = *(long **)(param_1 + 0x170);
  *(undefined8 *)((long)plVar1 + 0x1ac) = 0x3d4ccccd;
  plVar4 = (long *)plVar1[0x5d];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = 0x3d4ccccd;
  }
  else {
    (**(code **)(*plVar4 + 0xe0))(plVar4,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  local_d0 = 0x3f2147ae3edc28f6;
  (**(code **)(**(long **)(param_1 + 0x170) + 0xf0))(*(long **)(param_1 + 0x170),&local_d0);
  local_d0 = 0x3ca3d70a3ca3d70a;
  (**(code **)(**(long **)(param_1 + 0x170) + 0x100))(*(long **)(param_1 + 0x170),&local_d0);
  local_d0 = CONCAT44(local_d0._4_4_,0xff000000);
  (**(code **)(**(long **)(param_1 + 0x170) + 0x180))(*(long **)(param_1 + 0x170),&local_d0);
  plVar1 = *(long **)(param_1 + 0x170);
  pcVar3 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(&local_d0,"");
  (*pcVar3)(plVar1,&local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  iVar9 = 0;
  do {
    FUN_100ab186c(&DAT_10145d688,"");
    FUN_1008eb6ae(DAT_1018450c0,0x12,iVar9,0);
    local_d0 = (ulong)(uint)((float)iVar9 * -0.03 + 0.63) << 0x20;
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1b0))
              (*(long **)(param_1 + 0x170),&DAT_10145d688,&local_d0);
    iVar9 = iVar9 + 1;
  } while (iVar9 != 10);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x1e8))
            (*(long **)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x170));
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

