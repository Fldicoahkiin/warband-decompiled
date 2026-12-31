// FUN_100924356  macOS 0x100924356

long * FUN_100924356(long *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 in_RAX;
  int iVar2;
  int iVar3;
  undefined8 uStack_38;
  
  uStack_38 = in_RAX;
  (**(code **)(*param_1 + 0x88))(param_1,(long)&uStack_38 + 4);
  (**(code **)*param_2)(param_2);
  if (0 < uStack_38._4_4_) {
    iVar3 = *(int *)((long)param_2 + 0xc4);
    iVar2 = 0;
    do {
      uVar1 = *(undefined1 *)(param_1[0x17] + (long)(int)param_1[0x16]);
      *(int *)(param_1 + 0x16) = (int)param_1[0x16] + 1;
      FUN_100ab15ea(param_2 + 0x16,iVar3 + 1);
      *(undefined1 *)(param_2[0x17] + (long)*(int *)((long)param_2 + 0xc4)) = uVar1;
      *(undefined1 *)(param_2[0x17] + 1 + (long)*(int *)((long)param_2 + 0xc4)) = 0;
      iVar3 = *(int *)((long)param_2 + 0xc4) + 1;
      *(int *)((long)param_2 + 0xc4) = iVar3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < uStack_38._4_4_);
  }
  return param_1;
}

