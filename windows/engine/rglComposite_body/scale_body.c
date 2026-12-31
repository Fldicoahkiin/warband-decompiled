// rglComposite_body::scale_body(rglVec3 const&)  Windows 0x4149b0

void __thiscall FUN_004149b0(int *param_1,float *param_2)

{
  int iVar1;
  
  if (((((*param_2 < 0.999999) || (1.000001 < *param_2)) || (param_2[1] < 0.999999)) ||
      (((1.000001 < param_2[1] || (param_2[2] < 0.999999)) || (1.000001 < param_2[2])))) &&
     (iVar1 = 0, 0 < param_1[0x12])) {
    do {
      (**(code **)(**(int **)(param_1[0x11] + iVar1 * 4) + 0x1c))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x12]);
  }
  (**(code **)(*param_1 + 0x38))();
  return;
}

