// Agent::handle_turning(float const&)  macOS 0x100a8bf70

float FUN_100a8bf70(long param_1,undefined4 *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x24);
  if (((((*(uint *)(param_1 + 0x34) & 0xfffffffe) == 4) || (*(int *)(param_1 + 0x7f8) == 0x8d)) ||
      (*(int *)(param_1 + 0x7fc) == 0x8d)) ||
     ((*(int *)(param_1 + 0x7f8) - 0x14U < 5 ||
      ((float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) / 100000.0
       < 0.0)))) goto LAB_100a8bfa2;
  if ((*(int *)(param_1 + 0x2a8) == 2) && (*(int *)(param_1 + 0x120) == -1)) {
    if (DAT_101464ca8 != 0) {
LAB_100a8c033:
      FUN_100a8c0a6(*(undefined4 *)(param_1 + 0x9454),param_1);
      goto LAB_100a8bfa2;
    }
    if (*(char *)(param_1 + 0x9478) != '\0') {
      FUN_100a3bfc8(param_1);
      goto LAB_100a8bfa2;
    }
    if ((((*(int *)(param_1 + 0x907c) == 0) && (*(int *)(param_1 + 0x9080) == 0)) &&
        ((*(uint *)(param_1 + 0x9474) & 0xfffffeff) == 0)) && (*(char *)(param_1 + 0x138) == '\0'))
    goto LAB_100a8bfa2;
  }
  else {
    if ((*(int *)(param_1 + 0x2c) == 1) || (*(int *)(param_1 + 0x120) != -1)) goto LAB_100a8bfa2;
    if ((DAT_101464ca8 == 1) || ((DAT_101464ca8 != 0 && (*(int *)(param_1 + 0x2a8) == 0))))
    goto LAB_100a8c033;
  }
  FUN_100a867fe(*param_2,param_1);
LAB_100a8bfa2:
  return *(float *)(param_1 + 0x24) - fVar1;
}

