// hkMoppBvTreeShapeBase::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerHeapAllocator>&) const  macOS 0x100895c70

void FUN_100895c70(long param_1,float *param_2,undefined8 param_3)

{
  undefined *puVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [88];
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_7c = *(float *)(param_1 + 0x4c);
  fVar2 = 16777216.0 / local_7c;
  local_88 = *(float *)(param_1 + 0x40);
  local_80 = *(float *)(param_1 + 0x48);
  auVar3._0_4_ = local_88 + fVar2;
  auVar3._4_4_ = (float)((ulong)*(undefined8 *)(param_1 + 0x40) >> 0x20) + fVar2;
  auVar3._8_4_ = local_80 + fVar2;
  auVar3._12_4_ = local_7c + fVar2;
  if (local_88 <= *param_2) {
    local_88 = *param_2;
  }
  local_84 = *(float *)(param_1 + 0x44);
  if (*(float *)(param_1 + 0x44) <= param_2[1]) {
    local_84 = param_2[1];
  }
  if (local_80 <= param_2[2]) {
    local_80 = param_2[2];
  }
  if (local_7c <= param_2[3]) {
    local_7c = param_2[3];
  }
  local_78 = minps(auVar3,*(undefined1 (*) [16])(param_2 + 4));
  FUN_100743f80(local_68,*(undefined8 *)(param_1 + 0x20),&local_88,param_3);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

