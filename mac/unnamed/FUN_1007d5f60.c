// FUN_1007d5f60  macOS 0x1007d5f60

void FUN_1007d5f60(undefined8 *param_1,int param_2)

{
  *param_1 = PTR_vtable_100c101f8 + 0x10;
  if (param_2 != 0) {
    if ((*(float *)((long)param_1 + 0x24) == 0.0) && (!NAN(*(float *)((long)param_1 + 0x24)))) {
      *(undefined4 *)((long)param_1 + 0x24) = 0x3f800000;
    }
    if (*(int *)(param_1 + 0x1a) == -1) {
      *(undefined4 *)(param_1 + 0x1a) = 4;
    }
    if (*(int *)((long)param_1 + 0xd4) == -1) {
      *(undefined4 *)((long)param_1 + 0xd4) = 0xc;
    }
  }
  return;
}

