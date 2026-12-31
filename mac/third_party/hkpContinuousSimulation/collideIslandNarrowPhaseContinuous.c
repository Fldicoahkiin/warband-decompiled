// hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(hkpSimulationIsland*, hkpProcessCollisionInput const&)  macOS 0x1007db950

void FUN_1007db950(undefined8 param_1,long param_2,long *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ushort *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ushort *local_30e8;
  long local_30e0;
  undefined1 *local_30d8;
  long local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar10 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar10 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar10 = "TtNarrowPhase";
    uVar2 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar10 + 2;
  }
  local_a8 = 3.40282e+38;
  local_88 = 0;
  local_84 = 0;
  local_30d0 = param_2;
  puVar8 = (ushort *)(param_2 + 0x98);
  local_30e8 = puVar8;
  local_30e0 = param_2 + 0x78;
  lVar6 = 1;
  while( true ) {
    iVar4 = *(int *)(puVar8 + 8);
    if (0 < iVar4) {
      lVar11 = 0;
      do {
        uVar9 = *(ulong *)(*(long *)(puVar8 + 4) + lVar11 * 8);
        lVar11 = lVar11 + 1;
        if ((int)lVar11 == iVar4) {
          uVar12 = *puVar8 + uVar9;
        }
        else {
          uVar12 = uVar9 + 0x3c0;
        }
        if (uVar9 < uVar12) {
          do {
            uVar2 = *(undefined8 *)(uVar9 + 0x18);
            uVar1 = *(undefined8 *)(uVar9 + 0x20);
            lVar7 = (long)*(char *)(uVar9 + 0x10) * 0x40;
            param_3[0xe] = *param_3 + 0x2720 + lVar7;
            *(undefined4 *)(param_3 + 5) = *(undefined4 *)(*param_3 + 0x2730 + lVar7);
            local_a8 = 3.40282e+38;
            local_48 = 0;
            local_30d8 = local_30c8;
            FUN_1008bd090(uVar9,param_3,&local_30d8,*(undefined8 *)(uVar9 + 8));
            if (DAT_103b8a920 == 1) {
              pvVar5 = _pthread_getspecific(DAT_103b87b40);
              puVar10 = *(undefined8 **)((long)pvVar5 + 8);
              if (*(undefined8 **)((long)pvVar5 + 0x18) <= puVar10) goto LAB_1007dbbbb;
              *puVar10 = "Et";
              uVar2 = rdtsc();
              uVar3 = (undefined4)uVar2;
              goto LAB_1007dbbb0;
            }
            if (local_30d8 != local_30c8) {
              (**(code **)(**(long **)(uVar9 + 8) + 0x40))
                        (*(long **)(uVar9 + 8),uVar2,uVar1,param_3,&local_30d8);
            }
            if ((local_a8 != 3.40282e+38) || (NAN(local_a8))) {
              FUN_1007dbbf0(param_1,&local_30d8,uVar9);
            }
            uVar9 = uVar9 + *(byte *)(uVar9 + 3);
          } while (uVar9 < uVar12);
          iVar4 = *(int *)(puVar8 + 8);
        }
      } while ((int)lVar11 < iVar4);
    }
    if (1 < (int)lVar6) break;
    puVar8 = *(ushort **)(local_30c8 + lVar6 * 8 + -0x20);
    lVar6 = lVar6 + 1;
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar10 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar10 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar10 = "Et";
    uVar2 = rdtsc();
    uVar3 = (undefined4)uVar2;
LAB_1007dbbb0:
    *(undefined4 *)(puVar10 + 1) = uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar10 + 2;
  }
LAB_1007dbbbb:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

