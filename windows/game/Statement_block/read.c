// Statement_block::read(rglIO_Stream&)  Windows 0x4e02b0

void __thiscall FUN_004e02b0(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_8;
  
  *(undefined1 *)(param_1 + 2) = 0;
  if (*param_1 != 0) {
    FUN_00625b52(*param_1);
    *param_1 = 0;
  }
  (**(code **)(*param_2 + 0x4c))(param_1 + 1);
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    pvVar3 = (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar2 * 0x98 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar2 * 0x98));
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar3,0x98,uVar2,FUN_004e02a0);
    }
    *param_1 = (int)pvVar3;
  }
  iVar7 = 0;
  if (0 < param_1[1]) {
    iVar6 = 0;
    while( true ) {
      iVar5 = *param_1 + iVar6;
      (**(code **)(*param_2 + 0x44))(iVar5);
      piVar1 = (int *)(iVar5 + 8);
      (**(code **)(*param_2 + 0x4c))(piVar1);
      iVar4 = 0;
      if (0 < *piVar1) {
        iVar5 = iVar5 + 0x10;
        do {
          (**(code **)(*param_2 + 0x48))(iVar5);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 8;
        } while (iVar4 < *piVar1);
      }
      iVar6 = iVar6 + 0x98;
      iVar7 = iVar7 + 1;
      if (piStack_8[1] <= iVar7) break;
      param_1 = piStack_8;
    }
  }
  return;
}

