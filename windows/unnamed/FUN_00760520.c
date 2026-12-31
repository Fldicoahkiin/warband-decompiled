// FUN_00760520  Windows 0x760520

void FUN_00760520(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar2 = (undefined4 *)(param_2 * 0x10 + param_4);
  for (local_24 = param_2; local_24 < param_3; local_24 = local_24 + 1) {
    uVar1 = (**(code **)(*param_1 + 0x10))(local_24);
    (**(code **)(*param_1 + 0x14))(uVar1,&local_24);
    *puVar2 = uStack_20;
    uStack_1c = CONCAT22((short)uVar1,(undefined2)uStack_1c);
    puVar2[1] = uStack_1c;
    uStack_14 = CONCAT22((short)((uint)uVar1 >> 0x10),(undefined2)uStack_14);
    puVar2[2] = uStack_18;
    puVar2[3] = uStack_14;
    puVar2 = puVar2 + 4;
  }
  return;
}

