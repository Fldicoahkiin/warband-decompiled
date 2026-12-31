// FUN_00778b90  Windows 0x778b90

undefined1 *
FUN_00778b90(undefined1 *param_1,float *param_2,int *param_3,int param_4,int param_5,float *param_6,
            int *param_7)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 local_41;
  float local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_3c = 3.40282e+38;
  iVar6 = 0;
  local_41 = 0;
  uVar5 = 0;
  if (0 < param_3[1]) {
    local_38 = 0;
    do {
      if (((iVar6 != param_4) && (iVar6 != param_5)) &&
         (pfVar2 = (float *)(*param_3 + local_38),
         fVar1 = pfVar2[2] * param_2[2] +
                 *param_2 * *pfVar2 + *(float *)(*param_3 + 4 + local_38) * param_2[1],
         1e-08 < fVar1)) {
        param_6[3] = 1.0;
        pfVar2 = (float *)(*param_3 + local_38);
        fVar1 = -(pfVar2[3] * param_6[3] +
                 pfVar2[2] * param_6[2] +
                 *param_6 * *pfVar2 + *(float *)(*param_3 + 4 + local_38) * param_6[1]) / ABS(fVar1)
        ;
        if ((fVar1 < local_3c + 0.0001) &&
           (iVar3 = FUN_00778760(param_3,param_4,param_5,iVar6,&local_30), iVar3 == 0)) {
          local_41 = 1;
          if (0.0001 <= ABS(fVar1 - local_3c)) {
            param_7[1] = 0;
            if ((param_7[2] & 0x3fffffffU) == 0) {
              FUN_00645410(param_7,0x20);
            }
            puVar4 = (undefined4 *)(param_7[1] * 0x20 + *param_7);
            param_7[1] = param_7[1] + 1;
            *puVar4 = local_30;
            puVar4[1] = local_2c;
            puVar4[4] = local_20;
            puVar4[2] = local_28;
            puVar4[5] = local_1c;
            puVar4[6] = local_18;
            puVar4[3] = local_24;
            local_3c = fVar1;
          }
          else {
            if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
              FUN_00645410(param_7,0x20);
            }
            puVar4 = (undefined4 *)(param_7[1] * 0x20 + *param_7);
            param_7[1] = param_7[1] + 1;
            *puVar4 = local_30;
            puVar4[1] = local_2c;
            puVar4[4] = local_20;
            puVar4[2] = local_28;
            puVar4[5] = local_1c;
            puVar4[6] = local_18;
            puVar4[3] = local_24;
          }
        }
      }
      iVar6 = iVar6 + 1;
      local_38 = local_38 + 0x10;
    } while (iVar6 < param_3[1]);
    uVar5 = local_41;
  }
  *param_1 = uVar5;
  return param_1;
}

