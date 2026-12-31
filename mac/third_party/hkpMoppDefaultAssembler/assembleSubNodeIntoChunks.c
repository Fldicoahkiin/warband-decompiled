// hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, int, hkArray<unsigned int, hkContainerHeapAllocator>&)  macOS 0x100782070

void FUN_100782070(long param_1,long *param_2,undefined8 param_3,long param_4,undefined4 param_5,
                  long *param_6)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 local_a8 [4];
  undefined4 local_a4;
  undefined8 local_90;
  undefined4 local_88;
  int local_84;
  undefined1 local_80 [72];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = *(int *)((long)param_2 + 0x44);
  if (((long)iVar1 < 1) || (*(char *)(param_4 + 4) != '\0')) {
    if ((char)param_2[1] == '\0') {
      local_a8[0] = 0;
      local_a4 = 0xffffffff;
      FUN_100780f30(param_1,param_2,param_3,param_4,local_a8);
      lVar3 = param_2[0x11];
      FUN_100783e60(local_80,param_4,lVar3);
      FUN_100782070(param_1,lVar3,param_4,local_80,param_5,param_6);
      lVar3 = param_2[0x10];
      FUN_100783e60(local_80,param_4,lVar3,param_1 + 0x50);
      FUN_100782070(param_1,lVar3,param_4,local_80,param_5,param_6);
      FUN_100781370(param_1,param_2,param_3,param_4,local_a8);
    }
    else {
      if (param_2 != (long *)0x0) {
        plVar6 = param_2;
        do {
          if (*(char *)((long)plVar6 + 0x3d) != '\0') break;
          *(undefined1 *)((long)plVar6 + 0x3d) = 1;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      FUN_1007833b0(param_1,param_2,param_3,param_4);
      FUN_100782c00(param_1,param_2,param_4);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
      *(undefined1 *)((long)param_2 + 0x3c) = 1;
      lVar3 = param_2[0xd];
      uVar5 = *(uint *)(param_6 + 1);
      if (uVar5 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_6,4);
        uVar5 = *(uint *)(param_6 + 1);
      }
      *(undefined4 *)(*param_6 + (long)(int)uVar5 * 4) = *(undefined4 *)(lVar3 + 0x10);
      *(int *)(param_6 + 1) = (int)param_6[1] + 1;
    }
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
    lVar9 = (long)iVar1 * 0x10;
    FUN_10077c960(local_80,*(undefined4 *)(lVar3 + 8 + lVar9));
    *(undefined1 **)(param_1 + 0x20) = local_80;
    *(undefined1 *)(param_4 + 4) = 1;
    local_90 = 0;
    local_88 = 0;
    local_84 = -0x80000000;
    FUN_100782070(param_1,param_2,param_3,param_4,iVar1,&local_90);
    if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) != 0) {
      uVar5 = *(uint *)(*(long *)(param_1 + 0x20) + 0x10);
      FUN_1007823f0(param_1,uVar5 + 5 + (~uVar5 & 3),local_88);
    }
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    uVar8 = (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                      (*(long **)((long)pvVar7 + 0x58),0x30);
    FUN_10077c960(uVar8,*(undefined4 *)(lVar3 + 8 + lVar9));
    *(undefined8 *)(lVar3 + lVar9) = uVar8;
    FUN_1007824e0(*(undefined8 *)(param_1 + 0x28),uVar8,*(undefined8 *)(param_1 + 0x20),&local_90);
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x28) = 0;
    local_88 = 0;
    if (-1 < local_84) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_90,local_84 << 2);
    }
    local_90 = 0;
    local_84 = 0x80000000;
    FUN_10077c9c0(local_80);
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    FUN_1007828a0(param_1,*(undefined4 *)((long)param_2 + 0x44));
    uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    *(undefined1 *)((long)param_2 + 0x3c) = 1;
    lVar3 = *(long *)(param_1 + 0x20);
    uVar5 = *(uint *)(lVar3 + 0x28);
    if (uVar5 == (*(uint *)(lVar3 + 0x2c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar3 + 0x20,8);
      uVar5 = *(uint *)(lVar3 + 0x28);
    }
    *(uint *)(lVar3 + 0x28) = uVar5 + 1;
    lVar3 = *(long *)(lVar3 + 0x20);
    *(undefined4 *)(lVar3 + 4 + (long)(int)uVar5 * 8) = *(undefined4 *)((long)param_2 + 0x44);
    *(undefined4 *)(lVar3 + (long)(int)uVar5 * 8) = uVar2;
    FUN_10077ccd0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

