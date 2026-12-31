// hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity*)  macOS 0x1007c4240

void FUN_1007c4240(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  
  lVar1 = *(long *)(param_1 + 0x2b8);
  if ((lVar1 != 0) && (uVar6 = (ulong)*(ushort *)(lVar1 + 0x18), uVar6 != 0)) {
    do {
      if (*(long *)(*(long *)(lVar1 + 0x10) + -8 + uVar6 * 8) != 0) {
        pvVar5 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar5 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
          *puVar2 = "TtsetMotionTypeCb";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
        }
        plVar3 = *(long **)(*(long *)(lVar1 + 0x10) + -8 + uVar6 * 8);
        (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
        puVar2 = *(undefined8 **)((long)pvVar5 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
          *puVar2 = "Et";
          uVar4 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
        }
      }
      uVar6 = uVar6 - 1;
    } while (0 < (int)uVar6);
  }
  return;
}

