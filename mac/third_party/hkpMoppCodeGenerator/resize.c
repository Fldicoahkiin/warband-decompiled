// hkpMoppCodeGenerator::resize()  macOS 0x10077caf0

void FUN_10077caf0(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  
  iVar1 = *(int *)(param_1 + 0xc);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x50) + 0x10))
                    (*(long **)((long)pvVar4 + 0x50),iVar1 * 2);
  FUN_10080c4d0(lVar5,0xcd,*(undefined4 *)(param_1 + 0xc));
  FUN_10080c4b0(*(int *)(param_1 + 0xc) + lVar5,*(undefined8 *)(param_1 + 0x18));
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar4 + 0x50) + 0x18))
            (*(long **)((long)pvVar4 + 0x50),uVar3,uVar2);
  *(long *)(param_1 + 0x18) = lVar5;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 1;
  return;
}

