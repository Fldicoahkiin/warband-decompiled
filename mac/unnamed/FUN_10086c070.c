// FUN_10086c070  macOS 0x10086c070

undefined8 FUN_10086c070(long param_1,undefined8 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x28);
  if (lVar8 == 0) {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    puVar6 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                       (*(long **)((long)pvVar5 + 0x58),0x30);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(puVar6 + 1) = 0xffff0000;
    *(undefined4 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = PTR_vtable_100c104d0 + 0x10;
    puVar6[2] = uVar3;
    puVar6[3] = 0;
    *(undefined4 *)(puVar6 + 4) = uVar2;
    puVar6[5] = 0;
    *(undefined8 **)(param_1 + 0x28) = puVar6;
    *(int *)((long)puVar6 + 0xc) = *(int *)((long)puVar6 + 0xc) + 1;
    lVar8 = *(long *)(param_1 + 0x28);
  }
  lVar7 = (**(code **)(**(long **)(param_1 + 0x18) + 0x58))(*(long **)(param_1 + 0x18),param_2);
  if (lVar7 != 0) {
    *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
  }
  plVar4 = *(long **)(lVar8 + 0x18);
  if (plVar4 != (long *)0x0) {
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  *(long *)(lVar8 + 0x18) = lVar7;
  return *(undefined8 *)(param_1 + 0x28);
}

