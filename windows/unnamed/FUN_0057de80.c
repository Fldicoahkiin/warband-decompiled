// FUN_0057de80  Windows 0x57de80

void __thiscall FUN_0057de80(int *param_1,int *param_2)

{
  int unaff_EBX;
  int iVar1;
  int iVar2;
  undefined1 local_b4 [4];
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined4 auStack_a4 [36];
  undefined4 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*param_2 + 0x4c))(local_b4);
  iVar1 = unaff_EBX;
  if (*param_1 < unaff_EBX) {
    FUN_00455da0("Load error: Number of simple triggers in file: %d, exceeds %d",(char)unaff_EBX);
    iVar1 = iStack_b0;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      if (iVar2 < *param_1) {
        (**(code **)(*param_2 + 0x48))(param_1[1] + 0xa8 + iVar1);
      }
      else {
        FUN_00452e40(auStack_a4);
        uStack_c = DAT_008b84c8;
        uStack_ac = 0;
        iStack_b0 = 0;
        uStack_a8 = 0;
        uStack_14 = 0;
        uStack_8 = DAT_008b84cc;
        (**(code **)(*param_2 + 0x48))(&uStack_c);
        if (iStack_b0 != 0) {
          FUN_00625b52(iStack_b0);
        }
        FUN_00452ed0();
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xb0;
    } while (iVar2 < unaff_EBX);
  }
  return;
}

