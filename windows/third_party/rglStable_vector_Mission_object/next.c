// rglStable_vector<Mission_object>::next(int&)  Windows 0x474fd0

void __thiscall FUN_00474fd0(int *param_1,uint *param_2)

{
  uint uVar1;
  
  *param_2 = *param_2 + 1;
  uVar1 = *param_2;
  if ((int)uVar1 < *param_1) {
    do {
      if (*(int *)(*(int *)(param_1[7] + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x298) != 0) {
        return;
      }
      uVar1 = uVar1 + 1;
      *param_2 = uVar1;
    } while ((int)uVar1 < *param_1);
  }
  return;
}

