// FUN_004401d0  Windows 0x4401d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004401d0(int *param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_42 [62];
  int *piStack_4;
  
  (**(code **)(*param_1 + 0x54))(param_2 + 4);
  puVar1 = (uint *)(param_2 + 0xa0);
  (**(code **)(*param_1 + 0x4c))(puVar1);
  uVar5 = *puVar1;
  uVar6 = -(uint)((int)((ulonglong)uVar5 * 0x198 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0x198);
  puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    *puVar3 = uVar5;
    puVar3 = puVar3 + 1;
    _vector_constructor_iterator_(puVar3,0x198,uVar5,FUN_004400a0);
  }
  iVar8 = 0;
  *(uint **)(param_2 + 0xa8) = puVar3;
  if (0 < (int)*puVar1) {
    iVar10 = 0;
    do {
      FUN_0043a240(param_1,*(int *)(param_2 + 0xa8) + iVar10);
      iVar10 = iVar10 + 0x198;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)*puVar1);
  }
  iVar10 = 0;
  iVar8 = 0;
  if (0 < (int)*puVar1) {
    iVar11 = 0;
    do {
      iVar7 = *(int *)(param_2 + 0xa8);
      if (*(int *)(iVar10 + 4 + iVar7) < 0) {
        puVar4 = (undefined4 *)(iVar10 + 0xc + iVar7);
        puVar9 = (undefined4 *)(iVar10 + 0x4c + iVar7);
      }
      else {
        puVar4 = (undefined4 *)FUN_00417920(auStack_42 + -6,iVar10 + 0xc + iVar7);
        puVar9 = (undefined4 *)(iVar10 + 0x4c + *(int *)(param_2 + 0xa8));
      }
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar7 = iVar10 + 0x7c + *(int *)(param_2 + 0xa8);
      puVar4 = (undefined4 *)(*(int *)(param_2 + 0xac) + iVar11);
      *puVar4 = *(undefined4 *)(iVar10 + 0x7c + *(int *)(param_2 + 0xa8));
      puVar4[1] = *(undefined4 *)(iVar7 + 4);
      puVar4[2] = *(undefined4 *)(iVar7 + 8);
      puVar4[3] = *(undefined4 *)(iVar7 + 0xc);
      iVar11 = iVar11 + 0x10;
      iVar10 = iVar10 + 0x198;
      *(undefined4 *)(*(int *)(param_2 + 0xac) + -4 + iVar11) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_2 + 0xa0));
    param_1 = piStack_4;
  }
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_2 + 0xa0);
  cVar2 = FUN_00453050("skel_horse");
  if (cVar2 == '\0') {
    uVar5 = DAT_0085f3d8 | _DAT_0085f3d0 | DAT_0085f3c8 | DAT_0085f3c0 | DAT_0085f3b8 | DAT_0085f3b0
            | DAT_0085f3a8;
    *(uint *)(param_2 + 0xb4) = uVar5;
    uVar5 = uVar5 | DAT_0085f3e0 | _DAT_0085f440 | DAT_0085f438 | _DAT_0085f430 | _DAT_0085f428 |
            _DAT_0085f420 | DAT_0085f3f0 | DAT_0085f3e8;
    *(uint *)(param_2 + 0xb8) = uVar5;
    *(uint *)(param_2 + 0xbc) = uVar5 | DAT_0085f410 | _DAT_0085f408 | _DAT_0085f400 | DAT_0085f3f8;
    return param_1;
  }
  uVar5 = DAT_0085f480 | _DAT_0085f478 | (uint)PTR_DAT_0085f470 | (uint)PTR_DAT_0085f468 |
          (uint)PTR_DAT_0085f460 | (uint)PTR_IMAGE_DOS_HEADER_0085f458 | _DAT_0085f450 |
          _DAT_0085f448 | _DAT_0085f440 | DAT_0085f438 | _DAT_0085f430 | _DAT_0085f428 |
          _DAT_0085f420 | _DAT_0085f418 | DAT_0085f410 | _DAT_0085f408 | _DAT_0085f400 |
          DAT_0085f3f8 | DAT_0085f3f0 | DAT_0085f3e8 | DAT_0085f3c0 | DAT_0085f3b8 | DAT_0085f3b0 |
          DAT_0085f3a8;
  *(uint *)(param_2 + 0xb4) = uVar5;
  uVar5 = uVar5 | DAT_0085f3e0 | DAT_0085f3d8 | _DAT_0085f3d0 | DAT_0085f3c8;
  *(uint *)(param_2 + 0xb8) = uVar5;
  *(uint *)(param_2 + 0xbc) = uVar5;
  return param_1;
}

