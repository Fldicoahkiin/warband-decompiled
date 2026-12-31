// FUN_1008d9eee  macOS 0x1008d9eee

void FUN_1008d9eee(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 local_48 [16];
  undefined8 *local_38;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar3 >> 5) < param_2) {
    lVar2 = (long)puVar3 - *param_1 >> 5;
    uVar1 = lVar2 + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar4 = param_1[2] - *param_1;
    if ((ulong)(lVar4 >> 5) < 0x3ffffffffffffff) {
      uVar5 = lVar4 >> 4;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
    }
    else {
      uVar5 = 0x7ffffffffffffff;
    }
    FUN_1008d9ffa(local_48,uVar5,lVar2,param_1 + 2);
    do {
      local_38[3] = 0;
      local_38[2] = 0;
      local_38[1] = 0;
      *local_38 = 0;
      local_38 = local_38 + 4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    FUN_1008da0ac(param_1,local_48);
    FUN_1008da140(local_48);
  }
  else {
    do {
      puVar3[3] = 0;
      puVar3[2] = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3 = (undefined8 *)(param_1[1] + 0x20);
      param_1[1] = (long)puVar3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

