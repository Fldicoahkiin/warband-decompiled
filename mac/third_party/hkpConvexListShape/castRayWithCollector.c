// hkpConvexListShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008b3cb0

void FUN_1008b3cb0(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  long *local_258;
  int local_250;
  undefined8 local_248;
  long local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcShpCollect";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  iVar3 = (**(code **)(*param_1 + 0xb0))(param_1);
  while( true ) {
    if (iVar3 == -1) break;
    local_258 = (long *)(**(code **)(*param_1 + 200))(param_1,iVar3,local_238);
    local_248 = *(undefined8 *)(param_3 + 0x10);
    local_250 = iVar3;
    local_240 = param_3;
    (**(code **)(*local_258 + 0x40))(local_258,param_2,&local_258,param_4);
    iVar3 = (**(code **)(*param_1 + 0xb8))(param_1,iVar3);
  }
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

