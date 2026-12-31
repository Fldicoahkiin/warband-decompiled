// Agent::create_havok_physics()  macOS 0x100a97a28

void FUN_100a97a28(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  char cVar8;
  void *pvVar9;
  long *plVar10;
  logic_error *this;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  size_t sVar14;
  ulong uVar15;
  uint uVar16;
  uint *puVar17;
  float fVar18;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  uint local_e8;
  uint local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  long *local_d8;
  undefined1 local_c9;
  undefined8 local_c8;
  float local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_4c;
  undefined1 local_44;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar4 = *(float *)(param_1 + 0x2c0);
  local_f8 = fVar4 * 0.0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    fVar18 = local_f8 + local_f8;
    local_c0 = fVar4 * -0.2 + fVar4 * 0.95;
    local_f0 = fVar4 * 0.5 + fVar4 * 0.95;
    local_d8 = (long *)CONCAT44(local_d8._4_4_,0x3e800000);
    local_f8 = fVar18;
    local_f4 = fVar18;
  }
  else {
    fVar18 = fVar4 * -0.3;
    local_c0 = fVar4 * 1.05;
    local_f0 = fVar4 * 1.15;
    local_d8 = (long *)CONCAT44(local_d8._4_4_,0x3ecccccd);
    local_f4 = fVar4 * 0.67;
  }
  local_c8 = (undefined **)CONCAT44(fVar18,local_f8);
  local_bc = 0x3f800000;
  local_ec = 0x3f800000;
  if (*(int *)(param_1 + 0x2c) == 0) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                (*(long **)((long)pvVar9 + 0x58),0x40);
    FUN_10089e3b0(plVar10,&local_c8,&local_f8);
  }
  else {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                (*(long **)((long)pvVar9 + 0x58),0x40);
    FUN_10089e3b0(local_d8._0_4_ * 0.75,plVar10,&local_c8,&local_f8);
  }
  plVar10[2] = param_1;
  local_e8 = (uint)CONCAT71((int7)((ulong)param_4 >> 8),*(int *)(param_1 + 0x2a8) == 1);
  if (DAT_101464ca8 == 1) {
    local_e8 = *(uint *)(param_1 + 0x3c) >> 0x1f;
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  local_c9 = iVar5 == 1;
  if ((bool)local_c9) {
    local_e4 = (local_e8 & 0xff) + 0xb;
  }
  else {
    local_e4 = 10;
    if (*(int *)(param_1 + 0x120) == -1) {
      local_e4 = local_e8 & 0xff | 2;
    }
  }
  local_e0 = CONCAT31(local_e0._1_3_,iVar5 == 1);
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  local_d8 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                               (*(long **)((long)pvVar9 + 0x58),0x1c0);
  FUN_1007b2b80(local_d8,plVar10,PTR_DAT_100c107a8 + 0x1d0,0x20000);
  local_dc = CONCAT31(local_dc._1_3_,iVar5 == 1);
  if (0xffff < *(uint *)(plVar10 + 1)) {
    do {
      uVar6 = *(uint *)(plVar10 + 1);
      uVar16 = uVar6 + 0xffff & 0xffff;
      cVar8 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar10 + 1);
    } while (cVar8 == '\0');
    if (uVar16 == 0) {
      (**(code **)(*plVar10 + 0x20))(plVar10);
    }
  }
  if (DAT_1014b3890 != DAT_1014b3898) {
    *DAT_1014b3890 = local_d8;
    DAT_1014b3890 = DAT_1014b3890 + 1;
    plVar10 = local_d8;
    goto LAB_100a97e54;
  }
  lVar12 = (long)DAT_1014b3890 - (long)DAT_1014b3888 >> 3;
  uVar1 = lVar12 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  if ((ulong)((long)DAT_1014b3898 - (long)DAT_1014b3888 >> 3) < 0xfffffffffffffff) {
    uVar15 = (long)DAT_1014b3898 - (long)DAT_1014b3888 >> 2;
    if (uVar15 < uVar1) {
      uVar15 = uVar1;
    }
    local_c8 = (undefined **)0x0;
    if (uVar15 != 0) {
      if (0x1fffffffffffffff < uVar15) {
        this = (logic_error *)___cxa_allocate_exception(0x10);
        std::logic_error::logic_error
                  (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
      }
      goto LAB_100a97da7;
    }
    uVar15 = 0;
    pvVar9 = (void *)0x0;
  }
  else {
    uVar15 = 0x1fffffffffffffff;
LAB_100a97da7:
    local_c8 = (undefined **)0x0;
    pvVar9 = operator_new(uVar15 * 8);
  }
  puVar2 = (undefined8 *)((long)pvVar9 + lVar12 * 8);
  local_c8 = (undefined **)((long)pvVar9 + uVar15 * 8);
  *puVar2 = local_d8;
  pvVar7 = DAT_1014b3888;
  puVar3 = (undefined8 *)((long)pvVar9 + lVar12 * 8 + 8);
  sVar14 = (long)DAT_1014b3890 - (long)DAT_1014b3888;
  pvVar9 = (void *)((long)puVar2 - sVar14);
  if (0 < (long)sVar14) {
    _memcpy(pvVar9,DAT_1014b3888,sVar14);
  }
  plVar10 = local_d8;
  puVar2 = DAT_1014b3898;
  DAT_1014b3898 = local_c8;
  local_c8 = (undefined **)puVar2;
  DAT_1014b3888 = pvVar9;
  DAT_1014b3890 = puVar3;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
LAB_100a97e54:
  local_e0 = *(undefined4 *)(&DAT_100b4d758 + (ulong)(byte)local_e0 * 4);
  local_dc = *(undefined4 *)(&DAT_100b4d760 + (ulong)(byte)local_dc * 4);
  FUN_1007bef00(DAT_1014b3828,plVar10);
  local_c0 = -NAN;
  local_c8 = &PTR_FUN_1012beae0;
  local_90 = 0x3dcccccd;
  local_78 = 0;
  local_64 = 0x41200000;
  local_58 = 0x7f7fffee;
  local_44 = 0;
  local_54 = local_dc;
  local_b8 = *(undefined8 *)(param_1 + 0x44);
  local_b0 = *(undefined4 *)(param_1 + 0x4c);
  local_ac = 0x3f800000;
  local_88 = 0;
  uStack_80 = 0x3f800000;
  local_98 = 0x3f800000;
  local_60 = 4;
  local_50 = local_e0;
  local_a8 = *(undefined8 *)(param_1 + 0x91f0);
  local_a0 = *(undefined4 *)(param_1 + 0x91f8);
  local_9c = 0x3f800000;
  local_4c = 0x341200000;
  local_68 = 0x3d4ccccd;
  local_5c = *(undefined4 *)(&DAT_100b4d768 + (ulong)(*(int *)(param_1 + 0x2c) == 0) * 4);
  local_70 = plVar10;
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  uVar11 = (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                     (*(long **)((long)pvVar9 + 0x58),0xf0);
  FUN_10081f1d0(uVar11,&local_c8);
  *(undefined8 *)(param_1 + 0x7f0) = uVar11;
  if (0xffff < *(uint *)(plVar10 + 1)) {
    puVar17 = (uint *)(plVar10 + 1);
    do {
      uVar6 = *puVar17;
      uVar16 = uVar6 + 0xffff & 0xffff;
      cVar8 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,puVar17);
      plVar10 = local_d8;
    } while (cVar8 == '\0');
    if (uVar16 == 0) {
      (**(code **)(*local_d8 + 0x20))(local_d8);
    }
  }
  plVar10[3] = param_1;
  *(char *)(param_1 + 0x5b0) = (char)local_e8;
  *(undefined1 *)(param_1 + 0x5b1) = local_c9;
  *(long *)(param_1 + 0x5b8) = param_1;
  *(char *)(param_1 + 0x7e0) = (char)local_e8;
  *(undefined1 *)(param_1 + 0x7e1) = local_c9;
  *(long *)(param_1 + 0x7e8) = param_1;
  lVar12 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
  *(uint *)(lVar12 + 0x4c) = local_e4;
  uVar11 = DAT_1014b3828;
  uVar13 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
  FUN_1007bd7c0(uVar11,uVar13,0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

