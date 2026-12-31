// Trigger_list::load_state(rglIO_Stream&)  Windows 0x57dd30

void __thiscall FUN_0057dd30(int *param_1,int *param_2)

{
  int unaff_EBX;
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_180;
  int *local_17c;
  undefined1 auStack_170 [4];
  int iStack_16c;
  int iStack_d0;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [24];
  
  local_17c = param_1;
  (**(code **)(*param_2 + 0x4c))(&local_180);
  if (*param_1 < unaff_EBX) {
    FUN_00455da0("Load error: Number of triggers in file: %d, exceeds %d",unaff_EBX,*param_1);
  }
  iVar1 = 0;
  if (0 < unaff_EBX) {
    iVar2 = 0;
    do {
      if (iVar1 < *param_1) {
        iVar3 = param_1[1] + iVar2;
        (**(code **)(*param_2 + 0x4c))(iVar3 + 0xc);
        (**(code **)(*param_2 + 0x48))(iVar3 + 0x150);
        (**(code **)(*param_2 + 0x48))(iVar3 + 0x160);
        (**(code **)(*param_2 + 0x48))(iVar3 + 0x170);
        param_1 = local_180;
      }
      else {
        FUN_00578a90();
        (**(code **)(*param_2 + 0x4c))(auStack_170);
        (**(code **)(*param_2 + 0x48))(auStack_30);
        (**(code **)(*param_2 + 0x48))(auStack_24);
        (**(code **)(*param_2 + 0x48))(auStack_18);
        if (iStack_d0 != 0) {
          FUN_00625b52(iStack_d0);
        }
        FUN_00452ed0();
        if (iStack_16c != 0) {
          FUN_00625b52(iStack_16c);
        }
        FUN_00452ed0();
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x178;
    } while (iVar1 < unaff_EBX);
  }
  return;
}

