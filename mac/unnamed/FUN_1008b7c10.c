// FUN_1008b7c10  macOS 0x1008b7c10

undefined8 * FUN_1008b7c10(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  float local_68 [16];
  
  if (param_4 == 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    puVar5 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                       (*(long **)((long)pvVar4 + 0x58),0x68);
    param_4 = 0;
LAB_1008b7cb3:
    thunk_FUN_1008b27a0(puVar5,param_1,param_2,param_3,param_4);
  }
  else {
    iVar3 = (**(code **)(*(long *)param_3[4] + 0x28))((long *)param_3[4],param_1,param_2,param_3);
    if (iVar3 == 2) {
      iVar3 = (**(code **)(*(long *)param_3[4] + 0x28))((long *)param_3[4],param_2,param_1,param_3);
      if (iVar3 == 2) {
        pvVar4 = _pthread_getspecific(DAT_103b88b88);
        puVar5 = (undefined8 *)
                 (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                           (*(long **)((long)pvVar4 + 0x58),0x90);
        FUN_1008ac510(puVar5,param_1,param_2,param_4);
        puVar6 = &DAT_100dcddc0;
      }
      else {
        if (iVar3 != 1) {
          if (iVar3 == 0) {
            pvVar4 = _pthread_getspecific(DAT_103b88b88);
            puVar5 = (undefined8 *)
                     (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                               (*(long **)((long)pvVar4 + 0x58),0xa0);
            FUN_1008ac510(puVar5,param_1,param_2,param_4);
            *puVar5 = &PTR_FUN_100dcd940;
            puVar5[0x11] = *param_3;
            *(undefined2 *)(puVar5 + 0x12) = 1;
            uVar1 = *param_1;
            uVar2 = *param_2;
            FUN_100804800(local_68,(float *)param_1[2],(float *)param_2[2]);
            FUN_1007690a0(puVar5 + 3,uVar1,uVar2,local_68);
            *(undefined4 *)((long)puVar5 + 0x3c) = 0xbf800000;
            *(undefined4 *)((long)puVar5 + 0x24) = 0xbf800000;
            return puVar5;
          }
          return (undefined8 *)0x0;
        }
        pvVar4 = _pthread_getspecific(DAT_103b88b88);
        puVar5 = (undefined8 *)
                 (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                           (*(long **)((long)pvVar4 + 0x58),0x68);
        FUN_1008b27a0(puVar5,param_2,param_1,param_3,param_4);
        puVar6 = PTR_vtable_100c10308;
      }
    }
    else {
      if (iVar3 == 1) {
        pvVar4 = _pthread_getspecific(DAT_103b88b88);
        puVar5 = (undefined8 *)
                 (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                           (*(long **)((long)pvVar4 + 0x58),0x68);
        goto LAB_1008b7cb3;
      }
      if (iVar3 != 0) {
        return (undefined8 *)0x0;
      }
      pvVar4 = _pthread_getspecific(DAT_103b88b88);
      puVar5 = (undefined8 *)
               (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                         (*(long **)((long)pvVar4 + 0x58),0xa0);
      FUN_1008ac510(puVar5,param_2,param_1,param_4);
      *puVar5 = &PTR_FUN_100dcd940;
      puVar5[0x11] = *param_3;
      *(undefined2 *)(puVar5 + 0x12) = 1;
      uVar1 = *param_2;
      uVar2 = *param_1;
      FUN_100804800(local_68,(float *)param_2[2],(float *)param_1[2]);
      FUN_1007690a0(puVar5 + 3,uVar1,uVar2,local_68);
      *(undefined4 *)((long)puVar5 + 0x3c) = 0xbf800000;
      *(undefined4 *)((long)puVar5 + 0x24) = 0xbf800000;
      puVar6 = PTR_vtable_100c102e8;
    }
    *puVar5 = puVar6 + 0x10;
  }
  return puVar5;
}

