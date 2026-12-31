// hkBufferedStreamWriter::hkBufferedStreamWriter(void*, int, hkBool)  macOS 0x100815ab0

void FUN_100815ab0(undefined8 *param_1,undefined8 param_2,int param_3,char param_4)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_100815b00_100dbe700;
  param_1[2] = 0;
  param_1[3] = param_2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(uint *)((long)param_1 + 0x24) = param_3 - (uint)(param_4 != '\0');
  *(undefined1 *)(param_1 + 5) = 0;
  if (param_4 == '\0') {
    return;
  }
  FUN_10080c4d0(param_2,0);
  return;
}

