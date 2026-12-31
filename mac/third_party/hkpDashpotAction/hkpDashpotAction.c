// hkpDashpotAction::hkpDashpotAction(hkpRigidBody*, hkpRigidBody*, unsigned long)  macOS 0x100828c80

undefined8 * FUN_100828c80(long param_1,long *param_2,long param_3)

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
    *puVar3 = &PTR_thunk_FUN_10081a800_100dc1480;
    puVar3[0xc] = 0x3c23d70a3dcccccd;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    uVar1 = *(undefined8 *)(param_1 + 0x48);
    puVar3[8] = *(undefined8 *)(param_1 + 0x40);
    puVar3[9] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x58);
    puVar3[10] = *(undefined8 *)(param_1 + 0x50);
    puVar3[0xb] = uVar1;
    *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)((long)puVar3 + 100) = *(undefined4 *)(param_1 + 100);
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    puVar3[0xe] = *(undefined8 *)(param_1 + 0x70);
    puVar3[0xf] = uVar1;
  }
  return puVar3;
}

