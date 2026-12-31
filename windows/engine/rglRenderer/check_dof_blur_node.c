// rglRenderer::check_dof_blur_node(rglRender_context*, float const&)  Windows 0x4305a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004305a0(int param_1,int param_2,float *param_3)

{
  undefined4 unaff_EBX;
  int *piVar1;
  float local_a8;
  undefined1 local_90 [144];
  
  if (DAT_008b8042 != '\0') {
    if ((*(float *)(param_2 + 0x3c) <= -0.0001) || (0.0001 <= *(float *)(param_2 + 0x3c))) {
      local_a8 = *(float *)(param_2 + 0x40);
      if (*(int *)(param_1 + 0x18bab8) == 0) {
        local_a8 = (float)_DAT_0086bbdc + *param_3 * (local_a8 - (float)_DAT_0086bbdc);
      }
      piVar1 = *(int **)(param_1 + 0x18af78);
      (**(code **)(*piVar1 + 0x78))(piVar1,"g_DOF_Focus");
      (**(code **)(**(int **)(param_1 + 0x18af78) + 0x78))
                (*(int **)(param_1 + 0x18af78),"g_DOF_Range",unaff_EBX);
      _DAT_0086bbdc = piVar1;
      if (0 < *(int *)(param_1 + 0x18b4d4)) {
        FUN_0042b300(&local_a8,1,-(uint)(DAT_008b8043 != '\0') & DAT_00861a08,0 < DAT_00861a0c);
        FUN_004346c0(&local_a8,0,0,0,0,0);
        *(undefined4 *)(param_1 + 0x18b934) = *(undefined4 *)(param_1 + 0x18b944);
        if (*(int *)(param_1 + 0x18b940) < 4) {
          *(undefined4 *)(param_1 + 0x18b940) = 4;
        }
        *(undefined4 *)(param_1 + 0x18b938) = 0xfffffffd;
        if (*(int *)(param_1 + 0x18b940) < 5) {
          *(undefined4 *)(param_1 + 0x18b940) = 5;
        }
        FUN_0042fc00(param_2,1);
        *(undefined4 *)(param_1 + 0x18b4d4) = 0;
        FUN_00452ed0();
      }
    }
    else if (*(int *)(param_1 + 0x18b4d4) == 0) {
      local_a8 = (float)(uint)(0 < DAT_00861a0c);
      FUN_0042b300(local_90,0,-(uint)(DAT_008b8043 != '\0') & DAT_00861a08);
      local_a8 = 0.0;
      FUN_004346c0(local_90,0,0,0,0);
      *(undefined4 *)(param_1 + 0x18b934) = 0xfffffffe;
      if (*(int *)(param_1 + 0x18b940) < 4) {
        *(undefined4 *)(param_1 + 0x18b940) = 4;
      }
      *(undefined4 *)(param_1 + 0x18b938) = 0xfffffffe;
      if (*(int *)(param_1 + 0x18b940) < 5) {
        *(undefined4 *)(param_1 + 0x18b940) = 5;
      }
      local_a8 = 0.0;
      FUN_0042fc00(param_2);
      *(undefined4 *)(param_1 + 0x18b4d4) = 2;
      local_a8 = 6.155334e-39;
      FUN_00452ed0();
      return;
    }
  }
  return;
}

