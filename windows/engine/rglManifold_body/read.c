// rglManifold_body::read(rglIO_Stream&)  Windows 0x416180

void __thiscall FUN_00416180(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  (**(code **)(*param_2 + 0x4c))(&local_c);
  FUN_00415e90(unaff_EBX);
  FUN_00415e90(unaff_EBX);
  iVar4 = 0;
  iVar5 = 0;
  if (0 < unaff_EBX) {
    do {
      iVar3 = param_1[0x16] + iVar4;
      piVar1 = (int *)(**(code **)(*param_2 + 0x38))(iVar3);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(iVar3 + 4);
      (**(code **)(*piVar1 + 0x38))(iVar3 + 8);
      iVar3 = param_1[0x16] + iVar4;
      puVar2 = (undefined4 *)(param_1[0x12] + iVar4);
      *puVar2 = *(undefined4 *)(param_1[0x16] + iVar4);
      puVar2[1] = *(undefined4 *)(iVar3 + 4);
      puVar2[2] = *(undefined4 *)(iVar3 + 8);
      puVar2[3] = *(undefined4 *)(iVar3 + 0xc);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar5 < unaff_EBX);
  }
  (**(code **)(*param_2 + 0x4c))(auStack_8);
  FUN_00415f10(local_c);
  iVar5 = 0;
  iStack_4 = 0;
  if (0 < local_c) {
    iVar4 = param_1[0x1a];
    do {
      (**(code **)(*param_2 + 0x4c))(iVar4 + iVar5);
      (**(code **)(*param_2 + 0x4c))(param_1[0x1a] + 4 + iVar5);
      (**(code **)(*param_2 + 0x4c))(param_1[0x1a] + 8 + iVar5);
      iVar4 = param_1[0x1a];
      iVar3 = 0;
      if (0 < *(int *)(iVar5 + 8 + iVar4)) {
        iVar6 = iVar5 + 0xc;
        do {
          (**(code **)(*param_2 + 0x4c))(iVar6 + iVar4);
          iVar4 = param_1[0x1a];
          iVar6 = iVar6 + 4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar5 + 8 + iVar4));
      }
      iStack_4 = iStack_4 + 1;
      iVar5 = iVar5 + 0x20;
    } while (iStack_4 < local_c);
  }
  (**(code **)(*param_1 + 0x38))();
  return;
}

