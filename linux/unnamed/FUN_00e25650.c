// FUN_00e25650  Linux 0xe25650

uint FUN_00e25650(rglString *param_1,rglString *param_2)

{
  uint uVar1;
  
  if (((((ABS(*(float *)(param_1 + 0xa0) - *(float *)(param_2 + 0xa0)) < 0.01) &&
        (ABS(*(float *)(param_1 + 0xa4) - *(float *)(param_2 + 0xa4)) < 0.01)) &&
       (ABS(*(float *)(param_1 + 0xa8) - *(float *)(param_2 + 0xa8)) < 0.01)) &&
      ((((ABS(*(float *)(param_1 + 0xb0) - *(float *)(param_2 + 0xb0)) < 0.01 &&
         (ABS(*(float *)(param_1 + 0xb4) - *(float *)(param_2 + 0xb4)) < 0.01)) &&
        ((ABS(*(float *)(param_1 + 0xb8) - *(float *)(param_2 + 0xb8)) < 0.01 &&
         ((ABS(*(float *)(param_1 + 0xc0) - *(float *)(param_2 + 0xc0)) < 0.01 &&
          (ABS(*(float *)(param_1 + 0xc4) - *(float *)(param_2 + 0xc4)) < 0.01)))))) &&
       (ABS(*(float *)(param_1 + 200) - *(float *)(param_2 + 200)) < 0.01)))) &&
     (((*(float *)(param_1 + 0xac) == *(float *)(param_2 + 0xac) &&
       (*(float *)(param_1 + 0xbc) == *(float *)(param_2 + 0xbc))) &&
      (*(float *)(param_1 + 0xcc) == *(float *)(param_2 + 0xcc))))) {
    uVar1 = rglString::same_as(param_1,param_2);
    return uVar1 ^ 1;
  }
  return 1;
}

