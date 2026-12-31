// FUN_0067fa50  Windows 0x67fa50

void __thiscall FUN_0067fa50(int param_1,char param_2)

{
  int iVar1;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(char *)(param_1 + 0x40) = param_2;
  if (param_2 != '\0') {
    iVar1 = 0;
    local_30 = 3.40282e+38;
    local_2c = 3.40282e+38;
    local_28 = 3.40282e+38;
    local_24 = 3.40282e+38;
    local_20 = -3.40282e+38;
    local_1c = -3.40282e+38;
    local_18 = -3.40282e+38;
    local_14 = -3.40282e+38;
    if (0 < *(int *)(param_1 + 0x48)) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar1 * 4) + 0x1c))
                  (&DAT_02dad200,0,&local_50);
        if (local_50 <= local_30) {
          local_30 = local_50;
        }
        if (local_4c <= local_2c) {
          local_2c = local_4c;
        }
        if (local_48 <= local_28) {
          local_28 = local_48;
        }
        if (fStack_44 <= local_24) {
          local_24 = fStack_44;
        }
        if (local_20 <= fStack_40) {
          local_20 = fStack_40;
        }
        if (local_1c <= fStack_3c) {
          local_1c = fStack_3c;
        }
        if (local_18 <= fStack_38) {
          local_18 = fStack_38;
        }
        if (local_14 <= fStack_34) {
          local_14 = fStack_34;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x48));
    }
    *(float *)(param_1 + 0x30) = (local_20 + local_30) * 0.5;
    *(float *)(param_1 + 0x34) = (local_1c + local_2c) * 0.5;
    *(float *)(param_1 + 0x38) = (local_28 + local_18) * 0.5;
    *(float *)(param_1 + 0x3c) = (local_24 + local_14) * 0.5;
    *(float *)(param_1 + 0x20) = (local_20 - local_30) * 0.5;
    *(float *)(param_1 + 0x24) = (local_1c - local_2c) * 0.5;
    *(float *)(param_1 + 0x28) = (local_18 - local_28) * 0.5;
    *(float *)(param_1 + 0x2c) = (local_14 - local_24) * 0.5;
  }
  return;
}

