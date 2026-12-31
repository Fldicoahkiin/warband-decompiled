// FUN_004202a0  Windows 0x4202a0

int * FUN_004202a0(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  piVar4 = param_1;
  puVar1 = (uint *)(param_2 + 2);
  (**(code **)(*param_1 + 0x4c))(puVar1);
  if (*puVar1 != 0) {
    lVar3 = (ulonglong)*puVar1 * 4;
    iVar5 = FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
    uVar2 = *puVar1;
    param_2[1] = iVar5;
    uVar7 = -(uint)((int)((ulonglong)uVar2 * 0x20 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x20);
    puVar6 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar7) | uVar7 + 4);
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)0x0;
    }
    else {
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
      _vector_constructor_iterator_(puVar6,0x20,uVar2,FUN_0041bc80);
    }
    iVar5 = 0;
    *param_2 = (int)puVar6;
    if (0 < (int)*puVar1) {
      param_1 = (int *)0x0;
      do {
        (**(code **)(*piVar4 + 0x4c))(param_2[1] + iVar5 * 4);
        FUN_0041fc60(piVar4,*param_2 + (int)param_1);
        param_1 = (int *)((int)param_1 + 0x20);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)*puVar1);
    }
  }
  return piVar4;
}

