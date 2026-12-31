// __ValidateEH3RN  Windows 0x63c950

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2008 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  uint uVar1;
  PBYTE pBVar2;
  PVOID pImageBase;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  PIMAGE_SECTION_HEADER p_Var6;
  SIZE_T SVar7;
  uint *puVar8;
  int iVar9;
  PBYTE pBVar10;
  bool bVar11;
  uint uStack_54;
  _MEMORY_BASIC_INFORMATION local_44;
  uint local_28;
  uint local_24;
  uint *local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_0086388c ^ 0x85b3d8;
  uStack_54 = DAT_0086388c ^ (int)register0x00000010 - 4U;
  local_1c = (undefined1 *)&uStack_54;
  local_20 = *(uint **)((int)param_1 + 8);
  if ((((uint)local_20 & 3) != 0) || ((StackLimit <= local_20 && (local_20 < StackBase)))) {
    return 0;
  }
  local_28 = *(uint *)((int)param_1 + 0xc);
  if (local_28 == 0xffffffff) {
    return 1;
  }
  bVar11 = false;
  uVar3 = 0;
  puVar8 = local_20;
  do {
    if ((*puVar8 != 0xffffffff) && (uVar3 <= *puVar8)) {
      return 0;
    }
    if (puVar8[1] != 0) {
      bVar11 = true;
    }
    uVar3 = uVar3 + 1;
    puVar8 = puVar8 + 3;
  } while (uVar3 <= local_28);
  if (bVar11) {
    if (*(void **)((int)param_1 + -8) < StackLimit) {
      return 0;
    }
    if (param_1 <= *(void **)((int)param_1 + -8)) {
      return 0;
    }
  }
  local_24 = (uint)local_20 & 0xfffff000;
  for (iVar9 = 0; ExceptionList = &local_14, puVar8 = &uStack_54, iVar9 < DAT_02dac4f0;
      iVar9 = iVar9 + 1) {
    uVar3 = (&DAT_02dac4f8)[iVar9 * 2];
    pBVar10 = (PBYTE)(&DAT_02dac4fc)[iVar9 * 2];
    if (uVar3 == local_24) {
      local_8 = 0;
      BVar4 = __ValidateImageBase(pBVar10);
      puVar8 = (uint *)local_1c;
      if (((BVar4 != 0) &&
          (iVar5 = _ValidateScopeTableHandlers(local_20), puVar8 = (uint *)local_1c, iVar5 != 0)) &&
         (p_Var6 = __FindPESection(pBVar10,*(int *)((int)param_1 + 4) - (int)pBVar10),
         puVar8 = (uint *)local_1c, p_Var6 != (PIMAGE_SECTION_HEADER)0x0)) {
        if (iVar9 < 1) {
          ExceptionList = local_14;
          return 1;
        }
        LOCK();
        UNLOCK();
        if (DAT_02dac4f4 != 0) {
          DAT_02dac4f4 = 1;
          ExceptionList = local_14;
          return 1;
        }
        if ((&DAT_02dac4f8)[iVar9 * 2] == local_24) goto LAB_0063cae8;
        iVar9 = DAT_02dac4f0 + -1;
        if (-1 < iVar9) goto LAB_0063cab7;
        goto LAB_0063cad9;
      }
      break;
    }
  }
  local_1c = (undefined1 *)puVar8;
  local_8 = 0xfffffffe;
  SVar7 = VirtualQuery(local_20,&local_44,0x1c);
  pImageBase = local_44.AllocationBase;
  if (SVar7 == 0) {
    ExceptionList = local_14;
    return 1;
  }
  if ((local_44.Type != 0x1000000) ||
     (BVar4 = __ValidateImageBase(local_44.AllocationBase), BVar4 == 0)) {
    ExceptionList = local_14;
    return 0xffffffff;
  }
  if (((byte)local_44.Protect & 0xcc) != 0) {
    p_Var6 = __FindPESection(pImageBase,(int)local_20 - (int)pImageBase);
    if (p_Var6 == (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return 0;
    }
    if ((p_Var6->Characteristics & 0x80000000) != 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  iVar9 = _ValidateScopeTableHandlers(local_20);
  if (iVar9 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  p_Var6 = __FindPESection(pImageBase,*(int *)((int)param_1 + 4) - (int)pImageBase);
  if (p_Var6 == (PIMAGE_SECTION_HEADER)0x0) {
    ExceptionList = local_14;
    return 0;
  }
  LOCK();
  UNLOCK();
  if (DAT_02dac4f4 != 0) {
    DAT_02dac4f4 = 1;
    ExceptionList = local_14;
    return 1;
  }
  iVar9 = DAT_02dac4f0;
  if (0 < DAT_02dac4f0) {
    puVar8 = (uint *)(&DAT_02dac4f0 + DAT_02dac4f0 * 2);
    do {
      if (*puVar8 == local_24) break;
      iVar9 = iVar9 + -1;
      puVar8 = puVar8 + -2;
    } while (0 < iVar9);
  }
  if (iVar9 == 0) {
    iVar9 = 0xf;
    if (DAT_02dac4f0 < 0x10) {
      iVar9 = DAT_02dac4f0;
    }
    if (-1 < iVar9) {
      puVar8 = &DAT_02dac4f8;
      iVar9 = iVar9 + 1;
      do {
        uVar3 = *puVar8;
        pBVar10 = (PBYTE)puVar8[1];
        *puVar8 = local_24;
        puVar8[1] = (uint)local_44.AllocationBase;
        puVar8 = puVar8 + 2;
        iVar9 = iVar9 + -1;
        local_24 = uVar3;
        local_44.AllocationBase = pBVar10;
      } while (iVar9 != 0);
    }
    if (DAT_02dac4f0 < 0x10) {
      DAT_02dac4f0 = DAT_02dac4f0 + 1;
    }
  }
  else {
    (&DAT_02dac4f4)[iVar9 * 2] = (int)local_44.AllocationBase;
  }
LAB_0063cc79:
  LOCK();
  UNLOCK();
  DAT_02dac4f4 = 0;
  ExceptionList = local_14;
  return 1;
  while (iVar9 = iVar9 + -1, -1 < iVar9) {
LAB_0063cab7:
    if ((&DAT_02dac4f8)[iVar9 * 2] == local_24) {
      uVar3 = (&DAT_02dac4f8)[iVar9 * 2];
      pBVar10 = (PBYTE)(&DAT_02dac4fc)[iVar9 * 2];
      break;
    }
  }
  bVar11 = false;
  if (iVar9 < 0) {
LAB_0063cad9:
    if (DAT_02dac4f0 < 0x10) {
      DAT_02dac4f0 = DAT_02dac4f0 + 1;
    }
    iVar9 = DAT_02dac4f0 + -1;
LAB_0063cae8:
    bVar11 = iVar9 < 0;
  }
  if ((iVar9 != 0 && !bVar11) && (iVar5 = 0, -1 < iVar9)) {
    do {
      uVar1 = (&DAT_02dac4f8)[iVar5 * 2];
      pBVar2 = (PBYTE)(&DAT_02dac4fc)[iVar5 * 2];
      (&DAT_02dac4f8)[iVar5 * 2] = uVar3;
      (&DAT_02dac4fc)[iVar5 * 2] = pBVar10;
      iVar5 = iVar5 + 1;
      uVar3 = uVar1;
      pBVar10 = pBVar2;
    } while (iVar5 <= iVar9);
  }
  goto LAB_0063cc79;
}

