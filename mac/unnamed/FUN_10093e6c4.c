// FUN_10093e6c4  macOS 0x10093e6c4

void FUN_10093e6c4(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  logic_error *this;
  void *pvVar2;
  
  pvVar1 = (void *)0x0;
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 != 0) {
    if (0xf4898d5f85bb3 < param_2) {
      this = (logic_error *)___cxa_allocate_exception(0x10);
      std::logic_error::logic_error
                (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
    }
    pvVar1 = operator_new(param_2 * 0x10c0);
  }
  *param_1 = pvVar1;
  pvVar2 = (void *)(param_3 * 0x10c0 + (long)pvVar1);
  param_1[2] = pvVar2;
  param_1[1] = pvVar2;
  param_1[3] = (void *)(param_2 * 0x10c0 + (long)pvVar1);
  return;
}

