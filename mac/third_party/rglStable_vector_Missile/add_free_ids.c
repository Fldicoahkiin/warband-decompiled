// rglStable_vector<Missile>::add_free_ids()  macOS 0x100a3753e

void FUN_100a3753e(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  logic_error *this;
  void *pvVar7;
  size_t sVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  int *piVar14;
  int local_3c;
  void *local_38;
  
  puVar6 = operator_new__(0x21108);
  *puVar6 = 0x10;
  uVar4 = DAT_101843da0;
  puVar1 = puVar6 + 1;
  puVar9 = puVar1;
  do {
    *puVar9 = &PTR_FUN_100dd3ff8;
    *(undefined4 *)(puVar9 + 0x407) = 2;
    puVar9[0x408] = uVar4;
    *(undefined1 *)((long)puVar9 + 0x1c) = 0;
    puVar9[0x404] = 0;
    *(undefined4 *)((long)puVar9 + 0x205c) = 0;
    *(undefined4 *)(puVar9 + 0x40a) = 0xffffffff;
    *(undefined4 *)(puVar9 + 0x409) = 0xffffffff;
    *(undefined8 *)((long)puVar9 + 0x206c) = 0xffffffff00000000;
    puVar9 = puVar9 + 0x422;
  } while (puVar9 != puVar6 + 0x4221);
  puVar9 = *(undefined8 **)(param_1 + 0x28);
  if (puVar9 != *(undefined8 **)(param_1 + 0x30)) {
    *puVar9 = puVar1;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 8;
    goto LAB_100a37727;
  }
  lVar12 = (long)puVar9 - *(long *)(param_1 + 0x20) >> 3;
  uVar2 = lVar12 + 1;
  if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar10 = (long)*(undefined8 **)(param_1 + 0x30) - *(long *)(param_1 + 0x20);
  if ((ulong)(lVar10 >> 3) < 0xfffffffffffffff) {
    uVar11 = lVar10 >> 2;
    if (uVar11 < uVar2) {
      uVar11 = uVar2;
    }
    local_38 = (void *)0x0;
    if (uVar11 != 0) {
      if (0x1fffffffffffffff < uVar11) {
        this = (logic_error *)___cxa_allocate_exception(0x10);
        std::logic_error::logic_error
                  (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
      }
      goto LAB_100a376a5;
    }
    uVar11 = 0;
    pvVar7 = (void *)0x0;
  }
  else {
    uVar11 = 0x1fffffffffffffff;
LAB_100a376a5:
    local_38 = (void *)0x0;
    pvVar7 = operator_new(uVar11 * 8);
  }
  puVar9 = (undefined8 *)((long)pvVar7 + lVar12 * 8);
  local_38 = (void *)((long)pvVar7 + uVar11 * 8);
  *puVar9 = puVar1;
  pvVar3 = *(void **)(param_1 + 0x20);
  sVar8 = *(long *)(param_1 + 0x28) - (long)pvVar3;
  pvVar13 = (void *)((long)puVar9 - sVar8);
  if (0 < (long)sVar8) {
    _memcpy(pvVar13,pvVar3,sVar8);
  }
  *(void **)(param_1 + 0x20) = pvVar13;
  *(long *)(param_1 + 0x28) = (long)pvVar7 + lVar12 * 8 + 8;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(void **)(param_1 + 0x30) = local_38;
  local_38 = (void *)uVar4;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
LAB_100a37727:
  piVar14 = (int *)((long)puVar6 + 0x14);
  lVar12 = 0;
  do {
    piVar14[-1] = 0;
    local_3c = *(int *)(param_1 + 4) + (int)lVar12;
    *piVar14 = local_3c;
    piVar5 = *(int **)(param_1 + 0x10);
    if (piVar5 < *(int **)(param_1 + 0x18)) {
      *piVar5 = local_3c;
      *(int **)(param_1 + 0x10) = piVar5 + 1;
    }
    else {
      FUN_100919f56(param_1 + 8,&local_3c);
    }
    lVar12 = lVar12 + 1;
    piVar14 = piVar14 + 0x844;
  } while (lVar12 != 0x10);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  return;
}

