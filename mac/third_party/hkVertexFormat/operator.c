// hkVertexFormat::operator=(hkVertexFormat const&)  macOS 0x10072ef10

void FUN_10072ef10(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  iVar1 = *(int *)(param_2 + 0x20);
  if (0 < iVar1) {
    do {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

