// hkpExtendedMeshShape::~hkpExtendedMeshShape()  macOS 0x1008c97b0

void FUN_1008c97b0(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  char cVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  *param_1 = &PTR_thunk_FUN_1008c97b0_100dcef30;
  param_1[3] = &PTR_FUN_100dcf028;
  *(undefined4 *)(param_1 + 0x23) = 0;
  if (-1 < *(int *)((long)param_1 + 0x11c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x22],*(int *)((long)param_1 + 0x11c) * 2 & 0x7ffffffe);
  }
  param_1[0x22] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x80000000;
  lVar8 = (long)*(int *)(param_1 + 0x21);
  if (0 < lVar8) {
    lVar4 = param_1[0x20];
    do {
      lVar8 = lVar8 + -1;
      lVar10 = lVar8 * 0x50;
      lVar11 = (long)*(int *)(lVar4 + 0x28 + lVar10);
      if (0 < lVar11) {
        lVar5 = *(long *)(lVar4 + 0x20 + lVar10);
        do {
          plVar6 = *(long **)(lVar5 + -8 + lVar11 * 8);
          if ((plVar6 != (long *)0x0) && (0xffff < *(uint *)(plVar6 + 1))) {
            do {
              uVar2 = *(uint *)(plVar6 + 1);
              uVar9 = uVar2 + 0xffff & 0xffff;
              cVar7 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar6 + 1);
            } while (cVar7 == '\0');
            if (uVar9 == 0) {
              (**(code **)(*plVar6 + 0x20))(plVar6);
            }
          }
          *(undefined8 *)(lVar5 + -8 + lVar11 * 8) = 0;
          lVar11 = lVar11 + -1;
        } while (0 < (int)lVar11);
      }
      puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar10);
      *(undefined4 *)(lVar4 + 0x28 + lVar10) = 0;
      iVar3 = *(int *)(lVar4 + 0x2c + lVar10);
      if (-1 < iVar3) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*puVar1,iVar3 << 3);
      }
      *puVar1 = 0;
      *(undefined4 *)(lVar4 + 0x2c + lVar10) = 0x80000000;
    } while (0 < (int)lVar8);
  }
  *(undefined4 *)(param_1 + 0x21) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x10c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x20],(*(uint *)((long)param_1 + 0x10c) & 0x3fffffff) * 0x50);
  }
  param_1[0x20] = 0;
  *(undefined4 *)((long)param_1 + 0x10c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xfc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1e],(*(uint *)((long)param_1 + 0xfc) & 0x3fffffff) * 0x90);
  }
  param_1[0x1e] = 0;
  *(undefined4 *)((long)param_1 + 0xfc) = 0x80000000;
  return;
}

