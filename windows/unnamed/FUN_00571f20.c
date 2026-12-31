// FUN_00571f20  Windows 0x571f20

int * __thiscall FUN_00571f20(int *param_1,int *param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  FUN_00452e40();
  uVar1 = param_2[1];
  param_1[1] = uVar1;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (uVar1 == 0) {
    return param_1;
  }
  pvVar2 = (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar1 * 0x98 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0x98));
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x98,uVar1,FUN_004e02a0);
  }
  iVar5 = 0;
  *param_1 = (int)pvVar2;
  if (0 < param_1[1]) {
    iVar3 = 0;
    do {
      iVar5 = iVar5 + 1;
      puVar6 = (undefined4 *)(*param_2 + iVar3);
      puVar7 = (undefined4 *)(*param_1 + iVar3);
      for (iVar4 = 0x26; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar3 = iVar3 + 0x98;
    } while (iVar5 < param_1[1]);
  }
  return param_1;
}

