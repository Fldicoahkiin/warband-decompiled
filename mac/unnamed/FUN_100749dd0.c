// FUN_100749dd0  macOS 0x100749dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100749dd0(long param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  long local_118;
  undefined4 local_110;
  uint local_10c;
  long local_108;
  int local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  hkpBvCompressedMeshShapeTree *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 *local_58 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_80 = 0;
  local_88 = 0;
  local_90 = 0;
  local_98 = 0;
  local_a0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_7c = 0xffffffff;
  local_78 = 0xffffffff;
  local_f8 = *(undefined8 *)(param_1 + 0x70);
  uStack_f0 = *(undefined8 *)(param_1 + 0x78);
  _local_e8 = CONCAT44((*(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x74)) *
                       fRam00000001012bd254,
                       (*(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x70)) * _DAT_1012bd250);
  _fStack_e0 = CONCAT44((*(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x7c)) *
                        fRam00000001012bd25c,
                        (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x78)) *
                        fRam00000001012bd258);
  local_5c = 0;
  local_58[0] = &local_f8;
  local_48 = *param_2;
  uStack_40 = param_2[1];
  local_38 = param_2[2];
  uStack_30 = param_2[3];
  local_118 = 0;
  local_110 = 0;
  local_10c = 0x80000000;
  local_100 = 0x40;
  local_b8 = (hkpBvCompressedMeshShapeTree *)(param_1 + 0x60);
  local_68 = param_3;
  local_60 = param_4;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (0xbff < *(int *)((long)pvVar3 + 0x10)) {
    local_108 = *(long *)((long)pvVar3 + 0x18);
    if (local_108 + 0xc00U <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = local_108 + 0xc00U;
      goto LAB_100749f2e;
    }
  }
  local_108 = FUN_1008137f0(pvVar3,0xc00);
LAB_100749f2e:
  local_10c = 0x80000040;
  local_118 = local_108;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
            ((hkpBvCompressedMeshShapeTree *)(param_1 + 0x60),(Dynamic *)&local_118,
             (AabbOverlapsNoEarlyExitWrapper *)local_58);
  lVar2 = local_108;
  if (local_108 == local_118) {
    local_110 = 0;
  }
  iVar4 = local_100 * 0x30;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = iVar4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar5) ||
      ((int)uVar5 + lVar2 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar2)) {
    FUN_100813ba0(pvVar3,lVar2,uVar5);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar2;
  }
  local_110 = 0;
  if (-1 < (int)local_10c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_118,(local_10c & 0x3fffffff) * 0x30);
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_5c;
}

