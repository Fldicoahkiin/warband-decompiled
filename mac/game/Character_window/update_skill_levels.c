// Character_window::update_skill_levels()  macOS 0x10099b174

void FUN_10099b174(long param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  long local_2e0;
  undefined4 local_2d0 [2];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((*(char *)(param_1 + 0x890) != '\0') && (0 < *(int *)(param_1 + 0x5f0))) {
    local_2e0 = 0;
    lVar7 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x548 + lVar7 * 4);
      iVar3 = ((uint)(iVar4 >> 0x1f) >> 0x1d) + iVar4;
      uVar8 = *(uint *)((long)*(int *)(param_1 + 0x18) * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8)
                        + 0x2a0 + (long)(iVar3 >> 3) * 4) >>
              (((char)iVar4 - ((byte)iVar3 & 0x38)) * '\x04' & 0x1f) & 0xf;
      if ((int)(&DAT_10383476c)[(long)iVar4 * 0x78] < (int)uVar8) {
        uVar8 = (&DAT_10383476c)[(long)iVar4 * 0x78];
      }
      iVar4 = FUN_1009098b0();
      FUN_1008ee48e(local_238,0x200,"%d",iVar4);
      if ((int)uVar8 < iVar4) {
        puVar6 = (undefined8 *)(param_1 + 0x2a8 + lVar7 * 8);
        local_2d0[0] = 0xff009900;
        (**(code **)(*(long *)*puVar6 + 0x180))((long *)*puVar6,local_2d0);
      }
      else {
        puVar6 = (undefined8 *)(param_1 + 0x2a8 + local_2e0);
        plVar1 = *(long **)(param_1 + 0x2a8 + lVar7 * 8);
        if (iVar4 < (int)uVar8) {
          local_2d0[0] = 0xff990000;
        }
        else {
          local_2d0[0] = 0xff000000;
        }
        (**(code **)(*plVar1 + 0x180))(plVar1,local_2d0);
      }
      plVar1 = (long *)*puVar6;
      pcVar2 = *(code **)(*plVar1 + 0x198);
      FUN_100ab16ee(local_2d0,local_238);
      (*pcVar2)(plVar1,local_2d0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      (**(code **)(**(long **)(param_1 + 0x3f8 + lVar7 * 8) + 0x1b8))();
      lVar5 = (long)*(int *)(param_1 + 0x18) * 0x1070;
      if (0 < *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2dc + lVar5)) {
        iVar4 = *(int *)(param_1 + 0x548 + lVar7 * 4);
        iVar3 = ((uint)(iVar4 >> 0x1f) >> 0x1d) + iVar4;
        lVar5 = *(long *)(DAT_1018450c0 + 0x141a8) + lVar5;
        uVar8 = *(uint *)(lVar5 + 0x2a0 + (long)(iVar3 >> 3) * 4) >>
                (((char)iVar4 - ((byte)iVar3 & 0x38)) * '\x04' & 0x1f) & 0xf;
        if ((int)uVar8 < (int)(&DAT_10383476c)[(long)iVar4 * 0x78]) {
          iVar4 = *(int *)(lVar5 + 0x290 +
                          (ulong)(*(uint *)(&DAT_103834778 + (long)iVar4 * 0x1e0) & 0xf) * 4);
          iVar3 = DAT_1014b37c0;
          if (DAT_1014b37c0 < 1) {
            iVar3 = 1;
          }
          if ((int)uVar8 < iVar4 / iVar3) {
            plVar1 = *(long **)(param_1 + 0x3f8 + lVar7 * 8);
            (**(code **)(*plVar1 + 0x1c0))(plVar1,uVar8,(long)iVar4 % (long)iVar3 & 0xffffffff);
          }
        }
      }
      lVar7 = lVar7 + 1;
      local_2e0 = local_2e0 + 8;
    } while (lVar7 < *(int *)(param_1 + 0x5f0));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

