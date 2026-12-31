// FUN_005067e0  Windows 0x5067e0

void __thiscall FUN_005067e0(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  
  uVar4 = param_1[0x14];
  if (uVar4 != 0) {
    iVar9 = *(int *)(uVar4 - 4) + -1;
    if (-1 < iVar9) {
      iVar7 = *(int *)(uVar4 - 4) * 200 + uVar4 + 0x58;
      do {
        puVar1 = (undefined4 *)(iVar7 + -200);
        iVar7 = iVar7 + -200;
        FUN_00625b52(*puVar1);
        iVar9 = iVar9 + -1;
      } while (-1 < iVar9);
    }
    FUN_00625b52(uVar4 - 4);
    FUN_00625b52(param_1[0x16]);
  }
  uVar4 = *param_2;
  param_1[0x15] = uVar4;
  uVar6 = -(uint)((int)((ulonglong)uVar4 * 200 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 200);
  puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar8 = (uint *)0x0;
  }
  else {
    puVar8 = puVar3 + 1;
    *puVar3 = uVar4;
    _vector_constructor_iterator_(puVar8,200,uVar4,FUN_005067b0);
  }
  param_1[0x14] = (uint)puVar8;
  uVar4 = FUN_00623e32(-(uint)((int)((ulonglong)param_1[0x15] * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1[0x15] * 4));
  iVar9 = 0;
  param_1[0x16] = uVar4;
  if (0 < (int)param_1[0x15]) {
    iVar7 = 0;
    do {
      uVar4 = param_1[0x14];
      if (*param_1 == 0) {
        *(undefined4 *)(uVar4 + iVar7 + 0x58) = 0;
      }
      else {
        lVar2 = (ulonglong)*param_1 * 0x10;
        uVar5 = FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
        *(undefined4 *)(uVar4 + iVar7 + 0x58) = uVar5;
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 200;
    } while (iVar9 < (int)param_1[0x15]);
  }
  return;
}

