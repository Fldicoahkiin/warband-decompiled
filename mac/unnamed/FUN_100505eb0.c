// FUN_100505eb0  macOS 0x100505eb0

void FUN_100505eb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  undefined2 *puVar6;
  ulong uVar7;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1);
  FUN_1007f31a0(local_48,param_2,param_3);
  plVar2 = (long *)FUN_1007f3230(local_48);
  uVar3 = FUN_1007f3370(local_38);
  iVar1 = FUN_1007fcc90(uVar3);
  *(int *)((long)plVar2 + 0xc) = iVar1;
  *(int *)(plVar2 + 1) = iVar1;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  lVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                    (*(long **)((long)pvVar4 + 0x58),iVar1 * 2);
  *plVar2 = lVar5;
  uVar7 = 0;
  if (0 < (int)plVar2[1]) {
    do {
      puVar6 = (undefined2 *)FUN_1007f32c0(local_38,uVar7 & 0xffffffff);
      *(undefined2 *)(*plVar2 + uVar7 * 2) = *puVar6;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)plVar2[1]);
    lVar5 = *plVar2;
  }
  (**(code **)(*param_4 + 0x30))(param_4,lVar5,*(int *)((long)plVar2 + 0xc) * 2,0x1b);
  *(byte *)((long)plVar2 + 0xf) = *(byte *)((long)plVar2 + 0xf) | 0x80;
  return;
}

