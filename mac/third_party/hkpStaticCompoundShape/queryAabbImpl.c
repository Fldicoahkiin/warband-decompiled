// hkpStaticCompoundShape::queryAabbImpl(hkAabb const&, unsigned int*, int) const  macOS 0x1007588f0

undefined4 FUN_1007588f0(long param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  long *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined4 local_90;
  uint local_8c;
  long local_88;
  int local_80;
  long local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtSCS::queryAabbImpl";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_58 = param_2[2];
  uStack_50 = param_2[3];
  local_3c = 0;
  local_c8 = local_78;
  local_c0 = 1;
  local_b8 = *param_2;
  uStack_b0 = param_2[1];
  local_a8 = param_2[2];
  uStack_a0 = param_2[3];
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_80 = 0x40;
  local_78[0] = param_1;
  local_48 = param_3;
  local_40 = param_4;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (0xbff < *(int *)((long)pvVar6 + 0x10)) {
    local_88 = *(long *)((long)pvVar6 + 0x18);
    if (local_88 + 0xc00U <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = local_88 + 0xc00U;
      goto LAB_100758a0b;
    }
  }
  local_88 = FUN_1008137f0(pvVar6,0xc00);
LAB_100758a0b:
  local_8c = 0x80000040;
  local_98 = local_88;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>
            ((DefaultTreeStorage6 *)(param_1 + 0x60),(Dynamic *)&local_98,
             (AabbOverlapsWithEarlyExitWrapper *)&local_c8);
  lVar4 = local_88;
  if (local_88 == local_98) {
    local_90 = 0;
  }
  iVar7 = local_80 * 0x30;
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
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_98,(local_8c & 0x3fffffff) * 0x30);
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
  return local_3c;
}

