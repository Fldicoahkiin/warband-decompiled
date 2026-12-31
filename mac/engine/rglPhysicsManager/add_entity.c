// rglPhysicsManager::add_entity(hkpEntity*, rglBody_part*)  macOS 0x100a6ac70

undefined8 FUN_100a6ac70(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  logic_error *this;
  void *pvVar6;
  undefined8 uVar7;
  size_t sVar8;
  ulong uVar9;
  long lVar10;
  
  if (DAT_1014b3828 == 0) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x18) = param_2;
  if (DAT_1014b3878 != DAT_1014b3880) {
    *DAT_1014b3878 = param_1;
    DAT_1014b3878 = DAT_1014b3878 + 1;
    goto LAB_100a6adf6;
  }
  lVar10 = (long)DAT_1014b3878 - (long)DAT_1014b3870 >> 3;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  if ((ulong)((long)DAT_1014b3880 - (long)DAT_1014b3870 >> 3) < 0xfffffffffffffff) {
    uVar9 = (long)DAT_1014b3880 - (long)DAT_1014b3870 >> 2;
    if (uVar9 < uVar1) {
      uVar9 = uVar1;
    }
    if (uVar9 != 0) {
      if (0x1fffffffffffffff < uVar9) {
        this = (logic_error *)___cxa_allocate_exception(0x10);
        std::logic_error::logic_error
                  (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
      }
      goto LAB_100a6ad66;
    }
    uVar9 = 0;
    pvVar6 = (void *)0x0;
  }
  else {
    uVar9 = 0x1fffffffffffffff;
LAB_100a6ad66:
    pvVar6 = operator_new(uVar9 * 8);
  }
  plVar2 = (long *)((long)pvVar6 + lVar10 * 8);
  plVar3 = (long *)((long)pvVar6 + uVar9 * 8);
  *plVar2 = param_1;
  pvVar5 = DAT_1014b3870;
  plVar4 = (long *)((long)pvVar6 + lVar10 * 8 + 8);
  sVar8 = (long)DAT_1014b3878 - (long)DAT_1014b3870;
  pvVar6 = (void *)((long)plVar2 - sVar8);
  if (0 < (long)sVar8) {
    _memcpy(pvVar6,DAT_1014b3870,sVar8);
  }
  DAT_1014b3870 = pvVar6;
  DAT_1014b3878 = plVar4;
  DAT_1014b3880 = plVar3;
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
LAB_100a6adf6:
  uVar7 = FUN_1007bdc80(DAT_1014b3828,param_1,1);
  return uVar7;
}

