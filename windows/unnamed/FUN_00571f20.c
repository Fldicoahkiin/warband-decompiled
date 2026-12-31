// FUN_00571f20  Windows 0x571f20

int * __thiscall FUN_00571f20(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_00452e40(param_1 + 3);
  iVar4 = param_2[1];
  param_1[1] = iVar4;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (iVar4 == 0) {
    return param_1;
  }
  pvVar1 = (void *)FUN_00623e32();
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar1,0x98,iVar4,FUN_004e02a0);
  }
  iVar4 = 0;
  *param_1 = (int)pvVar1;
  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar5 = (undefined4 *)(*param_2 + iVar2);
      puVar6 = (undefined4 *)(*param_1 + iVar2);
      for (iVar3 = 0x26; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar2 = iVar2 + 0x98;
    } while (iVar4 < param_1[1]);
  }
  return param_1;
}

