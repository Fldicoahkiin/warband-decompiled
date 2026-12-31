// hkpListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x100884670

bool FUN_100884670(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  int iVar13;
  void *pvVar14;
  uint uVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  uint local_8c;
  undefined4 local_48;
  
  plVar17 = (long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar2 = "TtrcList";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar14 + 8) = puVar2 + 2;
  }
  uVar3 = param_3[8];
  uVar10 = *param_3;
  uVar11 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar6 = param_3[4];
  uVar7 = param_3[5];
  uVar8 = param_3[6];
  uVar9 = param_3[7];
  iVar13 = *(int *)(param_1 + 0x30);
  if (*(long *)(param_2 + 0x28) == 0) {
    if (0 < iVar13) {
      local_8c = 0xffffffff;
      lVar18 = 0;
      uVar16 = 0;
      do {
        uVar15 = (uint)uVar16;
        if ((0xff < uVar15) ||
           ((*(uint *)(param_1 + 0x60 + (uVar16 >> 3 & 0x1ffffffc)) >> (uVar15 & 0x1f) & 1) != 0)) {
          plVar17 = *(long **)(*(long *)(param_1 + 0x28) + lVar18);
          *(uint *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = uVar15;
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
          cVar12 = (**(code **)(*plVar17 + 0x38))(plVar17,param_2,param_3);
          if (cVar12 != '\0') {
            local_8c = uVar15;
          }
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + -1;
          iVar13 = *(int *)(param_1 + 0x30);
        }
        uVar16 = uVar16 + 1;
        lVar18 = lVar18 + 0x20;
      } while ((int)uVar16 < iVar13);
      goto LAB_100884821;
    }
LAB_100884845:
    *(undefined4 *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = 0xffffffff;
  }
  else {
    if (iVar13 < 1) goto LAB_100884845;
    local_8c = 0xffffffff;
    lVar18 = 0;
    uVar16 = 0;
    do {
      uVar15 = (uint)uVar16;
      if (((0xff < uVar15) ||
          ((*(uint *)(param_1 + 0x60 + (uVar16 >> 3 & 0x1ffffffc)) >> (uVar15 & 0x1f) & 1) != 0)) &&
         (cVar12 = (**(code **)**(undefined8 **)(param_2 + 0x28))
                             (*(undefined8 **)(param_2 + 0x28),param_2,param_1 + 0x18,
                              uVar16 & 0xffffffff), cVar12 != '\0')) {
        plVar17 = *(long **)(*(long *)(param_1 + 0x28) + lVar18);
        *(uint *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = uVar15;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        cVar12 = (**(code **)(*plVar17 + 0x38))(plVar17,param_2,param_3);
        if (cVar12 != '\0') {
          local_8c = uVar15;
        }
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + -1;
      }
      uVar16 = uVar16 + 1;
      lVar18 = lVar18 + 0x20;
    } while ((int)uVar16 < *(int *)(param_1 + 0x30));
LAB_100884821:
    *(uint *)((long)param_3 + (long)*(int *)(param_3 + 8) * 4 + 0x20) = local_8c;
    plVar17 = (long *)PTR____stack_chk_guard_100c10798;
    if (local_8c != 0xffffffff) goto LAB_100884890;
  }
  *param_3 = uVar10;
  param_3[1] = uVar11;
  param_3[3] = uVar5;
  param_3[2] = uVar4;
  local_48 = (undefined4)uVar3;
  *(undefined4 *)(param_3 + 8) = local_48;
  param_3[6] = uVar8;
  param_3[7] = uVar9;
  param_3[4] = uVar6;
  param_3[5] = uVar7;
  local_8c = 0xffffffff;
LAB_100884890:
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar2 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar14 + 8) = puVar2 + 2;
  }
  if (*plVar17 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_8c != 0xffffffff;
}

