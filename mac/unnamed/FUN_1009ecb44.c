// FUN_1009ecb44  macOS 0x1009ecb44

void FUN_1009ecb44(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 local_60 [16];
  undefined4 *local_50;
  long *local_38;
  
  puVar3 = (undefined4 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar3 >> 4) * 0x2e8ba2e8ba2e8ba3) < param_2) {
    uVar4 = 0x1745d1745d1745d;
    lVar2 = ((long)puVar3 - *param_1 >> 4) * 0x2e8ba2e8ba2e8ba3;
    uVar5 = lVar2 + param_2;
    if (0x1745d1745d1745d < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar1 = param_1[2] - *param_1 >> 4;
    if (((ulong)(lVar1 * 0x2e8ba2e8ba2e8ba3) < 0xba2e8ba2e8ba2e) &&
       (uVar4 = lVar1 * 0x5d1745d1745d1746, uVar4 < uVar5)) {
      uVar4 = uVar5;
    }
    local_38 = param_1;
    FUN_1009ecce4(local_60,uVar4,lVar2,param_1 + 2);
    puVar3 = local_50;
    uVar5 = param_2;
    do {
      ___bzero(puVar3,0x98);
      *(undefined4 **)(puVar3 + 2) = puVar3 + 6;
      *(undefined8 *)(puVar3 + 4) = 0x80;
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 0x2a) = 0;
      *(undefined8 *)(puVar3 + 0x28) = 0;
      *(undefined8 *)(puVar3 + 0x26) = 0;
      puVar3 = puVar3 + 0x2c;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    local_50 = local_50 + param_2 * 0x2c;
    FUN_1009ecda2(local_38);
    FUN_1009ece74(local_60);
  }
  else {
    do {
      ___bzero(puVar3,0x98);
      *(undefined4 **)(puVar3 + 2) = puVar3 + 6;
      *(undefined8 *)(puVar3 + 4) = 0x80;
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 0x2a) = 0;
      *(undefined8 *)(puVar3 + 0x28) = 0;
      *(undefined8 *)(puVar3 + 0x26) = 0;
      puVar3 = (undefined4 *)(param_1[1] + 0xb0);
      param_1[1] = (long)puVar3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

