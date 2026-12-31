// hkpStaticCompoundShape::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerHeapAllocator>&) const  macOS 0x100758590

void FUN_100758590(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  long local_c8;
  undefined4 local_c0;
  uint local_bc;
  long local_b8;
  int local_b0;
  long local_a8 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtSCS::queryAabb";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  local_98 = *param_2;
  uStack_90 = param_2[1];
  local_88 = param_2[2];
  uStack_80 = param_2[3];
  local_68[0] = local_a8;
  local_58 = *param_2;
  uStack_50 = param_2[1];
  local_48 = param_2[2];
  uStack_40 = param_2[3];
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0x80000000;
  local_b0 = 0x40;
  local_a8[0] = param_1;
  local_78 = param_3;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (0xbff < *(int *)((long)pvVar6 + 0x10)) {
    local_b8 = *(long *)((long)pvVar6 + 0x18);
    if (local_b8 + 0xc00U <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = local_b8 + 0xc00U;
      goto LAB_10075868d;
    }
  }
  local_b8 = FUN_1008137f0(pvVar6,0xc00);
LAB_10075868d:
  local_bc = 0x80000040;
  local_c8 = local_b8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>>
            ((DefaultTreeStorage6 *)(param_1 + 0x60),(Dynamic *)&local_c8,
             (AabbOverlapsNoEarlyExitWrapper *)local_68);
  lVar4 = local_b8;
  if (local_b8 == local_c8) {
    local_c0 = 0;
  }
  iVar7 = local_b0 * 0x30;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = iVar7 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar8) ||
      ((int)uVar8 + lVar4 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar4)) {
    FUN_100813ba0(pvVar6,lVar4,uVar8);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar4;
  }
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c8,(local_bc & 0x3fffffff) * 0x30);
  }
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

