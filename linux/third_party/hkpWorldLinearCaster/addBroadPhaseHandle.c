// hkpWorldLinearCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int)  Linux 0x1407a10

/* hkpWorldLinearCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int) */

undefined4 hkpWorldLinearCaster::addBroadPhaseHandle(hkpBroadPhaseHandle *param_1,int param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  undefined4 in_register_00000034;
  
  plVar3 = (long *)((long)*(char *)(CONCAT44(in_register_00000034,param_2) + 5) +
                   CONCAT44(in_register_00000034,param_2));
  lVar1 = *plVar3;
  if ((lVar1 != 0) && (*(long **)(param_1 + 0x28) != plVar3)) {
    cVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                      (*(long **)(param_1 + 0x10),*(long **)(param_1 + 0x28),plVar3);
    if (cVar2 != '\0') {
      (**(code **)(*(long *)(param_1 + 0x40) + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(lVar1 + 0xc) + 0x2b0 +
                                  *(long *)(param_1 + 0x40) + (long)*(int *)(param_1 + 0x30) * 0x23)
                  * 0x28))
                (*(undefined8 *)(param_1 + 0x28),plVar3,param_1 + 0x40,
                 *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
    }
  }
  return *(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
}

