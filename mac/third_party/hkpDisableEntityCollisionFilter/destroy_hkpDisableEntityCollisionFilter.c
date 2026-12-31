// hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter()  macOS 0x10082a7c0

void FUN_10082a7c0(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  
  *param_1 = &PTR_thunk_FUN_10082a7c0_100dc2070;
  param_1[2] = &PTR_FUN_100dc20f0;
  param_1[3] = &PTR_FUN_100dc2118;
  param_1[4] = &PTR_FUN_100dc2150;
  param_1[5] = &PTR_FUN_100dc2178;
  param_1[9] = &PTR_FUN_100dc21a0;
  if (0 < *(int *)(param_1 + 0xb)) {
    lVar4 = 0;
    do {
      lVar3 = *(long *)(param_1[10] + lVar4 * 8);
      puVar2 = *(undefined8 **)(lVar3 + 0x2b8);
      if (puVar2 == (undefined8 *)0x0) {
        pvVar1 = _pthread_getspecific(DAT_103b88b88);
        puVar2 = (undefined8 *)
                 (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                           (*(long **)((long)pvVar1 + 0x58),0x20);
        *puVar2 = 0;
        *(undefined2 *)(puVar2 + 1) = 0;
        *(undefined2 *)((long)puVar2 + 10) = 0x8000;
        puVar2[2] = 0;
        *(undefined2 *)(puVar2 + 3) = 0;
        *(undefined2 *)((long)puVar2 + 0x1a) = 0x8000;
        *(undefined8 **)(lVar3 + 0x2b8) = puVar2;
      }
      if (*(ushort *)(puVar2 + 3) != 0) {
        lVar3 = 0;
        do {
          if (*(undefined8 **)(puVar2[2] + lVar3 * 8) == param_1 + 9) {
            if (-1 < (int)lVar3) {
              FUN_1007c2e30(*(undefined8 *)(param_1[10] + lVar4 * 8),param_1 + 9);
            }
            break;
          }
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < (int)(uint)*(ushort *)(puVar2 + 3));
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 0xb));
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  return;
}

