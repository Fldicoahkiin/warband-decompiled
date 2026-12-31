// hkpMoppBvTreeShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  macOS 0x100896280

undefined4 FUN_100896280(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  long lVar6;
  undefined1 local_178 [16];
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 local_148;
  undefined1 local_128 [240];
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcBundleMopp";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  local_158 = *(undefined8 *)(param_1 + 0x28);
  local_150 = *(undefined4 *)(param_1 + 0x30);
  local_168 = *(undefined4 *)(param_1 + 0x40);
  uStack_164 = *(undefined4 *)(param_1 + 0x44);
  uStack_160 = *(undefined4 *)(param_1 + 0x48);
  uStack_15c = *(undefined4 *)(param_1 + 0x4c);
  local_148 = 2;
  lVar6 = 0;
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar6 = *(long *)(param_1 + 0x58) + 0x18;
  }
  local_14c = local_150;
  uVar4 = FUN_100743010(local_128,lVar6,local_178,param_2,param_3,param_4);
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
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
  return uVar4;
}

