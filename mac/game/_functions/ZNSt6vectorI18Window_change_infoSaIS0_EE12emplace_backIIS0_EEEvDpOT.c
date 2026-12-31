// __ZNSt6vectorI18Window_change_infoSaIS0_EE12emplace_backIIS0_EEEvDpOT_  macOS 0x100ae4d84

void FUN_100ae4d84(long param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  logic_error *this;
  void *pvVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  
  puVar2 = *(undefined8 **)(param_1 + 0x820);
  if (puVar2 < *(undefined8 **)(param_1 + 0x828)) {
    *puVar2 = CONCAT44(param_3,param_2);
    *(long *)(param_1 + 0x820) = *(long *)(param_1 + 0x820) + 8;
    return;
  }
  lVar9 = (long)puVar2 - *(long *)(param_1 + 0x818) >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = (long)*(undefined8 **)(param_1 + 0x828) - *(long *)(param_1 + 0x818);
  if ((ulong)(lVar6 >> 3) < 0xfffffffffffffff) {
    uVar7 = lVar6 >> 2;
    if (uVar7 < uVar1) {
      uVar7 = uVar1;
    }
    if (uVar7 == 0) {
      uVar7 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_100ae4e8b;
    }
    if (0x1fffffffffffffff < uVar7) {
      this = (logic_error *)___cxa_allocate_exception(0x10);
      std::logic_error::logic_error
                (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
    }
  }
  else {
    uVar7 = 0x1fffffffffffffff;
  }
  pvVar4 = operator_new(uVar7 * 8);
LAB_100ae4e8b:
  puVar2 = (undefined8 *)((long)pvVar4 + lVar9 * 8);
  *puVar2 = CONCAT44(param_3,param_2);
  pvVar3 = *(void **)(param_1 + 0x818);
  sVar5 = *(long *)(param_1 + 0x820) - (long)pvVar3;
  pvVar8 = (void *)((long)puVar2 - sVar5);
  if (0 < (long)sVar5) {
    _memcpy(pvVar8,pvVar3,sVar5);
  }
  *(void **)(param_1 + 0x818) = pvVar8;
  *(long *)(param_1 + 0x820) = (long)pvVar4 + lVar9 * 8 + 8;
  *(void **)(param_1 + 0x828) = (void *)((long)pvVar4 + uVar7 * 8);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return;
}

