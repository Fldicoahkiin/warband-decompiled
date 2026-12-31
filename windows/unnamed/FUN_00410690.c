// FUN_00410690  Windows 0x410690

void __fastcall FUN_00410690(void *param_1)

{
  uint uVar1;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *pvStack_4;
  
  pvStack_4 = param_1;
  if (*(int *)((int)param_1 + 0x10) != 0) {
    __wassert(L"free_items == 0",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x1b);
  }
  uVar1 = *(uint *)((int)param_1 + 0xc);
  lVar2 = (ulonglong)uVar1 * 0x68;
  pvVar3 = (void *)FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x68,uVar1,FUN_0040f690);
  }
  iVar6 = *(int *)((int)param_1 + 4);
  pvStack_4 = pvVar3;
  iVar4 = FUN_0040f7f0(iVar6,*(undefined4 *)(iVar6 + 4),&pvStack_4);
  FUN_0043eeb0(1);
  *(int *)(iVar6 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  iVar6 = 0;
  if (0 < *(int *)((int)param_1 + 0xc) + -1) {
    piVar5 = (int *)((int)pvVar3 + 0x10);
    do {
      *piVar5 = (int)(piVar5 + 0x16);
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 0x1a;
    } while (iVar6 < *(int *)((int)param_1 + 0xc) + -1);
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0xc) * 0x68 + -0x58 + (int)pvVar3) = 0;
  *(void **)((int)param_1 + 0x10) = pvVar3;
  return;
}

