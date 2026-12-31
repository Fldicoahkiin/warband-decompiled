// FUN_10087ce70  macOS 0x10087ce70

undefined8 FUN_10087ce70(long *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_58 = 0x3f800000;
  uStack_50 = 0;
  local_48 = 0x3f80000000000000;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0x3f800000;
  local_28 = 0;
  uStack_20 = 0;
  (**(code **)(*param_1 + 0x30))(0,param_1,&local_58,&local_78);
  fVar1 = (local_68 - local_78) * 0.5;
  fVar2 = (fStack_64 - fStack_74) * 0.5;
  fVar3 = (fStack_60 - fStack_70) * 0.5;
  if ((int)*param_2 < 0) {
    fVar1 = -fVar1;
  }
  if ((int)param_2[1] < 0) {
    fVar2 = -fVar2;
  }
  if ((int)param_2[2] < 0) {
    fVar3 = -fVar3;
  }
  return CONCAT44((fStack_5c + fStack_6c) * 0.5,
                  ((fStack_60 + fStack_70) * 0.5 + fVar3) * param_2[2] +
                  ((fStack_64 + fStack_74) * 0.5 + fVar2) * param_2[1] +
                  (fVar1 + (local_68 + local_78) * 0.5) * *param_2);
}

