// rglManifold_body::write(rglIO_Stream&) const  Windows 0x414d40

void __thiscall FUN_00414d40(int param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c [2];
  int iStack_4;
  
  local_c[0] = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 4;
  (**(code **)(*param_2 + 0x20))(local_c);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x48) + iVar4;
      piVar1 = (int *)(**(code **)(*param_2 + 0xc))(iVar3);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(iVar3 + 4);
      (**(code **)(*piVar1 + 0xc))(iVar3 + 8);
      iVar4 = iVar4 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  local_c[0] = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 5;
  (**(code **)(*param_2 + 0x20))(local_c);
  iVar2 = 0;
  local_c[0] = 0;
  if (0 < unaff_EBX) {
    iVar4 = *(int *)(param_1 + 0x68);
    do {
      (**(code **)(*param_2 + 0x20))(iVar4 + iVar2);
      (**(code **)(*param_2 + 0x20))(*(int *)(param_1 + 0x68) + 4 + iVar2);
      (**(code **)(*param_2 + 0x20))(*(int *)(param_1 + 0x68) + 8 + iVar2);
      iVar4 = *(int *)(param_1 + 0x68);
      iVar3 = 0;
      if (0 < *(int *)(iVar2 + 8 + iVar4)) {
        iStack_4 = iVar2 + 0xc;
        do {
          (**(code **)(*param_2 + 0x20))(iStack_4 + iVar4);
          iVar4 = *(int *)(param_1 + 0x68);
          iStack_4 = iStack_4 + 4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 8 + iVar4));
      }
      local_c[0] = local_c[0] + 1;
      iVar2 = iVar2 + 0x20;
    } while (local_c[0] < unaff_EBX);
  }
  return;
}

