// FUN_0067f310  Windows 0x67f310

undefined4 FUN_0067f310(undefined4 param_1,int *param_2,uint param_3)

{
  *(bool *)param_1 =
       (param_2[*param_2 + param_3 / 0x1f + 1] &
       1 << ((char)param_3 + (char)(param_3 / 0x1f) * -0x1f & 0x1fU)) != 0;
  return param_1;
}

