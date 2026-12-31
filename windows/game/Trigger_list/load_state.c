// Trigger_list::load_state(rglIO_Stream&)  Windows 0x57dd30

void __thiscall FUN_0057dd30(int *param_1,int *param_2)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  int iVar4;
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
  piVar1 = unaff_EBX;
  if (*param_1 < (int)unaff_EBX) {
    FUN_00455da0("Load error: Number of triggers in file: %d, exceeds %d",(char)unaff_EBX);
    piVar1 = local_17c;
  }
  iVar2 = 0;
  if (0 < (int)piVar1) {
    iVar3 = 0;
    do {
      if (iVar2 < *param_1) {
        iVar4 = param_1[1] + iVar3;
        (**(code **)(*param_2 + 0x4c))(iVar4 + 0xc);
        (**(code **)(*param_2 + 0x48))(iVar4 + 0x150);
        (**(code **)(*param_2 + 0x48))(iVar4 + 0x160);
        (**(code **)(*param_2 + 0x48))(iVar4 + 0x170);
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
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x178;
    } while (iVar2 < (int)unaff_EBX);
  }
  return;
}

