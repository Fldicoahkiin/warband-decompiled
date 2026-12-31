// FUN_100866360  macOS 0x100866360

long * FUN_100866360(long *param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  
  plVar6 = (long *)0x0;
  switch(*param_2) {
  case 2:
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x30);
    *(undefined4 *)(plVar6 + 1) = 0xffff0000;
    *(undefined8 *)((long)plVar6 + 0x14) = 0;
    *(undefined8 *)((long)plVar6 + 0xc) = 0;
    *(undefined4 *)((long)plVar6 + 0x1c) = 0x80000000;
    plVar6[4] = (long)param_1;
    plVar6[5] = (long)param_2;
    puVar3 = PTR_vtable_100c103e8;
    goto LAB_1008665e7;
  case 3:
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x30);
    *(undefined4 *)(plVar6 + 1) = 0xffff0000;
    *(undefined8 *)((long)plVar6 + 0x14) = 0;
    *(undefined8 *)((long)plVar6 + 0xc) = 0;
    *(undefined4 *)((long)plVar6 + 0x1c) = 0x80000000;
    plVar6[4] = (long)param_1;
    plVar6[5] = (long)param_2;
    puVar3 = PTR_vtable_100c103f0;
    goto LAB_1008665e7;
  case 4:
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x48);
    *(undefined4 *)(plVar6 + 1) = 0xffff0000;
    *(undefined4 *)((long)plVar6 + 0xc) = 0;
    *plVar6 = (long)(PTR_vtable_100c10530 + 0x10);
    plVar6[2] = (long)param_1;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    *(undefined4 *)(plVar6 + 5) = 0;
    *(undefined4 *)((long)plVar6 + 0x2c) = 0x80000000;
    plVar6[6] = 0;
    *(undefined4 *)(plVar6 + 7) = 0;
    *(undefined4 *)((long)plVar6 + 0x3c) = 0x80000000;
    *(undefined1 *)(plVar6 + 8) = 0;
    break;
  case 5:
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x30);
    *(undefined4 *)(plVar6 + 1) = 0xffff0000;
    *(undefined8 *)((long)plVar6 + 0x14) = 0;
    *(undefined8 *)((long)plVar6 + 0xc) = 0;
    *(undefined4 *)((long)plVar6 + 0x1c) = 0x80000000;
    plVar6[4] = (long)param_1;
    plVar6[5] = (long)param_2;
    puVar3 = PTR_vtable_100c10488;
    goto LAB_1008665e7;
  case 6:
    pcVar1 = *(code **)(*param_1 + 0x58);
    uVar4 = FUN_100851050(param_2);
    lVar7 = (*pcVar1)(param_1,uVar4);
    plVar6 = (long *)0x0;
    if (lVar7 != 0) {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar5 + 0x58),0x40);
      FUN_100868ec0(plVar6,param_1,param_2,lVar7,param_3);
    }
    break;
  case 7:
    uVar4 = *(undefined8 *)(param_2 + 2);
    lVar7 = FUN_100851050(uVar4);
    if (lVar7 != 0) {
      pcVar1 = *(code **)(*param_1 + 0x58);
      uVar4 = FUN_100851050(uVar4);
      lVar7 = (*pcVar1)(param_1,uVar4);
      if (lVar7 == 0) {
        return (long *)0x0;
      }
    }
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                               (*(long **)((long)pvVar5 + 0x58),0x30);
    *(undefined4 *)(plVar6 + 1) = 0xffff0000;
    *(undefined8 *)((long)plVar6 + 0x14) = 0;
    *(undefined8 *)((long)plVar6 + 0xc) = 0;
    *(undefined4 *)((long)plVar6 + 0x1c) = 0x80000000;
    plVar6[4] = (long)param_1;
    plVar6[5] = (long)param_2;
    puVar3 = PTR_vtable_100c10490;
LAB_1008665e7:
    *plVar6 = (long)(puVar3 + 0x10);
    break;
  case 8:
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))();
    *(undefined4 *)(plVar6 + 1) = 0xffff0000;
    *(undefined8 *)((long)plVar6 + 0x14) = 0;
    *(undefined8 *)((long)plVar6 + 0xc) = 0;
    *(undefined4 *)((long)plVar6 + 0x1c) = 0x80000000;
    plVar6[4] = (long)param_1;
    plVar6[5] = (long)param_2;
    *plVar6 = (long)(PTR_vtable_100c10418 + 0x10);
    iVar8 = 0;
    if (0 < param_3) {
      iVar8 = 0;
      if (-1 < param_3) {
        iVar8 = param_3;
      }
      FUN_1007fb270(*(undefined8 *)(plVar6[4] + 0x18),plVar6 + 2,iVar8,8);
      iVar8 = (int)plVar6[3];
    }
    if (0 < param_3 - iVar8) {
      _memset((void *)(plVar6[2] + (long)iVar8 * 8),0,(ulong)(uint)((param_3 + -1) - iVar8) * 8 + 8)
      ;
    }
    *(int *)(plVar6 + 3) = param_3;
    if (0 < param_3) {
      iVar8 = 0;
      do {
        uVar4 = FUN_100866360(param_1,*(undefined8 *)(param_2 + 2),0);
        (**(code **)(*plVar6 + 200))(plVar6,iVar8,uVar4);
        iVar8 = iVar8 + 1;
      } while (param_3 != iVar8);
    }
    break;
  case 9:
    if (**(int **)(param_2 + 2) == 3) {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar5 + 0x58),0x30);
      *(undefined4 *)(plVar6 + 1) = 0xffff0000;
      *(undefined4 *)((long)plVar6 + 0xc) = 0;
      *plVar6 = (long)(PTR_vtable_100c103b8 + 0x10);
      plVar6[2] = 0;
      *(undefined4 *)(plVar6 + 3) = 0;
      *(undefined4 *)((long)plVar6 + 0x1c) = 0x80000000;
      plVar6[4] = (long)param_1;
      plVar6[5] = (long)param_2;
    }
    else {
      lVar7 = FUN_100866360(param_1,*(int **)(param_2 + 2),0);
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar5 + 0x58),0x30);
      uVar2 = FUN_100851040(param_2);
      *(undefined4 *)(plVar6 + 1) = 0xffff0000;
      *(undefined4 *)((long)plVar6 + 0xc) = 0;
      *plVar6 = (long)(PTR_vtable_100c104d0 + 0x10);
      plVar6[2] = (long)param_1;
      plVar6[3] = lVar7;
      *(undefined4 *)(plVar6 + 4) = uVar2;
      plVar6[5] = 0;
      if (lVar7 != 0) {
        *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
      }
    }
  }
  return plVar6;
}

