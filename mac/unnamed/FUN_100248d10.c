// FUN_100248d10  macOS 0x100248d10

void FUN_100248d10(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  long lVar5;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"rigidBodies");
  lVar2 = FUN_1007f3340(local_30,0);
  iVar1 = *(int *)(lVar2 + 8);
  FUN_1007f31a0(local_40,param_2,"boneToRigidBodyMap");
  plVar3 = (long *)FUN_1007f3230(local_40);
  *(int *)((long)plVar3 + 0xc) = iVar1;
  *(int *)(plVar3 + 1) = iVar1;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  lVar2 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                    (*(long **)((long)pvVar4 + 0x58),iVar1 * 4);
  *plVar3 = lVar2;
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      *(int *)(lVar2 + lVar5 * 4) = (int)lVar5;
      lVar5 = lVar5 + 1;
      lVar2 = *plVar3;
    } while (iVar1 != (int)lVar5);
  }
  (**(code **)(*param_3 + 0x30))(param_3,lVar2,*(int *)((long)plVar3 + 0xc) << 2,0x1b);
  *(byte *)((long)plVar3 + 0xf) = *(byte *)((long)plVar3 + 0xf) | 0x80;
  return;
}

