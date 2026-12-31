// FUN_100920f2c  macOS 0x100920f2c

void FUN_100920f2c(undefined4 *param_1)

{
  uint *puVar1;
  uint local_2c;
  
  FUN_100921250(param_1 + 2,0);
  local_2c = 0;
  if (0 < (int)param_1[1]) {
    do {
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 8) + (ulong)(local_2c >> 4) * 8) + 8 +
       (ulong)(local_2c & 0xf) * 0x2110) = 0;
      puVar1 = *(uint **)(param_1 + 4);
      if (puVar1 == *(uint **)(param_1 + 6)) {
        FUN_1008e56ae(param_1 + 2,&local_2c);
      }
      else {
        *puVar1 = local_2c;
        *(uint **)(param_1 + 4) = puVar1 + 1;
      }
      local_2c = local_2c + 1;
    } while ((int)local_2c < (int)param_1[1]);
  }
  *(undefined8 *)(param_1 + 0xe) = 0;
  *param_1 = 0;
  return;
}

