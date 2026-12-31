// hkpMoppUtility::buildCodeInternal(hkpMoppMediator&, hkpShapeContainer const*, hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*)  macOS 0x10088d840

undefined8
FUN_10088d840(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,long *param_6)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  bool bVar15;
  int iVar16;
  undefined4 uVar17;
  undefined1 local_118 [4];
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_104;
  undefined4 local_100 [4];
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined8 *local_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_a8 [8];
  undefined4 *local_a0;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100783f60(local_a8,0);
  FUN_1007a01f0(local_100,0);
  local_100[0] = 0x3f800000;
  if ((*(char *)(param_5 + 0x1c) == '\0') || (*(char *)(param_5 + 0x1e) != '\0')) {
    local_f0 = 0;
  }
  FUN_100784000(local_a8,local_100);
  cVar1 = *(char *)(param_5 + 0x1f);
  cVar2 = *(char *)(param_5 + 0x1e);
  local_c8 = 5;
  local_e8 = FUN_100893b40(param_5);
  local_e4 = FUN_100893b50(param_5);
  uVar17 = FUN_100893b10(param_5);
  local_e0 = (undefined8 *)CONCAT44(local_e0._4_4_,uVar17);
  local_d8 = FUN_100893b30(param_5);
  bVar15 = cVar2 == '\0' && cVar1 != '\0';
  local_c4 = CONCAT31(local_c4._1_3_,bVar15);
  local_d0 = param_2;
  FUN_100784020(local_a8,&local_e8);
  FUN_1007491b0(local_118,0);
  if (*(char *)(param_5 + 0x1d) == '\0') {
    local_114 = 0;
    local_110 = 0;
  }
  else {
    local_110 = 0x32;
  }
  local_10c = 5;
  local_104 = bVar15;
  FUN_100783fe0(local_a8,local_118);
  uVar17 = FUN_100784050(local_a8,param_3);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = (**(code **)(**(long **)((long)pvVar7 + 0x50) + 0x10))
                    (*(long **)((long)pvVar7 + 0x50),uVar17);
  local_e8 = 0x200;
  local_e0 = (undefined8 *)0x0;
  local_d8 = 0x8000000000000000;
  local_d0 = 0;
  local_c8 = 0;
  local_c4 = -0x80000000;
  local_c0 = 0;
  local_b8 = 0x14;
  if (*(char *)(param_5 + 0x1e) != '\0') {
    local_a0 = &local_e8;
  }
  uVar9 = FUN_100784090(local_a8,param_3,uVar8,uVar17);
  puVar12 = local_e0;
  if (param_6 != (long *)0x0) {
    iVar14 = (int)local_d8;
    lVar13 = (long)(int)local_d8;
    lVar4 = param_6[1];
    iVar16 = (int)local_d8 + (int)lVar4;
    uVar11 = *(uint *)((long)param_6 + 0xc) & 0x3fffffff;
    if ((int)uVar11 < iVar16) {
      iVar3 = uVar11 * 2;
      if (iVar3 < iVar16) {
        iVar3 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f60,param_6,iVar3,8);
    }
    FUN_10080f170(*param_6 + lVar13 * 8,*param_6,(int)lVar4 << 3);
    if (0 < iVar14) {
      puVar10 = (undefined8 *)*param_6;
      do {
        *puVar10 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar10 = puVar10 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    *(int *)(param_6 + 1) = iVar16;
  }
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar7 + 0x50) + 0x18))
            (*(long **)((long)pvVar7 + 0x50),uVar8,uVar17);
  local_c8 = 0;
  if (-1 < local_c4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d0,local_c4 << 4);
  }
  uVar6 = local_d8;
  local_d0 = 0;
  local_c4 = 0x80000000;
  uVar5 = local_d8 >> 0x20;
  local_d8 = local_d8 & 0xffffffff00000000;
  if (-1 < (long)uVar6) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_e0,(int)uVar5 << 3);
  }
  local_e0 = (undefined8 *)0x0;
  FUN_100783fd0(local_a8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar9;
}

