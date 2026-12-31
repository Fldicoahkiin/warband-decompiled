// rglSkeleton::create_from_model(rglSkeleton_model const*)  Windows 0x44f670

void __thiscall FUN_0044f670(uint *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [64];
  
  param_1[2] = param_2;
  uVar2 = *(uint *)(param_2 + 0xa0);
  *param_1 = uVar2;
  uVar8 = -(uint)((int)((ulonglong)uVar2 * 0x21c >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x21c);
  puVar4 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar8) | uVar8 + 4);
  if (puVar4 == (uint *)0x0) {
    puVar10 = (uint *)0x0;
  }
  else {
    puVar10 = puVar4 + 1;
    *puVar4 = uVar2;
    _vector_constructor_iterator_(puVar10,0x21c,uVar2,FUN_0044f4d0);
  }
  param_1[1] = (uint)puVar10;
  iVar11 = 0;
  iStack_48 = 0;
  if (0 < (int)*param_1) {
    iStack_44 = 0;
    do {
      *(undefined4 *)(iVar11 + 0x200 + param_1[1]) =
           *(undefined4 *)(iStack_44 + 4 + *(int *)(param_2 + 0xa8));
      uVar2 = param_1[1];
      if (-1 < *(int *)(iVar11 + 0x200 + uVar2)) {
        piVar1 = (int *)(*(int *)(iVar11 + 0x200 + uVar2) * 0x21c + 0x204 + uVar2);
        *piVar1 = *piVar1 + 1;
      }
      puVar5 = (undefined4 *)(iStack_44 + 0xc + *(int *)(param_2 + 0xa8));
      puVar12 = (undefined4 *)(iVar11 + 0x44 + param_1[1]);
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar12 = puVar12 + 1;
      }
      *(int *)(iVar11 + 0x20c + param_1[1]) = *(int *)(param_2 + 0xa8) + iStack_44;
      uVar2 = param_1[1];
      if (*(int *)(iVar11 + 0x200 + uVar2) < 0) {
        puVar5 = (undefined4 *)(iVar11 + 0x44 + uVar2);
        puVar12 = (undefined4 *)(iVar11 + 4 + uVar2);
      }
      else {
        puVar5 = (undefined4 *)FUN_00417920(auStack_40,iVar11 + 0x44 + uVar2);
        puVar12 = (undefined4 *)(iVar11 + 4 + param_1[1]);
      }
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar5 = (undefined4 *)(param_1[1] + iVar11);
      iStack_48 = iStack_48 + 1;
      iStack_44 = iStack_44 + 0x198;
      puVar12 = puVar5 + 0x21;
      for (iVar9 = 0x10; puVar5 = puVar5 + 1, iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = *puVar5;
        puVar12 = puVar12 + 1;
      }
      iVar11 = iVar11 + 0x21c;
    } while (iStack_48 < (int)*param_1);
  }
  iVar11 = 0;
  if (0 < (int)*param_1) {
    iVar9 = 0;
    do {
      uVar2 = *(uint *)(param_1[1] + 0x204 + iVar9);
      if (uVar2 == 0) {
        *(undefined4 *)(param_1[1] + iVar9 + 0x208) = 0;
      }
      else {
        lVar3 = (ulonglong)uVar2 * 4;
        uVar6 = FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
        *(undefined4 *)(iVar9 + 0x208 + param_1[1]) = uVar6;
      }
      *(undefined4 *)(iVar9 + 0x204 + param_1[1]) = 0;
      FUN_00429c20(param_1[1] + iVar9 + 0xc4,param_1[1] + iVar9 + 0x44);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x21c;
    } while (iVar11 < (int)*param_1);
  }
  iVar11 = 0;
  if (0 < (int)*param_1) {
    iVar9 = 0;
    do {
      uVar2 = param_1[1];
      iVar7 = *(int *)(iVar9 + 0x200 + uVar2);
      if (-1 < iVar7) {
        iVar7 = iVar7 * 0x21c;
        *(int *)(*(int *)(iVar7 + 0x208 + uVar2) + *(int *)(iVar7 + 0x204 + uVar2) * 4) = iVar11;
        piVar1 = (int *)(param_1[1] + 0x204 + iVar7);
        *piVar1 = *piVar1 + 1;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x21c;
    } while (iVar11 < (int)*param_1);
  }
  iVar11 = 0;
  if (0 < (int)param_1[0x15]) {
    iVar9 = 0;
    do {
      uVar2 = param_1[0x14];
      if (*param_1 == 0) {
        *(undefined4 *)(uVar2 + iVar9 + 0x58) = 0;
      }
      else {
        lVar3 = (ulonglong)*param_1 * 0x10;
        uVar6 = FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
        *(undefined4 *)(uVar2 + iVar9 + 0x58) = uVar6;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 200;
    } while (iVar11 < (int)param_1[0x15]);
  }
  return;
}

