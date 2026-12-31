// FUN_00737fb0  Windows 0x737fb0

undefined4 FUN_00737fb0(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  undefined1 local_40 [60];
  
  if ((((0.0 < param_2) && (param_3 < *param_1)) && (param_3 < param_1[1])) &&
     ((param_3 < param_1[2] && (NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0))))) {
    local_c0 = *param_1 - param_3;
    local_bc = param_1[1] - param_3;
    local_b8 = param_1[2] - param_3;
    local_b4 = 0;
    fVar1 = param_1[2] * param_1[1] * *param_1 * 8.0;
    fVar2 = local_c0 * 8.0 * local_bc * local_b8;
    FUN_00429b00();
    FUN_00429b00();
    FUN_00736a90(param_1,fVar1,&local_b0);
    FUN_00736a90(&local_c0,fVar2,&local_60);
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    FUN_00648b40(local_90);
    FUN_0064ea80(local_40);
    param_4[1] = local_ac - local_5c;
    *param_4 = local_b0 - local_60;
    FUN_00736fa0(param_2 / (fVar1 - fVar2));
    return 0;
  }
  return 1;
}

