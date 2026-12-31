// Game::add_party_to_scene(int)  macOS 0x1009c68c0

void FUN_1009c68c0(long param_1,undefined4 param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  float *pfVar9;
  long lVar10;
  bool bVar11;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = FUN_100909698(param_1 + 0x870);
  plVar4 = (long *)FUN_100a45afc(DAT_101464b60,9);
  *(long **)(lVar3 + 0x53b8) = plVar4;
  uVar1 = *(ulong *)(lVar3 + 600);
  pvVar5 = operator_new(0x78);
  if ((uVar1 & 0x400) == 0) {
    local_d0[0] = 0x3e99999a;
    FUN_100919a94(0,0,pvVar5);
  }
  else {
    local_d0[0] = 0x3f19999a;
    FUN_100919a94(0,0,pvVar5);
  }
  plVar4[0x15] = (long)pvVar5;
  plVar4[0xd] = 0x3f800000;
  *(undefined4 *)(plVar4 + 0xe) = 0;
  plVar4[0xf] = 0x3f80000000000000;
  *(undefined4 *)(plVar4 + 0x10) = 0;
  plVar4[0x11] = 0;
  *(undefined4 *)(plVar4 + 0x12) = 0x3f800000;
  plVar4[0x13] = 0;
  *(undefined4 *)(plVar4 + 0x14) = 0;
  FUN_1009110a4(lVar3);
  uVar6 = FUN_100919b1c(param_1,plVar4);
  *(undefined8 *)(lVar3 + 0x53f0) = uVar6;
  uVar1 = *(ulong *)(lVar3 + 600);
  uVar2 = (uint)uVar1;
  if ((uVar1 & 0x80000) == 0) {
    if (DAT_1014b3744 == '\0') {
      if (*(char *)(lVar3 + 0xa8) == '\0') {
        lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar3 + 0xb0);
        lVar10 = lVar3 + 0x10;
        if (lVar7 != 0) {
          lVar10 = lVar7;
        }
        uVar2 = (uint)*(undefined8 *)(lVar3 + 600);
      }
      else {
        lVar10 = lVar3 + 0x10;
      }
    }
    else {
      lVar10 = lVar3 + 0xb0;
    }
    bVar11 = (uVar2 & 0x2000 | 0x1000) != 0x1000;
    if ((uVar1 & 0x400) == 0) {
      local_d0[0] = 0x3f800000;
      FUN_100913292(param_1,uVar6,lVar10,0,bVar11);
      goto LAB_1009c6b3d;
    }
    local_d0[0] = 0x3f800000;
    FUN_100913292(param_1,uVar6,lVar10,1,bVar11);
    uVar6 = *(undefined8 *)(lVar3 + 0x53f0);
    FUN_100ab16ee(local_d0,"map_legend_outline");
    uVar8 = FUN_100a5d506(&DAT_10384ba20,local_d0);
    FUN_1008d7250(uVar6,uVar8);
    if (local_c8 == local_b8) goto LAB_1009c6b3d;
  }
  else {
    FUN_100ab16ee(local_d0,"");
    FUN_100913292(param_1,uVar6,local_d0,0,1);
    if (local_c8 == local_b8) goto LAB_1009c6b3d;
  }
  _free(local_c8);
LAB_1009c6b3d:
  *(undefined4 *)((long)plVar4 + 0x14) = param_2;
  *(undefined4 *)(plVar4 + 0x36) = 1;
  pfVar9 = (float *)(**(code **)(*plVar4 + 0x30))(plVar4);
  if (*pfVar9 <= 1.9 && *pfVar9 != 1.9) {
    local_d0[0] = 0x3ff33333;
    (**(code **)(*plVar4 + 0x38))(plVar4,local_d0,1);
  }
  FUN_10090fa4a(lVar3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

