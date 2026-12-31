// FUN_10078b1d0  macOS 0x10078b1d0

void FUN_10078b1d0(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined4 local_80;
  int local_7c;
  long local_78;
  int local_70;
  undefined8 *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar5 = 0;
  local_98 = param_4;
  local_90 = param_3;
  do {
    local_a0 = *(undefined8 *)(param_1 + 0x118 + (ulong)((int)lVar5 == 0x78) * 0x10);
    local_68[0] = &local_a0;
    local_58 = *param_2;
    uStack_50 = param_2[1];
    local_48 = param_2[2];
    uStack_40 = param_2[3];
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    local_70 = 0x40;
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    if (*(int *)((long)pvVar2 + 0x10) < 0x80) {
LAB_10078b2c3:
      lVar3 = FUN_1008137f0(pvVar2,0x80);
    }
    else {
      lVar3 = *(long *)((long)pvVar2 + 0x18);
      if (*(ulong *)((long)pvVar2 + 0x20) < lVar3 + 0x80U) goto LAB_10078b2c3;
      *(ulong *)((long)pvVar2 + 0x18) = lVar3 + 0x80U;
    }
    local_7c = -0x7fffffc0;
    local_88 = lVar3;
    local_78 = lVar3;
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::AabbQuery>>
              ((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x50 + lVar5),(Dynamic *)&local_88,
               (AabbOverlapsNoEarlyExitWrapper *)local_68);
    iVar1 = local_70;
    lVar3 = local_78;
    if (local_78 == local_88) {
      local_80 = 0;
    }
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar4 = iVar1 * 2 + 0x7fU & 0xffffff80;
    if (((*(int *)((long)pvVar2 + 0x10) < (int)uVar4) ||
        ((int)uVar4 + lVar3 != *(long *)((long)pvVar2 + 0x18))) ||
       (*(long *)((long)pvVar2 + 0x28) == lVar3)) {
      FUN_100813ba0(pvVar2,lVar3);
    }
    else {
      *(long *)((long)pvVar2 + 0x18) = lVar3;
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_88,local_7c * 2 & 0x7ffffffe);
    }
    lVar5 = lVar5 + 0x28;
    if (lVar5 == 0xa0) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

