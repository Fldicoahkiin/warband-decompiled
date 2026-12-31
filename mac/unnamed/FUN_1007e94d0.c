// FUN_1007e94d0  macOS 0x1007e94d0

undefined8 FUN_1007e94d0(undefined8 param_1,long *param_2)

{
  undefined8 in_RAX;
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1008bd930((long)*(char *)(*param_2 + 5) + *param_2,
                        (long)*(char *)(param_2[1] + 5) + param_2[1]);
  if (lVar1 == 0) {
    return in_RAX;
  }
  uVar2 = FUN_1007a9750(lVar1);
  return uVar2;
}

