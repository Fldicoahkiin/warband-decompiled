// FUN_00436b40  Windows 0x436b40

undefined4
FUN_00436b40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int in_stack_00000028;
  code *in_stack_0000002c;
  uint local_18;
  int local_14 [4];
  undefined4 uStack_4;
  
  while ((param_2 != param_3 && (param_4 != param_5))) {
    cVar3 = (*in_stack_0000002c)(*param_4,*param_2);
    puVar1 = *(undefined4 **)(in_stack_00000028 + 4);
    if (cVar3 == '\0') {
      if (puVar1 < *(undefined4 **)(in_stack_00000028 + 8)) {
        *puVar1 = *param_2;
        *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_2;
        }
        *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
        *(undefined4 *)(in_stack_00000028 + 8) = *(undefined4 *)(in_stack_00000028 + 4);
      }
      param_2 = param_2 + 1;
    }
    else if (puVar1 < *(undefined4 **)(in_stack_00000028 + 8)) {
      *puVar1 = *param_4;
      *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
      param_4 = param_4 + 1;
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_4;
      }
      *(int *)(in_stack_00000028 + 4) = *(int *)(in_stack_00000028 + 4) + 4;
      *(undefined4 *)(in_stack_00000028 + 8) = *(undefined4 *)(in_stack_00000028 + 4);
      param_4 = param_4 + 1;
    }
  }
  uVar2 = local_18 >> 8;
  local_18 = uVar2 << 8;
  FUN_004364e0(local_14,param_2,param_3,0,0,0,0,in_stack_00000028,param_2,param_2,local_18);
  if (local_14[0] != 0) {
    FUN_00624159(local_14[0]);
  }
  local_18 = uVar2 << 8;
  FUN_004364e0(param_1,param_4,param_5,0,0,0,0,uStack_4,param_2,param_2,local_18);
  if (param_6 != 0) {
    FUN_00624159(param_6);
  }
  return param_1;
}

