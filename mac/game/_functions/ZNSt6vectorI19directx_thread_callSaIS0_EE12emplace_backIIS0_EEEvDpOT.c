// __ZNSt6vectorI19directx_thread_callSaIS0_EE12emplace_backIIS0_EEEvDpOT_  macOS 0x1008e0166

void FUN_1008e0166(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 local_50 [16];
  undefined4 *local_40;
  
  uVar5 = 0x1642c8590b21642;
  lVar4 = (param_1[1] - *param_1 >> 3) * -0x2c8590b21642c859;
  uVar1 = lVar4 + 1;
  if (0x1642c8590b21642 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1 >> 3;
  if (((ulong)(lVar6 * -0x2c8590b21642c859) < 0xb21642c8590b21) &&
     (uVar5 = lVar6 * -0x590b21642c8590b2, uVar5 < uVar1)) {
    uVar5 = uVar1;
  }
  FUN_1008e0272(local_50,uVar5,lVar4,param_1 + 2);
  puVar3 = local_40;
  *local_40 = *param_2;
  FUN_100ab1754(local_40 + 2,(long)(param_2 + 2));
  puVar3[0x2c] = param_2[0x2c];
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar3 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(puVar3 + 0x28) = uVar2;
  local_40 = local_40 + 0x2e;
  FUN_1008e0330(param_1,local_50);
  FUN_1008e0400(local_50);
  return;
}

