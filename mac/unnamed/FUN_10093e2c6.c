// FUN_10093e2c6  macOS 0x10093e2c6

void FUN_10093e2c6(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0xb0);
  lVar2 = 0;
  do {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 4) = 0x3f800000;
    ___bzero(param_1 + 0xfb7458 + lVar2,200);
    lVar2 = lVar2 + 200;
    puVar1 = puVar1 + 0x18;
  } while (lVar2 != 3000);
  ___bzero(param_1 + 0xfb7390,200);
  *(undefined4 *)(param_1 + 0xf929e8) = 0;
  *(undefined4 *)(param_1 + 0xf929fc) = 0;
  *(undefined4 *)(param_1 + 0xf921b8) = 0;
  *(undefined4 *)(param_1 + 0xf921cc) = 0;
  *(undefined4 *)(param_1 + 0xf925d0) = 0;
  *(undefined4 *)(param_1 + 0xf925e4) = 0;
  *(undefined4 *)(param_1 + 0xf92e00) = 0;
  *(undefined4 *)(param_1 + 0xf92e14) = 0;
  *(undefined8 *)(param_1 + 0xfb72ac) = 0;
  return;
}

