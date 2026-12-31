// FUN_006489b0  Windows 0x6489b0

void __thiscall FUN_006489b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [60];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [76];
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(param_2);
    return;
  }
  puVar2 = auStack_50;
  (**(code **)(*param_1 + 0x20))(puVar2);
  FUN_006489b0(puVar2);
  (**(code **)(*param_1 + 0xc))(auStack_90);
  FUN_00644f70(auStack_54,auStack_94);
  return;
}

