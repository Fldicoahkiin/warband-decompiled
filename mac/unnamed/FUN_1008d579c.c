// FUN_1008d579c  macOS 0x1008d579c

ulong FUN_1008d579c(long param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  void *pvVar6;
  ulong uVar7;
  bad_cast *this;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  size_t sVar14;
  long *plVar15;
  byte bVar16;
  byte *local_48;
  long *local_40;
  byte local_31;
  
  bVar16 = 0;
  if (*(long *)(param_1 + 0x78) == 0) {
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x18c) & 8) == 0) {
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    plVar10 = (long *)(param_1 + 0x40);
    plVar15 = (long *)(param_1 + 0x60);
    if (*(char *)(param_1 + 0x192) == '\0') {
      plVar10 = (long *)(param_1 + 0x68);
      plVar15 = (long *)(param_1 + 0x70);
    }
    pbVar11 = (byte *)(*plVar15 + *plVar10);
    *(long *)(param_1 + 0x10) = *plVar10;
    *(byte **)(param_1 + 0x18) = pbVar11;
    *(byte **)(param_1 + 0x20) = pbVar11;
    *(undefined4 *)(param_1 + 0x18c) = 8;
    bVar2 = true;
  }
  else {
    pbVar11 = *(byte **)(param_1 + 0x18);
    bVar2 = false;
  }
  plVar15 = (long *)(param_1 + 0x18);
  if (pbVar11 == (byte *)0x0) {
    pbVar11 = (byte *)((long)register0x00000020 + -0x30);
    *(byte **)(param_1 + 0x10) = &local_31;
    *(byte **)(param_1 + 0x18) = pbVar11;
    *(byte **)(param_1 + 0x20) = pbVar11;
  }
  plVar10 = (long *)(param_1 + 0x20);
  if (bVar2) {
    pbVar4 = (byte *)*plVar10;
    sVar14 = 0;
  }
  else {
    pbVar4 = (byte *)*plVar10;
    sVar14 = ((long)pbVar4 - *(long *)(param_1 + 0x10)) / 2;
    if (3 < sVar14) {
      sVar14 = 4;
    }
  }
  local_40 = plVar15;
  if (pbVar11 != pbVar4) {
    uVar7 = (ulong)*pbVar11;
    goto LAB_1008d588b;
  }
  _memmove(*(void **)(param_1 + 0x10),pbVar11 + -sVar14,sVar14);
  if (*(char *)(param_1 + 0x192) == '\0') {
    pvVar6 = *(void **)(param_1 + 0x48);
    lVar9 = *(long *)(param_1 + 0x50);
    if (lVar9 - (long)pvVar6 != 0) {
      _memmove(*(void **)(param_1 + 0x40),pvVar6,lVar9 - (long)pvVar6);
      pvVar6 = *(void **)(param_1 + 0x48);
      lVar9 = *(long *)(param_1 + 0x50);
    }
    lVar1 = *(long *)(param_1 + 0x40);
    pvVar6 = (void *)((lVar9 - (long)pvVar6) + lVar1);
    *(void **)(param_1 + 0x48) = pvVar6;
    if (lVar1 == param_1 + 0x58) {
      lVar9 = 8;
    }
    else {
      lVar9 = *(long *)(param_1 + 0x60);
    }
    *(long *)(param_1 + 0x50) = lVar1 + lVar9;
    uVar8 = *(long *)(param_1 + 0x70) - sVar14;
    uVar7 = (lVar1 + lVar9) - (long)pvVar6;
    if (uVar8 <= uVar7) {
      uVar7 = uVar8;
    }
    puVar12 = (undefined8 *)(param_1 + 0x88);
    puVar13 = (undefined8 *)(param_1 + 0x108);
    for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + (ulong)bVar16 * -2 + 1;
      puVar13 = puVar13 + (ulong)bVar16 * -2 + 1;
    }
    sVar5 = _fread(pvVar6,1,uVar7,*(FILE **)(param_1 + 0x78));
    if (sVar5 == 0) {
      uVar7 = 0xffffffff;
      goto LAB_1008d588b;
    }
    plVar15 = *(long **)(param_1 + 0x80);
    if (plVar15 == (long *)0x0) {
      this = (bad_cast *)___cxa_allocate_exception(8);
      std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,PTR_typeinfo_100c101b0,PTR__bad_cast_100c10190);
    }
    lVar9 = sVar5 + *(long *)(param_1 + 0x48);
    *(long *)(param_1 + 0x50) = lVar9;
    iVar3 = (**(code **)(*plVar15 + 0x20))
                      (plVar15,(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x40),lVar9,
                       param_1 + 0x48,*(long *)(param_1 + 0x10) + sVar14,
                       *(long *)(param_1 + 0x10) + *(long *)(param_1 + 0x70),&local_48);
    if (iVar3 == 3) {
      pbVar11 = *(byte **)(param_1 + 0x40);
      local_48 = *(byte **)(param_1 + 0x50);
      *(byte **)(param_1 + 0x10) = pbVar11;
    }
    else {
      pbVar11 = (byte *)(sVar14 + *(long *)(param_1 + 0x10));
      if (local_48 == pbVar11) goto LAB_1008d5a29;
    }
    *local_40 = (long)pbVar11;
    *plVar10 = (long)local_48;
    uVar7 = (ulong)*pbVar11;
  }
  else {
    sVar5 = _fread((void *)(*(long *)(param_1 + 0x10) + sVar14),1,
                   (*plVar10 - sVar14) - *(long *)(param_1 + 0x10),*(FILE **)(param_1 + 0x78));
    if (sVar5 != 0) {
      lVar1 = *(long *)(param_1 + 0x10);
      lVar9 = lVar1 + sVar14;
      *plVar15 = lVar9;
      *plVar10 = sVar5 + lVar9;
      uVar7 = (ulong)*(byte *)(lVar1 + sVar14);
      goto LAB_1008d588b;
    }
LAB_1008d5a29:
    uVar7 = 0xffffffff;
  }
LAB_1008d588b:
  if (*(byte **)(param_1 + 0x10) == &local_31) {
    *(long *)(param_1 + 0x10) = 0;
    *local_40 = 0;
    *plVar10 = 0;
  }
  return uVar7;
}

