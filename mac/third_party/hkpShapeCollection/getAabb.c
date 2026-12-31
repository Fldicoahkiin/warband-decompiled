// hkpShapeCollection::getAabb(hkTransformf const&, float, hkAabb&) const  macOS 0x1008b1470

void FUN_1008b1470(long param_1,undefined8 param_2,undefined1 (*param_3) [16])

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar1 = "TthkpShapeCollection::getAabb";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
  }
  *(undefined8 *)*param_3 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(*param_3 + 8) = 0x7f7fffee7f7fffee;
  uVar3 = *(uint *)(*param_3 + 4);
  uVar4 = *(uint *)(*param_3 + 8);
  uVar5 = *(uint *)(*param_3 + 0xc);
  *(uint *)param_3[1] = *(uint *)*param_3 ^ 0x80000000;
  *(uint *)(param_3[1] + 4) = uVar3 ^ 0x80000000;
  *(uint *)(param_3[1] + 8) = uVar4 ^ 0x80000000;
  *(uint *)(param_3[1] + 0xc) = uVar5 ^ 0x80000000;
  plVar9 = (long *)(param_1 + 0x18);
  iVar6 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(plVar9);
  if (iVar6 != -1) {
    do {
      plVar8 = (long *)(**(code **)(*plVar9 + 0x30))(plVar9,iVar6,local_238);
      (**(code **)(*plVar8 + 0x30))(plVar8,param_2,local_258);
      auVar10 = minps(*param_3,local_258);
      *param_3 = auVar10;
      auVar10 = maxps(param_3[1],local_248);
      param_3[1] = auVar10;
      iVar6 = (**(code **)(*plVar9 + 0x20))(plVar9,iVar6);
    } while (iVar6 != -1);
  }
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

