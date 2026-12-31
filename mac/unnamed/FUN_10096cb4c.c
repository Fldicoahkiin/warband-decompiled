// FUN_10096cb4c  macOS 0x10096cb4c

void FUN_10096cb4c(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 0:
    param_2[1] = 0x6f706165775f6465;
    uVar1 = 0x646e61685f656e6f;
    goto LAB_10096cb9d;
  case 1:
    param_2[1] = 0x6f706165775f6465;
    uVar1 = 0x646e61685f6f7774;
LAB_10096cb9d:
    *param_2 = uVar1;
    *(undefined1 *)((long)param_2 + 0x12) = 0;
    *(undefined2 *)(param_2 + 2) = 0x736e;
    break;
  case 2:
    uVar1 = 0x736d7261656c6f70;
    goto LAB_10096cbf2;
  case 3:
    *param_2 = 0x79726568637261;
    break;
  case 4:
    *param_2 = 0x776f6273736f7263;
    *(undefined2 *)(param_2 + 1) = 0x73;
    break;
  case 5:
    uVar1 = 0x676e69776f726874;
    goto LAB_10096cbf2;
  case 6:
    uVar1 = 0x736d726165726966;
LAB_10096cbf2:
    *param_2 = uVar1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return;
}

