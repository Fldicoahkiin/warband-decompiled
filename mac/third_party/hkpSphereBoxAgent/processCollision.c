// hkpSphereBoxAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008c0850

void FUN_1008c0850(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  ushort uVar5;
  void *pvVar6;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtSphereBox";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  lVar2 = *param_5;
  cVar4 = FUN_1008c0cc0(param_2,param_3,param_4,lVar2);
  uVar5 = *(ushort *)(param_1 + 0x18);
  if (cVar4 == '\0') {
    if (uVar5 != 0xffff) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(*(long **)(param_1 + 0x10),uVar5,param_5[1])
      ;
      *(undefined2 *)(param_1 + 0x18) = 0xffff;
    }
  }
  else {
    if (uVar5 == 0xffff) {
      uVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                        (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,lVar2);
      *(ushort *)(param_1 + 0x18) = uVar5;
      if (uVar5 == 0xffff) goto LAB_1008c0922;
    }
    *(uint *)(lVar2 + 0x20) = (uint)uVar5;
    *(undefined4 *)(lVar2 + 0x24) = 0;
    *param_5 = *param_5 + 0x30;
  }
LAB_1008c0922:
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  return;
}

