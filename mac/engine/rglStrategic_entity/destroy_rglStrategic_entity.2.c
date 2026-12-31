// rglStrategic_entity::~rglStrategic_entity()  macOS 0x100a69988

void FUN_100a69988(undefined8 *param_1)

{
  int *piVar1;
  long lVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined *local_100;
  undefined1 local_f8;
  undefined4 local_f0 [2];
  undefined4 local_e8 [2];
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [128];
  undefined8 local_50;
  long local_48;
  undefined4 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = &PTR_FUN_100dd6978;
  piVar1 = (int *)param_1[0x67];
  if (piVar1 != (int *)0x0) {
    FUN_100a69d4c(piVar1);
    if ((*piVar1 != 0) && (lVar2 = *(long *)(piVar1 + 2), lVar2 != 0)) {
      if (*(long *)(lVar2 + -8) != 0) {
        lVar7 = *(long *)(lVar2 + -8) * 0x248;
        do {
          FUN_1008e307a(lVar2 + -0x248 + lVar7);
          lVar7 = lVar7 + -0x248;
        } while (lVar7 != 0);
      }
      operator_delete__((void *)(lVar2 + -8));
    }
    lVar2 = *(long *)(piVar1 + 0x1c);
    if (lVar2 != 0) {
      if (*(long *)(lVar2 + -8) != 0) {
        lVar7 = *(long *)(lVar2 + -8) * 0xe0;
        do {
          pvVar5 = *(void **)(lVar2 + -0x78 + lVar7);
          if (pvVar5 != (void *)0x0) {
            operator_delete__(pvVar5);
          }
          lVar7 = lVar7 + -0xe0;
        } while (lVar7 != 0);
      }
      operator_delete__((void *)(lVar2 + -8));
      if (*(void **)(piVar1 + 0x20) != (void *)0x0) {
        operator_delete__(*(void **)(piVar1 + 0x20));
      }
    }
    pvVar5 = *(void **)(piVar1 + 0x16);
    if (pvVar5 != (void *)0x0) {
      *(void **)(piVar1 + 0x18) = pvVar5;
      operator_delete(pvVar5);
    }
    pvVar5 = *(void **)(piVar1 + 0x10);
    if (pvVar5 != (void *)0x0) {
      *(void **)(piVar1 + 0x12) = pvVar5;
      operator_delete(pvVar5);
    }
    operator_delete(piVar1);
    param_1[0x67] = 0;
  }
  if (param_1[0x5f] != 0) {
    local_100 = &DAT_103839858;
    local_f8 = 1;
    FUN_100a64712(&DAT_103839858,1);
    puVar4 = DAT_1038398b8;
    local_d8 = 0x80;
    local_d0[0] = 0;
    local_e8[0] = 0;
    local_f0[0] = 0x16;
    if (param_1[0x5f] != 0) {
      local_48 = param_1[0x5f];
    }
    local_40 = 0;
    local_e0 = local_d0;
    if (DAT_1038398b8 < DAT_1038398c0) {
      *DAT_1038398b8 = 0x16;
      FUN_100ab1754(puVar4 + 2,(long)local_e8);
      puVar4[0x2c] = local_40;
      *(long *)(puVar4 + 0x2a) = local_48;
      *(undefined8 *)(puVar4 + 0x28) = local_50;
      DAT_1038398b8 = DAT_1038398b8 + 0x2e;
    }
    else {
      FUN_1008e0166(&DAT_1038398b0,local_f0);
    }
    if (local_e0 != local_d0) {
      _free(local_e0);
    }
    FUN_1008df9c8(&local_100);
  }
  if ((void *)param_1[0x60] != (void *)0x0) {
    operator_delete((void *)param_1[0x60]);
    param_1[0x60] = 0;
  }
  if (param_1[0x5e] != 0) {
    *(undefined4 *)(param_1[0x5e] + 0xa0) = 0;
    param_1[0x5e] = 0;
  }
  pvVar10 = (void *)param_1[99];
  pvVar5 = (void *)param_1[100];
  if (pvVar5 != pvVar10) {
    uVar8 = 0;
    do {
      pvVar3 = *(void **)((long)pvVar10 + uVar8 * 8);
      if (pvVar3 != (void *)0x0) {
        pvVar5 = *(void **)((long)pvVar3 + 0x18);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar3 + 0x20) = pvVar5;
          operator_delete(pvVar5);
        }
        operator_delete(pvVar3);
        pvVar10 = (void *)param_1[99];
        pvVar5 = (void *)param_1[100];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)((long)pvVar5 - (long)pvVar10 >> 3));
  }
  pvVar5 = (void *)param_1[0x62];
  if (pvVar5 != (void *)0x0) {
    for (puVar9 = *(undefined8 **)(param_1[1] + 0x140);
        puVar9 < *(undefined8 **)(param_1[1] + 0x148); puVar9 = puVar9 + 1) {
      if ((void *)*puVar9 == pvVar5) {
        operator_delete(pvVar5);
        lVar2 = param_1[1];
        sVar6 = *(long *)(lVar2 + 0x148) - (long)(puVar9 + 1);
        lVar7 = (long)sVar6 >> 3;
        if (lVar7 != 0) {
          _memmove(puVar9,puVar9 + 1,sVar6);
        }
        *(undefined8 **)(lVar2 + 0x148) = puVar9 + lVar7;
        pvVar10 = (void *)param_1[99];
        break;
      }
    }
    param_1[0x62] = 0;
  }
  param_1[0x35] = 0;
  if (pvVar10 != (void *)0x0) {
    param_1[100] = pvVar10;
    operator_delete(pvVar10);
  }
  FUN_10090c64c(param_1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

