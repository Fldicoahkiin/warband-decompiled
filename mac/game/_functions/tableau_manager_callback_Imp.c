// tableau_manager_callback_Imp(rglMaterial*)  macOS 0x1009070e1

void FUN_1009070e1(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  char cVar6;
  void *pvVar7;
  logic_error *this;
  void *pvVar8;
  long lVar9;
  int iVar10;
  size_t sVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *local_408 [7];
  long local_3d0;
  long local_3c0;
  undefined8 local_388;
  undefined4 local_380;
  undefined4 local_37c;
  undefined8 local_378;
  undefined4 local_370;
  undefined8 local_36c;
  undefined4 local_364;
  undefined4 local_360;
  undefined8 local_35c;
  undefined4 local_354;
  undefined1 local_350 [296];
  undefined1 local_228;
  undefined4 local_224;
  undefined1 local_21e;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined1 local_1e0 [25];
  undefined1 local_1c7;
  undefined4 local_1c4;
  undefined1 local_1c0;
  long local_1b8;
  void *local_e8;
  undefined8 *puStack_e0;
  long local_d0;
  long local_c8;
  uint local_bc;
  long local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)(*(long *)(param_1 + 0x170) + 0xac) == '\0') {
    FUN_100906406();
  }
  pvVar7 = operator_new(0x568);
  ___bzero(pvVar7,0x568);
  *(long *)((long)pvVar7 + 0x30) = (long)pvVar7 + 0x30;
  *(long *)((long)pvVar7 + 0x38) = (long)pvVar7 + 0x30;
  *(undefined8 *)((long)pvVar7 + 0x40) = 0;
  *(undefined4 *)((long)pvVar7 + 0x48) = 0x400;
  *(undefined8 *)((long)pvVar7 + 0x50) = 0;
  *(long *)((long)pvVar7 + 0x58) = (long)pvVar7 + 0x58;
  *(long *)((long)pvVar7 + 0x60) = (long)pvVar7 + 0x58;
  *(undefined8 *)((long)pvVar7 + 0x68) = 0;
  *(undefined4 *)((long)pvVar7 + 0x70) = 0x400;
  *(undefined8 *)((long)pvVar7 + 0x90) = 0;
  *(undefined8 *)((long)pvVar7 + 0x88) = 0;
  *(undefined8 *)((long)pvVar7 + 0x80) = 0;
  *(undefined8 *)((long)pvVar7 + 0x78) = 0;
  *(undefined8 *)((long)pvVar7 + 0x120) = 0;
  *(undefined8 *)((long)pvVar7 + 0x118) = 0;
  *(undefined8 *)((long)pvVar7 + 0x110) = 0;
  *(undefined8 *)((long)pvVar7 + 0x108) = 0;
  *(undefined8 *)((long)pvVar7 + 0x100) = 0;
  *(undefined8 *)((long)pvVar7 + 0xf8) = 0;
  *(undefined8 *)((long)pvVar7 + 0xf0) = 0;
  *(undefined8 *)((long)pvVar7 + 0xe8) = 0;
  *(undefined8 *)((long)pvVar7 + 0xe0) = 0;
  *(undefined8 *)((long)pvVar7 + 0x168) = 0;
  *(undefined8 *)((long)pvVar7 + 0x160) = 0;
  *(undefined8 *)((long)pvVar7 + 0x158) = 0;
  *(undefined8 *)((long)pvVar7 + 0x150) = 0;
  *(undefined8 *)((long)pvVar7 + 0x148) = 0;
  *(undefined8 *)((long)pvVar7 + 0x140) = 0;
  FUN_10090868e((long)pvVar7 + 0x170);
  *(undefined8 *)((long)pvVar7 + 0x3e0) = 0;
  *(undefined8 *)((long)pvVar7 + 0x3d8) = 0;
  *(undefined8 *)((long)pvVar7 + 0x3d0) = 0;
  *(undefined4 *)((long)pvVar7 + 0x3ec) = 0;
  *(undefined4 *)((long)pvVar7 + 0x128) = 1;
  local_408[0] = (undefined8 *)0xc47a0000c47a0000;
  local_b8[0] = 0x447a0000447a0000;
  FUN_100908796(pvVar7,local_408,local_b8,0,0);
  *(undefined8 *)((long)pvVar7 + 0x98) = 0;
  *(undefined8 *)((long)pvVar7 + 0x138) = 0;
  *(undefined8 *)((long)pvVar7 + 0x130) = 0;
  *(undefined8 *)((long)pvVar7 + 0x3b0) = 0x3f800000;
  *(undefined4 *)((long)pvVar7 + 0x3b8) = 0;
  *(undefined8 *)((long)pvVar7 + 0x3c0) = 0;
  *(undefined4 *)((long)pvVar7 + 0x3c8) = 0;
  *(undefined8 *)((long)pvVar7 + 0xa0) = 0;
  *(undefined8 *)((long)pvVar7 + 0xa8) = 0x3f80000000000000;
  *(undefined8 *)((long)pvVar7 + 0xb8) = *(undefined8 *)((long)pvVar7 + 0xa8);
  *(undefined8 *)((long)pvVar7 + 0xb0) = *(undefined8 *)((long)pvVar7 + 0xa0);
  *(undefined8 *)((long)pvVar7 + 0xc0) = 0;
  *(undefined8 *)((long)pvVar7 + 0xd0) = 0;
  *(undefined4 *)((long)pvVar7 + 0x3f0) = 0x47c35000;
  *(undefined1 *)((long)pvVar7 + 0x3f4) = 0;
  *(undefined4 *)((long)pvVar7 + 200) = 0;
  *(undefined8 *)((long)pvVar7 + 0xd8) = 0x447a000000000000;
  FUN_1009085b0((long)pvVar7 + 0x428);
  if (DAT_101846c90 != DAT_101846c98) {
    *DAT_101846c90 = pvVar7;
    DAT_101846c90 = DAT_101846c90 + 1;
    goto LAB_100907496;
  }
  lVar15 = (long)DAT_101846c90 - (long)DAT_101846c88 >> 3;
  uVar1 = lVar15 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  if ((ulong)((long)DAT_101846c98 - (long)DAT_101846c88 >> 3) < 0xfffffffffffffff) {
    uVar16 = (long)DAT_101846c98 - (long)DAT_101846c88 >> 2;
    if (uVar16 < uVar1) {
      uVar16 = uVar1;
    }
    local_408[0] = (undefined8 *)0x0;
    if (uVar16 != 0) {
      if (0x1fffffffffffffff < uVar16) {
        this = (logic_error *)___cxa_allocate_exception(0x10);
        std::logic_error::logic_error
                  (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
        ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
      }
      goto LAB_1009073e4;
    }
    uVar16 = 0;
    pvVar8 = (void *)0x0;
  }
  else {
    uVar16 = 0x1fffffffffffffff;
LAB_1009073e4:
    local_408[0] = (undefined8 *)0x0;
    pvVar8 = operator_new(uVar16 * 8);
  }
  puVar2 = (undefined8 *)((long)pvVar8 + lVar15 * 8);
  local_408[0] = (undefined8 *)((long)pvVar8 + uVar16 * 8);
  *puVar2 = pvVar7;
  pvVar7 = DAT_101846c88;
  puVar17 = (undefined8 *)((long)pvVar8 + lVar15 * 8 + 8);
  sVar11 = (long)DAT_101846c90 - (long)DAT_101846c88;
  pvVar8 = (void *)((long)puVar2 - sVar11);
  if (0 < (long)sVar11) {
    local_e8 = pvVar8;
    puStack_e0 = puVar17;
    _memcpy(pvVar8,DAT_101846c88,sVar11);
    pvVar8 = local_e8;
    puVar17 = puStack_e0;
  }
  puVar2 = DAT_101846c98;
  DAT_101846c98 = local_408[0];
  local_408[0] = puVar2;
  DAT_101846c88 = pvVar8;
  DAT_101846c90 = puVar17;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
LAB_100907496:
  lVar5 = DAT_101846c70;
  lVar15 = DAT_101846c90[-1];
  iVar13 = *(int *)(param_1 + 0x198);
  FUN_100907a20(local_408);
  local_1c4 = 0x2000;
  local_388 = 0;
  local_d0 = (long)iVar13 * 0x188;
  local_380 = *(undefined4 *)(lVar5 + 0xa8 + local_d0);
  local_e8 = (void *)lVar5;
  local_37c = *(undefined4 *)(lVar5 + 0xac + local_d0);
  local_378 = 0x3f80000000000000;
  local_36c = 0;
  local_35c = 0x3f80000000000000;
  local_1c7 = 1;
  local_1c0 = 0;
  local_1ec = 0x300;
  local_21e = 0;
  DAT_101846ca0 = 0;
  *(undefined8 *)(lVar15 + 0x550) = 0x3f80000000000000;
  *(undefined8 *)(lVar15 + 0x558) = 0x3f8000003f800000;
  *(undefined8 *)(lVar15 + 0x3f8) = 0;
  local_370 = local_37c;
  local_364 = local_380;
  local_360 = local_37c;
  local_354 = local_37c;
  FUN_100a47646(lVar15);
  pvVar7 = (void *)(lVar15 + 0x428);
  *(undefined1 *)(lVar15 + 0x428) = 0;
  *(undefined8 *)(lVar15 + 0x540) = 0x43fa800000000000;
  *(undefined8 *)(lVar15 + 0x530) = 0x3f000000bf000000;
  *(undefined8 *)(lVar15 + 0x538) = 0xbec000003ec00000;
  FUN_100907c2e(pvVar7);
  *(undefined8 *)(lVar15 + 0x4f0) = 0x3f800000;
  *(undefined4 *)(lVar15 + 0x4f8) = 0;
  *(undefined8 *)(lVar15 + 0x500) = 0x3f80000000000000;
  *(undefined4 *)(lVar15 + 0x508) = 0;
  *(undefined8 *)(lVar15 + 0x510) = 0;
  *(undefined4 *)(lVar15 + 0x518) = 0x3f800000;
  *(undefined8 *)(lVar15 + 0x520) = 0;
  *(undefined4 *)(lVar15 + 0x528) = 0x43c80000;
  FUN_100907c2e(pvVar7);
  local_b8[0] = (long)*(int *)(param_1 + 0x19c);
  local_bc = 1;
  local_c8 = param_1;
  FUN_100ae83da((long)local_e8 + 0xc0 + local_d0,0xffffffbf,0);
  _memcpy(local_350,pvVar7,0x128);
  local_1e8 = *(undefined4 *)(lVar15 + 0x550);
  local_1b8 = lVar15 + 0x170;
  local_228 = 1;
  if (local_1e0 != (undefined1 *)(lVar15 + 0x140)) {
    FUN_100900cf0(local_1e0,*(undefined8 *)(lVar15 + 0x140),*(undefined8 *)(lVar15 + 0x148));
  }
  *(undefined4 *)(lVar15 + 0xa8) = *(undefined4 *)(lVar15 + 0x55c);
  *(undefined8 *)(lVar15 + 0xa0) = *(undefined8 *)(lVar15 + 0x554);
  *(undefined4 *)(lVar15 + 0xac) = 0x3f800000;
  *(undefined8 *)(lVar15 + 0xb0) = *(undefined8 *)(lVar15 + 0x554);
  *(undefined8 *)(lVar15 + 0xb8) = *(undefined8 *)(lVar15 + 0xa8);
  FUN_100a45ed0(0,lVar15);
  lVar5 = local_c8;
  if (DAT_101846ca0 != 0) {
    local_224 = 1;
  }
  local_3d0 = *(long *)(local_c8 + 0x170);
  if (*(char *)(local_3d0 + 0xac) == '\0') {
    FUN_100905d84();
  }
  piVar3 = (int *)((long)local_e8 + 0xa8 + local_d0);
  iVar13 = *piVar3;
  if (iVar13 < 0x200) {
    iVar13 = 0x200;
  }
  iVar4 = piVar3[1];
  iVar10 = 0x200;
  if (0x1ff < iVar4) {
    iVar10 = iVar4;
  }
  lVar9 = FUN_100a5cfd8(&DAT_10384ba20,iVar13,iVar10,0x50,2,0,0);
  if (lVar9 != 0) {
    local_3c0 = lVar9;
    FUN_100905d84(lVar9);
  }
  if (*(char *)(*(long *)(lVar5 + 0x170) + 0xac) == '\0') {
    FUN_100a66fbe("!mater->textures[rgl_mtk_diffusemap]->valid");
  }
  else {
    DAT_10384c164 = 4;
    uVar12 = 0x14;
    do {
      FUN_100a4648a(lVar15,local_408,0);
      if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
        local_bc = local_bc & 0xffffff00;
        FUN_10090361c(local_408,&local_bc);
        FUN_100905698();
      }
      cVar6 = FUN_1008f4538(&DAT_1014a4f50,local_408);
      lVar5 = local_c8;
    } while ((1 < uVar12) && (uVar12 = uVar12 - 1, cVar6 != '\x01'));
    lVar15 = *(long *)(local_c8 + 0x170);
    *(int *)(lVar15 + 0x10c) = *(int *)(lVar15 + 0x10c) + 1;
    pvVar7 = (void *)DAT_101846c90[-1];
    if (pvVar7 != (void *)0x0) {
      FUN_10090817c(pvVar7);
      operator_delete(pvVar7);
      lVar15 = *(long *)(lVar5 + 0x170);
    }
    DAT_101846c90 = DAT_101846c90 + -1;
    if (((*(byte *)(lVar15 + 0xbb) & 0x10) == 0) || (*(int *)(lVar15 + 0xf4) != 2)) {
      if (*(char *)(lVar15 + 0xac) == '\0') {
        uVar14 = 0;
      }
      else {
        uVar14 = **(undefined4 **)(lVar15 + 0xd8);
      }
    }
    else {
      uVar14 = *(undefined4 *)(lVar15 + 0xf8);
    }
    _glBindTexture(0xde1,uVar14);
    (**(code **)PTR____glewGenerateMipmap_100c10710)(0xde1);
  }
  local_3d0 = 0;
  DAT_1014a4038 = 1;
  FUN_1008f29cc(local_408);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

