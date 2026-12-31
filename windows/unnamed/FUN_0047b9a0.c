// FUN_0047b9a0  Windows 0x47b9a0

void __thiscall FUN_0047b9a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack_14 = 0x47b9b3;
  iStack_10 = param_1;
  (**(code **)(*param_2 + 0x54))();
  iStack_14 = param_1 + 0x90;
  iStack_18 = 0x47b9c3;
  (**(code **)(*param_2 + 0x4c))();
  iStack_18 = param_1 + 0x94;
  iStack_1c = 0x47b9d3;
  (**(code **)(*param_2 + 0x4c))();
  iStack_1c = param_1 + 0x98;
  iStack_20 = 0x47b9e3;
  (**(code **)(*param_2 + 0x4c))();
  if (7 < *unaff_ESI) {
    iStack_20 = param_1 + 0xa0;
    iStack_24 = 0x47b9fc;
    (**(code **)(*param_2 + 0x40))();
  }
  iStack_20 = param_1 + 0x9c;
  iStack_24 = 0x47ba0c;
  (**(code **)(*param_2 + 0x4c))();
  iStack_24 = param_1 + 0xa8;
  iStack_28 = 0x47ba1c;
  (**(code **)(*param_2 + 0x54))();
  iStack_28 = param_1 + 0x138;
  iStack_2c = 0x47ba2c;
  (**(code **)(*param_2 + 0x54))();
  iStack_2c = param_1 + 0x1c8;
  iStack_30 = 0x47ba3c;
  (**(code **)(*param_2 + 0x54))();
  iStack_30 = param_1 + 600;
  (**(code **)(*param_2 + 0x54))();
  iVar1 = param_1 + 0x2e8;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2ec);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2f0);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2f4);
  if (4 < *unaff_ESI) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x2f8);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x2fc);
  }
  if (9 < *unaff_ESI) {
    (**(code **)(*param_2 + 0x38))(param_1 + 0x310);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x314);
  }
  if (3 < *unaff_ESI) {
    (**(code **)(*param_2 + 0x4c))(&iStack_30);
    FUN_00438ce0(iVar1);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*param_2 + 0x4c))(*(int *)(param_1 + 0x304) + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

