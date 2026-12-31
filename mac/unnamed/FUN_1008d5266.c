// FUN_1008d5266  macOS 0x1008d5266

long FUN_1008d5266(long param_1,void *param_2,ulong param_3)

{
  void *pvVar1;
  undefined1 uVar2;
  ulong uVar3;
  char cVar4;
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*(char *)(param_1 + 400) != '\0') && (*(void **)(param_1 + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x40));
  }
  if ((*(char *)(param_1 + 0x191) != '\0') && (*(void **)(param_1 + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x68));
  }
  *(ulong *)(param_1 + 0x60) = param_3;
  if (param_3 < 9) {
    *(long *)(param_1 + 0x40) = param_1 + 0x58;
    *(undefined8 *)(param_1 + 0x60) = 8;
    cVar4 = *(char *)(param_1 + 0x192);
    uVar2 = 0;
  }
  else {
    cVar4 = *(char *)(param_1 + 0x192);
    if ((param_2 == (void *)0x0) || (cVar4 == '\0')) {
      pvVar1 = operator_new__(param_3);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      pvVar1 = param_2;
    }
    *(void **)(param_1 + 0x40) = pvVar1;
  }
  *(undefined1 *)(param_1 + 400) = uVar2;
  if (cVar4 == '\0') {
    uVar3 = 8;
    if (7 < (long)param_3) {
      uVar3 = param_3;
    }
    *(ulong *)(param_1 + 0x70) = uVar3;
    if ((param_2 == (void *)0x0) || (uVar3 < 8)) {
      param_2 = operator_new__(uVar3);
      uVar2 = 1;
      goto LAB_1008d534f;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x70) = 0;
    param_2 = (void *)0x0;
  }
  uVar2 = 0;
LAB_1008d534f:
  *(void **)(param_1 + 0x68) = param_2;
  *(undefined1 *)(param_1 + 0x191) = uVar2;
  return param_1;
}

