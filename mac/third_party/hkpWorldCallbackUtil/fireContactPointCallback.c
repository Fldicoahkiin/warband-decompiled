// hkpWorldCallbackUtil::fireContactPointCallback(hkpWorld*, hkpContactPointEvent&)  macOS 0x1007cfa80

void FUN_1007cfa80(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  
  uVar10 = (ulong)*(int *)(param_1 + 0x250);
  if (0 < (long)uVar10) {
    lVar7 = uVar10 * 8;
    do {
      lVar7 = lVar7 + -8;
      if (*(long *)(*(long *)(param_1 + 0x248) + lVar7) != 0) {
        pvVar5 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar5 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
          *puVar2 = "TtcpCb";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
        }
        puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x248) + lVar7);
        (**(code **)*puVar2)(puVar2,param_2);
        puVar2 = *(undefined8 **)((long)pvVar5 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
          *puVar2 = "Et";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
        }
      }
      uVar9 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar9;
    } while (0 < (int)uVar9);
    lVar7 = (long)*(int *)(param_1 + 0x250);
    if (0 < lVar7) {
      do {
        iVar4 = (int)(lVar7 + -1);
        if (*(long *)(*(long *)(param_1 + 0x248) + -8 + lVar7 * 8) == 0) {
          iVar6 = *(int *)(param_1 + 0x250) + -1;
          *(int *)(param_1 + 0x250) = iVar6;
          iVar6 = (iVar6 - iVar4) * 8;
          if (0 < iVar6) {
            lVar1 = *(long *)(param_1 + 0x248) + lVar7 * 8;
            lVar8 = 0;
            do {
              *(undefined8 *)(lVar1 + -8 + lVar8) = *(undefined8 *)(lVar1 + lVar8);
              lVar8 = lVar8 + 8;
            } while ((int)lVar8 < iVar6);
          }
        }
        lVar7 = lVar7 + -1;
      } while (0 < iVar4);
    }
  }
  return;
}

