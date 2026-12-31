// hkpEntityCallbackUtil::fireEntityRemoved(hkpEntity*)  macOS 0x1007c3f10

void FUN_1007c3f10(long param_1)

{
  short sVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  
  lVar3 = *(long *)(param_1 + 0x2b8);
  if ((lVar3 != 0) && (uVar8 = (ulong)*(ushort *)(lVar3 + 0x18), uVar8 != 0)) {
    do {
      if (*(long *)(*(long *)(lVar3 + 0x10) + -8 + uVar8 * 8) != 0) {
        pvVar7 = _pthread_getspecific(DAT_103b87b40);
        puVar4 = *(undefined8 **)((long)pvVar7 + 8);
        if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
          *puVar4 = "TtentRemCb";
          uVar6 = rdtsc();
          *(int *)(puVar4 + 1) = (int)uVar6;
          *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
        }
        plVar5 = *(long **)(*(long *)(lVar3 + 0x10) + -8 + uVar8 * 8);
        (**(code **)(*plVar5 + 0x18))(plVar5,param_1);
        puVar4 = *(undefined8 **)((long)pvVar7 + 8);
        if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
          *puVar4 = "Et";
          uVar6 = rdtsc();
          *(int *)(puVar4 + 1) = (int)uVar6;
          *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
        }
      }
      uVar8 = uVar8 - 1;
    } while (0 < (int)uVar8);
  }
  sVar1 = *(short *)(param_1 + 0x100);
  while (sVar1 != 0) {
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar4 = "TtentRemCb";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
    }
    (**(code **)(*(long *)**(undefined8 **)(param_1 + 0xf8) + 0x30))
              ((long *)**(undefined8 **)(param_1 + 0xf8),param_1);
    puVar4 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar4 = "Et";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
    }
    sVar1 = *(short *)(param_1 + 0x100);
  }
  FUN_1007c36a0(param_1);
  iVar2 = *(int *)(param_1 + 0x110);
  while (iVar2 != 0) {
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar4 = "TtentRemCb";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
    }
    (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x108) + 0x30))
              ((long *)**(undefined8 **)(param_1 + 0x108),param_1);
    puVar4 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar4 = "Et";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
    }
    iVar2 = *(int *)(param_1 + 0x110);
  }
  sVar1 = *(short *)(param_1 + 0x2a8);
  while (sVar1 != 0) {
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar4 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar4 = "TtentRemCb";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
    }
    (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x2a0) + 0x40))
              ((long *)**(undefined8 **)(param_1 + 0x2a0),param_1);
    puVar4 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar4 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar4 = "Et";
      uVar6 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar6;
      *(undefined8 **)((long)pvVar7 + 8) = puVar4 + 2;
    }
    sVar1 = *(short *)(param_1 + 0x2a8);
  }
  return;
}

