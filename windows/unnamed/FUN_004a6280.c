// FUN_004a6280  Windows 0x4a6280

void FUN_004a6280(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if ((uVar1 < *param_1) && (param_2 != param_1)) {
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  uVar1 = *param_3;
  if ((uVar1 < *param_2) && (param_3 != param_2)) {
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  uVar1 = *param_2;
  if ((uVar1 < *param_1) && (param_2 != param_1)) {
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}

