// rglMesh::~rglMesh()  macOS 0x100ab518c

void FUN_100ab518c(undefined8 *param_1)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  *param_1 = &PTR_FUN_100dd6cb0;
  if (DAT_10384c028 == '\0') {
    if (param_1[0x2a] != 0) {
      piVar1 = (int *)(param_1[0x2a] + 0x1a0);
      *piVar1 = *piVar1 + -1;
    }
    lVar5 = param_1[0x47];
    lVar6 = param_1[0x48];
    if (lVar6 != lVar5) {
      uVar7 = 0;
      uVar8 = 1;
      do {
        pvVar2 = *(void **)(lVar5 + uVar7 * 8);
        if (pvVar2 != (void *)0x0) {
          pvVar3 = *(void **)((long)pvVar2 + 0x18);
          if (pvVar3 != (void *)0x0) {
            *(void **)((long)pvVar2 + 0x20) = pvVar3;
            operator_delete(pvVar3);
          }
          operator_delete(pvVar2);
          lVar5 = param_1[0x47];
          lVar6 = param_1[0x48];
        }
        bVar4 = uVar8 < (ulong)(lVar6 - lVar5 >> 3);
        uVar7 = uVar8;
        uVar8 = (ulong)((int)uVar8 + 1);
      } while (bVar4);
    }
    if ((void *)param_1[0x4a] != (void *)0x0) {
      operator_delete((void *)param_1[0x4a]);
      param_1[0x4a] = 0;
    }
    if ((void *)param_1[0x71] != (void *)0x0) {
      operator_delete__((void *)param_1[0x71]);
      param_1[0x71] = 0;
    }
    if (*(int *)(param_1 + 0x5a) != 0) {
      FUN_100905178();
      *(undefined4 *)(param_1 + 0x5a) = 0;
      *(undefined1 *)((long)param_1 + 0x2cc) = 1;
    }
    if (*(int *)((long)param_1 + 0x2f4) != 0) {
      FUN_100905178();
      *(undefined4 *)((long)param_1 + 0x2f4) = 0;
      *(undefined1 *)((long)param_1 + 0x2ec) = 1;
    }
  }
  FUN_100ab5422(param_1 + 0x4c);
  pvVar2 = (void *)param_1[0x47];
  if (pvVar2 != (void *)0x0) {
    param_1[0x48] = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[0x43];
  if (pvVar2 != (void *)0x0) {
    param_1[0x44] = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_100ab54a4(param_1 + 0x40);
  pvVar2 = (void *)param_1[0x3d];
  if (pvVar2 != (void *)0x0) {
    param_1[0x3e] = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[0x3a];
  if (pvVar2 != (void *)0x0) {
    param_1[0x3b] = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[0x37];
  if (pvVar2 != (void *)0x0) {
    param_1[0x38] = pvVar2;
    operator_delete(pvVar2);
  }
  if ((undefined8 *)param_1[0x18] != param_1 + 0x1a) {
    _free((undefined8 *)param_1[0x18]);
  }
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

