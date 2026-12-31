// FUN_100881b10  macOS 0x100881b10

void FUN_100881b10(long param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  
  fVar1 = *(float *)((long)param_2 + 0x1c);
  if ((*(char *)(param_1 + 0xc) == '\0') || (fVar1 < *(float *)(param_1 + 0x2c))) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar2 = param_2[1];
    *(undefined8 *)(param_1 + 0x10) = *param_2;
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = param_2[3];
    *(undefined8 *)(param_1 + 0x20) = param_2[2];
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    *(float *)(param_1 + 8) = fVar1;
  }
  return;
}

