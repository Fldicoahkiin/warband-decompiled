// hkpBvShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x100891120

char FUN_100891120(long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcBvShape";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  cVar3 = (**(code **)(**(long **)(param_1 + 0x28) + 0x38))
                    (*(long **)(param_1 + 0x28),param_2,param_3);
  iVar4 = *(int *)(param_3 + 0x40) + -1;
  *(int *)(param_3 + 0x40) = iVar4;
  if (cVar3 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + (long)iVar4 * 4) = 0;
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  return cVar3;
}

