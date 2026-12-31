// hkMT19937RandomGenerator::initialize(unsigned int)  macOS 0x100811cf0

void FUN_100811cf0(undefined2 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  long lVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    puVar3 = (undefined4 *)
             (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                       (*(long **)((long)pvVar2 + 0x58),0x9c0);
    *(undefined4 **)(param_1 + 4) = puVar3;
  }
  *puVar3 = param_2;
  lVar4 = 1;
  do {
    uVar1 = *(uint *)(*(long *)(param_1 + 4) + -4 + lVar4 * 4);
    *(uint *)(*(long *)(param_1 + 4) + lVar4 * 4) =
         (uVar1 >> 0x1e ^ uVar1) * 0x6c078965 + (int)lVar4;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x270);
  *param_1 = 0;
  return;
}

