// hkpMoppDefaultAssembler::fixScale(hkpMoppTreeNode*)  Windows 0x72aa70

void FUN_0072aa70(undefined4 *param_1)

{
  for (; (param_1 != (undefined4 *)0x0 && (*(char *)((int)param_1 + 0x39) == '\0'));
      param_1 = (undefined4 *)*param_1) {
    *(undefined1 *)((int)param_1 + 0x39) = 1;
  }
  return;
}

