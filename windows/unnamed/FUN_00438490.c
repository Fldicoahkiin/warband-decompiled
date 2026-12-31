// FUN_00438490  Windows 0x438490

void FUN_00438490(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  int local_14 [4];
  undefined4 local_4;
  
  uVar2 = in_stack_00000020;
  iVar4 = param_1;
  if ((int)(in_stack_00000020 * 2) <= (int)in_stack_00000024) {
    do {
      iVar1 = iVar4 + uVar2 * 4;
      in_stack_00000020 = in_stack_00000020 & 0xffffff00;
      param_1 = iVar1 + uVar2 * 4;
      FUN_00436b40(local_14,iVar4,iVar1,iVar1,param_1,0,0,0,0,in_stack_0000001c,in_stack_00000028,
                   in_stack_00000024,in_stack_00000020);
      in_stack_0000001c = local_4;
      if (local_14[0] != 0) {
        FUN_00624159(local_14[0]);
      }
      in_stack_00000024 = in_stack_00000024 + uVar2 * -2;
      iVar4 = param_1;
    } while ((int)(uVar2 * 2) <= (int)in_stack_00000024);
  }
  uVar3 = in_stack_00000024;
  in_stack_00000024 = in_stack_00000024 & 0xffffff00;
  if ((int)uVar2 < (int)uVar3) {
    iVar4 = param_1 + uVar2 * 4;
    FUN_00436b40(local_14,param_1,iVar4,iVar4,param_2,0,0,0,0,in_stack_0000001c,in_stack_00000028,
                 in_stack_00000024,in_stack_00000024);
  }
  else {
    FUN_004364e0(local_14,param_1,param_2,0,0,0,0,in_stack_0000001c,in_stack_00000024);
  }
  if (local_14[0] != 0) {
    FUN_00624159(local_14[0]);
  }
  if (param_3 != 0) {
    FUN_00624159(param_3);
  }
  return;
}

