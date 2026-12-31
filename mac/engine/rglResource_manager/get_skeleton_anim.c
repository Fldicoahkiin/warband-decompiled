// rglResource_manager::get_skeleton_anim(rglString const&)  macOS 0x1009235e2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_1009235e2(long *param_1,long param_2)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 ***pppuVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 local_f4 [4];
  long *local_f0;
  ulong local_e8;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [2];
  undefined8 ***local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_1 + 0xb0))(param_1,param_2 + 0x18);
  local_c8 = (undefined8 ***)local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  (**(code **)(*param_1 + 0x78))(param_1,local_d0);
  plVar2 = DAT_10384bf48;
  if (DAT_10384bf40 != DAT_10384bf48) {
    plVar3 = DAT_10384bf40;
    do {
      cVar1 = FUN_100ab18fe(*plVar3 + 8,local_d0);
      if (cVar1 != '\0') goto LAB_1009236a2;
      plVar3 = plVar3 + 1;
    } while (plVar2 != plVar3);
  }
  pppuVar6 = local_c8;
  if (local_c8 == (undefined8 ***)0x0) {
    pppuVar6 = &local_c8;
  }
  FUN_100a670f3("get_skeleton_anim failed for: %s",pppuVar6);
  plVar3 = DAT_10384bf40;
LAB_1009236a2:
  *(long *)(param_2 + 0x20) = *plVar3;
  local_f0 = param_1;
  plVar2 = (long *)(**(code **)(*param_1 + 0x88))(param_1,param_2 + 0x28);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x88))(plVar2,param_2 + 0x2c);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x98))(plVar2,param_2 + 4);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x98))(plVar2,&local_d8);
  plVar3 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,param_2 + 0x130);
  plVar3 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,param_2 + 0x134);
  (**(code **)(*plVar3 + 0xb0))(plVar3,param_2 + 0x138);
  (**(code **)(*plVar2 + 0xb0))(plVar2,param_2 + 0x140);
  auVar9._4_4_ = local_d8;
  auVar9._0_4_ = local_d8;
  auVar9._8_4_ = local_d8;
  auVar9._12_4_ = local_d8;
  auVar9 = pshufb(auVar9,_DAT_100b4c2e0);
  auVar11._0_4_ = -(uint)(auVar9._0_4_ == 0);
  auVar11._4_4_ = -(uint)(auVar9._4_4_ == 0);
  auVar11._8_4_ = -(uint)(auVar9._8_4_ == 0);
  auVar11._12_4_ = -(uint)(SUB164((undefined1  [16])0x0,0xc) == auVar9._12_4_);
  auVar10._0_4_ = (float)auVar9._0_4_;
  auVar10._4_4_ = (float)auVar9._4_4_;
  auVar10._8_4_ = (float)auVar9._8_4_;
  auVar10._12_4_ = (float)auVar9._12_4_;
  auVar9 = divps(auVar10,_DAT_100b4c2f0);
  *(undefined1 (*) [16])(param_2 + 8) = auVar11 & _DAT_100b4c230 | ~auVar11 & auVar9;
  lVar5 = *(long *)(param_2 + 0x20);
  uVar4 = (*(long *)(lVar5 + 0xb8) - *(long *)(lVar5 + 0xb0) >> 3) * 0x6db6db6db6db6db7;
  if (0 < (int)uVar4) {
    local_e8 = uVar4 & 0xffffffff;
    puVar8 = (undefined4 *)(param_2 + 0x34);
    lVar7 = 0;
    while( true ) {
      local_e8 = local_e8 - 1;
      FUN_1009238d0((float)*(int *)(param_2 + 0x28),*(long *)(lVar5 + 0xb0) + lVar7,&local_d4,
                    &local_dc,local_f4);
      puVar8[-1] = local_d4;
      FUN_1009238d0((float)*(int *)(param_2 + 0x2c),
                    *(long *)(*(long *)(param_2 + 0x20) + 0xb0) + lVar7,&local_d4,&local_dc,local_f4
                   );
      *puVar8 = local_dc;
      if (local_e8 == 0) break;
      lVar5 = *(long *)(param_2 + 0x20);
      puVar8 = puVar8 + 2;
      lVar7 = lVar7 + 0x38;
    }
  }
  if (local_c8 != (undefined8 ***)local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_f0;
}

