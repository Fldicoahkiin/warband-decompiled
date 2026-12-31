// _hkAgentNnMachine_ProcessTrack  macOS 0x1008bd790

void FUN_1008bd790(undefined8 param_1,ushort *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int local_30dc;
  undefined1 *local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_30dc = 0;
  local_a8 = 0x7f7fffee;
  local_88 = 0;
  local_84 = 0;
  iVar4 = *(int *)(param_2 + 8);
  local_30d0 = param_1;
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      uVar7 = *(ulong *)(*(long *)(param_2 + 4) + lVar6 * 8);
      lVar6 = lVar6 + 1;
      if ((int)lVar6 == iVar4) {
        uVar8 = *param_2 + uVar7;
      }
      else {
        uVar8 = uVar7 + 0x3c0;
      }
      if (uVar7 < uVar8) {
        do {
          uVar1 = *(undefined8 *)(uVar7 + 0x18);
          uVar2 = *(undefined8 *)(uVar7 + 0x20);
          local_a8 = 0x7f7fffee;
          local_48 = 0;
          local_30d8 = local_30c8;
          FUN_1008bd0b0(uVar7,param_3,&local_30dc,&local_30d8);
          if (DAT_103b8a920 == 1) goto LAB_1008bd900;
          if (local_30d8 != local_30c8) {
            (**(code **)(**(long **)(uVar7 + 8) + 0x40))
                      (*(long **)(uVar7 + 8),uVar1,uVar2,param_3,&local_30d8);
          }
          uVar7 = uVar7 + *(byte *)(uVar7 + 3);
        } while (uVar7 < uVar8);
        iVar4 = *(int *)(param_2 + 8);
      }
    } while ((int)lVar6 < iVar4);
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar3 = "MinumTim";
    *(float *)(puVar3 + 1) = (float)local_30dc;
    *(undefined8 **)((long)pvVar5 + 8) = puVar3 + 2;
  }
LAB_1008bd900:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

