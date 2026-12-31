// void std::vector<hkpShape*, std::allocator<hkpShape*>>::_M_emplace_back_aux<hkpShape* const&>(hkpShape* const&)  macOS 0x100a6b608

void FUN_100a6b608(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *pvVar3;
  logic_error *this;
  void *pvVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  
  lVar9 = param_1[1] - *param_1 >> 3;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1;
  if ((ulong)(lVar6 >> 3) < 0xfffffffffffffff) {
    uVar7 = lVar6 >> 2;
    if (uVar7 < uVar2) {
      uVar7 = uVar2;
    }
    if (uVar7 == 0) {
      uVar7 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_100a6b6dd;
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
LAB_100a6b6dd:
  puVar1 = (undefined8 *)((long)pvVar4 + lVar9 * 8);
  *puVar1 = *param_2;
  pvVar3 = (void *)*param_1;
  sVar5 = param_1[1] - (long)pvVar3;
  pvVar8 = (void *)((long)puVar1 - sVar5);
  if (0 < (long)sVar5) {
    _memcpy(pvVar8,pvVar3,sVar5);
  }
  *param_1 = (long)pvVar8;
  param_1[1] = (long)pvVar4 + lVar9 * 8 + 8;
  param_1[2] = (long)((long)pvVar4 + uVar7 * 8);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return;
}

