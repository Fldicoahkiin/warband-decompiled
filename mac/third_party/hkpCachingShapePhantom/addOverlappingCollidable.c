// hkpCachingShapePhantom::addOverlappingCollidable(hkpCollidable*)  macOS 0x1007eae40

void FUN_1007eae40(long param_1,long *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined *puVar3;
  undefined8 uVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long local_f0;
  long *local_e8;
  int local_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long local_68;
  long local_60;
  long local_58;
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*param_2 != 0) {
    local_e0 = 0;
    uVar7 = (ulong)*(int *)(param_1 + 0xd0);
    local_f0 = param_1;
    local_e8 = param_2;
    if (0 < (long)uVar7) {
      lVar8 = uVar7 * 8;
      do {
        lVar8 = lVar8 + -8;
        puVar1 = *(undefined8 **)(*(long *)(param_1 + 200) + lVar8);
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,&local_f0);
        }
        uVar6 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar6;
      } while (0 < (int)uVar6);
      if (local_e0 != 0) goto LAB_1007eb0ad;
    }
    uVar6 = *(uint *)(param_1 + 0x1a8);
    if (uVar6 == (*(uint *)(param_1 + 0x1ac) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x1a0,0x10);
      uVar6 = *(uint *)(param_1 + 0x1a8);
    }
    *(uint *)(param_1 + 0x1a8) = uVar6 + 1;
    lVar8 = *(long *)(param_1 + 0x1a0);
    plVar2 = *(long **)(*(long *)(param_1 + 0x10) + 0xb8);
    uStack_ac = *(undefined4 *)((long)plVar2 + 0x2c);
    local_60 = 0;
    local_b8 = plVar2[4];
    lStack_c0 = plVar2[3];
    local_c8 = plVar2[2];
    local_d8 = *plVar2;
    lStack_d0 = plVar2[1];
    local_a8 = plVar2[6];
    lStack_a0 = plVar2[7];
    local_98 = plVar2[8];
    lStack_90 = plVar2[9];
    local_88 = plVar2[10];
    lStack_80 = plVar2[0xb];
    local_78 = (undefined4)plVar2[0xc];
    uStack_74 = *(undefined4 *)((long)plVar2 + 100);
    uStack_70 = (undefined4)plVar2[0xd];
    uStack_6c = *(undefined4 *)((long)plVar2 + 0x6c);
    local_58 = plVar2[0x10];
    local_50 = (undefined1)plVar2[0x11];
    local_4f = *(undefined1 *)((long)plVar2 + 0x89);
    local_48 = plVar2[0x12];
    local_68 = local_d8 + 0x2760;
    uStack_b0 = 0;
    uVar4 = (**(code **)(local_d8 + 0xc48 +
                        (ulong)*(byte *)((ulong)*(byte *)(*param_2 + 0xc) + 0x2b0 +
                                        (ulong)*(byte *)(*(long *)(param_1 + 0x20) + 0xc) * 0x23 +
                                        local_d8) * 0x28))(param_1 + 0x20,param_2,&local_d8,0);
    *(undefined8 *)(lVar8 + (long)(int)uVar6 * 0x10) = uVar4;
    *(long **)(lVar8 + 8 + (long)(int)uVar6 * 0x10) = param_2;
    *(undefined1 *)(param_1 + 0x1b0) = 1;
    if (local_60 != 0) {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),local_60,0x200);
    }
  }
LAB_1007eb0ad:
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

