// FUN_00ebae10  Linux 0xebae10

void FUN_00ebae10(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0x646e61685f656e6f;
  if (param_1 != 0) {
    if (param_1 != 1) {
      if (param_1 == 2) {
        *(undefined1 *)(param_2 + 1) = 0;
        *param_2 = 0x736d7261656c6f70;
        return;
      }
      if (param_1 == 3) {
        *param_2 = 0x79726568637261;
        return;
      }
      if (param_1 == 4) {
        *param_2 = 0x776f6273736f7263;
        *(undefined2 *)(param_2 + 1) = 0x73;
        return;
      }
      if (param_1 == 5) {
        *(undefined1 *)(param_2 + 1) = 0;
        *param_2 = 0x676e69776f726874;
        return;
      }
      if (param_1 == 6) {
        *(undefined1 *)(param_2 + 1) = 0;
        *param_2 = 0x736d726165726966;
        return;
      }
      return;
    }
    uVar1 = 0x646e61685f6f7774;
  }
  *param_2 = uVar1;
  param_2[1] = 0x6f706165775f6465;
  *(undefined2 *)(param_2 + 2) = 0x736e;
  *(undefined1 *)((long)param_2 + 0x12) = 0;
  return;
}

