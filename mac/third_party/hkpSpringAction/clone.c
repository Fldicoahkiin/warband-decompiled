// hkpSpringAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  macOS 0x10081a6d0

undefined8 * FUN_10081a6d0(long param_1,long *param_2,long param_3)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)0x0;
  if (((int)param_2[1] == 2) && (puVar3 = (undefined8 *)0x0, *(int *)(param_3 + 8) == 0)) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    puVar3 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                       (*(long **)((long)pvVar2 + 0x58),0x80);
    FUN_1007a9ac0(puVar3,*(undefined8 *)*param_2,((undefined8 *)*param_2)[1],
                  *(undefined8 *)(param_1 + 0x20));
    *puVar3 = &PTR_thunk_FUN_10081a800_100dbf150;
    *(undefined4 *)(puVar3 + 0xe) = 0x3f800000;
    *(undefined4 *)((long)puVar3 + 0x74) = 0x447a0000;
    *(undefined4 *)(puVar3 + 0xf) = 0x3dcccccd;
    *(undefined2 *)((long)puVar3 + 0x7c) = 0x101;
    uVar1 = *(undefined8 *)(param_1 + 0x58);
    puVar3[10] = *(undefined8 *)(param_1 + 0x50);
    puVar3[0xb] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    puVar3[0xc] = *(undefined8 *)(param_1 + 0x60);
    puVar3[0xd] = uVar1;
    *(undefined4 *)(puVar3 + 0xe) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)((long)puVar3 + 0x74) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(puVar3 + 0xf) = *(undefined4 *)(param_1 + 0x78);
    *(undefined1 *)((long)puVar3 + 0x7c) = *(undefined1 *)(param_1 + 0x7c);
    *(undefined1 *)((long)puVar3 + 0x7d) = *(undefined1 *)(param_1 + 0x7d);
  }
  return puVar3;
}

