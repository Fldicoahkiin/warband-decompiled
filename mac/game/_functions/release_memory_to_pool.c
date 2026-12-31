// release_memory_to_pool(unsigned char*)  macOS 0x100aaec04

void FUN_100aaec04(undefined8 param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  logic_error *this;
  void *pvVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  undefined *local_38;
  undefined1 local_30;
  undefined8 *local_28;
  
  local_38 = &DAT_103886cd8;
  local_30 = 1;
  FUN_100a64712(&DAT_103886cd8,1);
  if (DAT_103886cc8 != DAT_103886cd0) {
    *DAT_103886cc8 = param_1;
    DAT_103886cc8 = DAT_103886cc8 + 1;
    goto LAB_100aaed92;
  }
  lVar8 = (long)DAT_103886cc8 - (long)DAT_103886cc0 >> 3;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  if ((ulong)((long)DAT_103886cd0 - (long)DAT_103886cc0 >> 3) < 0xfffffffffffffff) {
    uVar7 = (long)DAT_103886cd0 - (long)DAT_103886cc0 >> 2;
    if (uVar7 < uVar1) {
      uVar7 = uVar1;
    }
    local_28 = (undefined8 *)0x0;
    if (uVar7 != 0) {
      if (0x1fffffffffffffff < uVar7) {
        this = (logic_error *)___cxa_allocate_exception(0x10);
        std::logic_error::logic_error
                  (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
      }
      goto LAB_100aaed02;
    }
    uVar7 = 0;
    pvVar5 = (void *)0x0;
  }
  else {
    uVar7 = 0x1fffffffffffffff;
LAB_100aaed02:
    local_28 = (undefined8 *)0x0;
    pvVar5 = operator_new(uVar7 * 8);
  }
  puVar2 = (undefined8 *)((long)pvVar5 + lVar8 * 8);
  local_28 = (undefined8 *)((long)pvVar5 + uVar7 * 8);
  *puVar2 = param_1;
  pvVar4 = DAT_103886cc0;
  puVar3 = (undefined8 *)((long)pvVar5 + lVar8 * 8 + 8);
  sVar6 = (long)DAT_103886cc8 - (long)DAT_103886cc0;
  pvVar5 = (void *)((long)puVar2 - sVar6);
  if (0 < (long)sVar6) {
    _memcpy(pvVar5,DAT_103886cc0,sVar6);
  }
  puVar2 = DAT_103886cd0;
  DAT_103886cd0 = local_28;
  local_28 = puVar2;
  DAT_103886cc0 = pvVar5;
  DAT_103886cc8 = puVar3;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
LAB_100aaed92:
  FUN_1008df9c8(&local_38);
  return;
}

