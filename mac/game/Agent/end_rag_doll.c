// Agent::end_rag_doll(bool)  macOS 0x100aa86d0

void FUN_100aa86d0(long param_1,char param_2)

{
  long lVar1;
  
  FUN_100a6a460(*(undefined4 *)(param_1 + 0x93d8));
  *(undefined8 *)(param_1 + 0x9370) = 0;
  *(undefined4 *)(param_1 + 0x93a0) = 0;
  if (*(int *)(param_1 + 0x34) != 1) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_100a859a6(param_1);
    }
    FUN_100aa7b9a(*(undefined8 *)(*(long *)(param_1 + 0xa38) + 0x338));
    if ((DAT_101464ca8 != 1) &&
       ((DAT_101464ca8 != 0 || (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0))))) {
      lVar1 = *(long *)(param_1 + 0xa38);
      if ((-1.0 <= *(float *)(lVar1 + 0x98)) &&
         ((-1.0 <= *(float *)(lVar1 + 0x9c) && (-1.0 <= *(float *)(lVar1 + 0xa0))))) {
        FUN_100aa7c9a(param_1);
      }
    }
  }
  if ((*(char *)(param_1 + 0x9368) == '\0') || (param_2 != '\0')) {
    FUN_100a3a272(DAT_1018450c8,param_1,1,param_2);
    *(undefined4 *)(param_1 + 0x9364) = 4;
    *(undefined8 *)(param_1 + 0x92d8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92d0)];
    *(undefined1 *)(param_1 + 0x9368) = 1;
  }
  return;
}

