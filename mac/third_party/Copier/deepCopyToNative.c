// Copier::deepCopyToNative(hkDataObject const&)  macOS 0x1008479b0

undefined1  [16] FUN_1008479b0(long *param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 local_c0 [16];
  long *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined1 local_98 [16];
  undefined8 *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_60;
  undefined4 local_58;
  int local_54;
  long local_50;
  int local_48;
  int local_44;
  long local_40;
  undefined4 local_38;
  
  plVar4 = (long *)(**(code **)(*(long *)*param_2 + 0x18))();
  plVar4 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4);
  local_40 = param_1[0xd];
  local_38 = (undefined4)param_1[0xf];
  local_60 = 0;
  local_58 = 0;
  local_54 = -0x80000000;
  local_50 = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  FUN_1007fb270(&DAT_103b87f50,&local_60,0x20,0x20);
  local_78 = 0;
  uStack_70 = 0;
  local_88 = &local_78;
  local_80 = 1;
  local_7f = 1;
  local_98 = ZEXT816(0);
  if ((long *)*param_2 != (long *)0x0) {
    local_98 = (**(code **)(*(long *)*param_2 + 0x10))();
  }
  FUN_100848120(param_1,&local_88,local_98);
  iVar3 = (int)param_1[1];
  if (iVar3 != 0) {
    do {
      lVar7 = (long)(iVar3 + -1) * 0x10;
      local_a8 = *(long *)(*param_1 + lVar7);
      local_a0 = *(undefined8 *)(*param_1 + 8 + lVar7);
      if (local_a8 != 0) {
        uVar2 = *(uint *)(param_1 + 10);
        if (uVar2 == (*(uint *)((long)param_1 + 0x54) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_1 + 9,0x10);
          uVar2 = *(uint *)(param_1 + 10);
        }
        lVar7 = param_1[9];
        *(undefined8 *)(lVar7 + 8 + (long)(int)uVar2 * 0x10) = local_a0;
        *(long *)(lVar7 + (long)(int)uVar2 * 0x10) = local_a8;
        *(int *)(param_1 + 10) = (int)param_1[10] + 1;
        lVar7 = *param_1;
        lVar5 = (long)((int)param_1[1] + -1) * 0x10;
        *(undefined8 *)(lVar7 + 8 + lVar5) = 0;
        *(undefined8 *)(lVar7 + lVar5) = 0;
        (**(code **)(*plVar4 + 0x60))(&local_b0,plVar4,&local_a8);
        auVar10 = FUN_100852130(&local_40,&local_b0,&local_60);
        lVar7 = auVar10._0_8_;
        if (lVar7 == 0) {
          *(undefined4 *)(param_1 + 3) = 0;
          if (-1 < *(int *)((long)param_1 + 0x2c)) {
            iVar3 = *(int *)((long)param_1 + 0x2c) + 1;
            lVar7 = 0;
            do {
              *(undefined8 *)(param_1[4] + lVar7) = 0xffffffffffffffff;
              lVar7 = lVar7 + 0x18;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) & 0x80000000;
          *(undefined4 *)(param_1 + 6) = 0xffffffff;
          *(undefined4 *)(param_1 + 1) = 0;
          if (-1 < *(int *)((long)param_1 + 0x44)) {
            iVar3 = *(int *)((long)param_1 + 0x44) + 1;
            lVar7 = 0;
            do {
              *(undefined8 *)(param_1[7] + lVar7) = 0xffffffffffffffff;
              lVar7 = lVar7 + 0x28;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        else {
          lVar5 = (long)(local_48 + -1) * 0x10;
          uVar6 = 0xffffffff;
          if (*(long *)(local_50 + lVar5) == lVar7) {
            uVar6 = *(undefined4 *)(local_50 + 8 + lVar5);
          }
          local_c0 = auVar10;
          FUN_100848380(param_1,&local_a8,local_c0,uVar6);
          FUN_100853760(&local_40,lVar7,&local_b0);
          iVar3 = FUN_100848620(param_1,&local_60);
          if (iVar3 == 0) {
            local_48 = 0;
            local_58 = 0;
            if (*(int *)((long)param_1 + 0x7c) != 0) {
              (**(code **)(*local_b0 + 0xe8))();
            }
            if (local_b0 != (long *)0x0) {
              *(short *)(local_b0 + 1) = (short)local_b0[1] + -1;
              piVar1 = (int *)((long)local_b0 + 0xc);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)(*local_b0 + 8))();
              }
            }
            goto LAB_100847c36;
          }
          *(undefined4 *)(param_1 + 3) = 0;
          if (-1 < *(int *)((long)param_1 + 0x2c)) {
            iVar3 = *(int *)((long)param_1 + 0x2c) + 1;
            lVar7 = 0;
            do {
              *(undefined8 *)(param_1[4] + lVar7) = 0xffffffffffffffff;
              lVar7 = lVar7 + 0x18;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) & 0x80000000;
          *(undefined4 *)(param_1 + 6) = 0xffffffff;
          *(undefined4 *)(param_1 + 1) = 0;
          auVar10 = local_c0;
          if (-1 < *(int *)((long)param_1 + 0x44)) {
            iVar3 = *(int *)((long)param_1 + 0x44) + 1;
            lVar7 = 0;
            do {
              *(undefined8 *)(param_1[7] + lVar7) = 0xffffffffffffffff;
              lVar7 = lVar7 + 0x28;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0x80000000;
        uVar8 = 0;
        uVar9 = 0;
        local_c0 = auVar10;
        if (local_b0 != (long *)0x0) {
          *(short *)(local_b0 + 1) = (short)local_b0[1] + -1;
          uVar8 = 0;
          piVar1 = (int *)((long)local_b0 + 0xc);
          *piVar1 = *piVar1 + -1;
          uVar9 = 0;
          if (*piVar1 == 0) {
            (**(code **)(*local_b0 + 8))();
            uVar8 = 0;
            uVar9 = 0;
          }
        }
        goto LAB_100847d6e;
      }
      *(int *)(param_1 + 1) = iVar3 + -1;
      *(int *)(param_1 + 10) = (int)param_1[10] + -1;
LAB_100847c36:
      iVar3 = (int)param_1[1];
    } while (iVar3 != 0);
  }
  uVar8 = local_78;
  uVar9 = uStack_70;
LAB_100847d6e:
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_50,local_44 << 4);
  }
  local_50 = 0;
  local_44 = 0x80000000;
  local_58 = 0;
  if (-1 < local_54) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_60,local_54 << 5);
  }
  auVar10._8_8_ = uVar9;
  auVar10._0_8_ = uVar8;
  return auVar10;
}

