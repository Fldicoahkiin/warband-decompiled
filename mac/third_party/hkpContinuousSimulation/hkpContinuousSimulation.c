// hkpContinuousSimulation::hkpContinuousSimulation(hkpWorld*)  macOS 0x1007d9b40

void FUN_1007d9b40(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  uint uVar5;
  
  FUN_1007c7a40();
  *param_1 = &PTR_FUN_100db8f60;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0xffffffff;
  *(undefined1 *)(param_1 + 3) = 1;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                    (*(long **)((long)pvVar3 + 0x58),0x18);
  FUN_100757d30(uVar4);
  param_1[0xc] = uVar4;
  *(undefined4 *)(param_1 + 0xd) = 0;
  iVar1 = *(int *)(param_2 + 0x424);
  uVar5 = *(uint *)((long)param_1 + 0x4c) & 0x3fffffff;
  if (iVar1 <= (int)uVar5) {
    return;
  }
  iVar2 = uVar5 * 2;
  if (iVar2 < iVar1) {
    iVar2 = iVar1;
  }
  FUN_1007fb270(&DAT_103b87f60,param_1 + 8,iVar2,0x80);
  return;
}

