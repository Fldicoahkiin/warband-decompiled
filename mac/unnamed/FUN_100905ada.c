// FUN_100905ada  macOS 0x100905ada

void FUN_100905ada(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  logic_error *this;
  
  pvVar2 = (void *)0x0;
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if (param_2 >> 0x3d != 0) {
      this = (logic_error *)___cxa_allocate_exception(0x10);
      std::logic_error::logic_error
                (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
    }
    pvVar2 = operator_new(param_2 * 8);
  }
  *param_1 = pvVar2;
  pvVar1 = (void *)((long)pvVar2 + param_3 * 8);
  param_1[2] = pvVar1;
  param_1[1] = pvVar1;
  param_1[3] = (void *)((long)pvVar2 + param_2 * 8);
  return;
}

