// FUN_1008b5620  macOS 0x1008b5620

void FUN_1008b5620(long param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *(undefined8 *)(param_3 + 4);
  uStack_10 = *(undefined8 *)(param_3 + 6);
  pfVar4 = *(float **)(param_2 + 0x10);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  _local_28 = CONCAT44(pfVar4[9] * fVar3 + pfVar4[5] * fVar2 + pfVar4[1] * fVar1,
                       pfVar4[8] * fVar3 + pfVar4[4] * fVar2 + *pfVar4 * fVar1);
  _fStack_20 = CONCAT44(fVar3 * pfVar4[0xb] + fVar2 * pfVar4[7] + fVar1 * pfVar4[3],
                        pfVar4[10] * fVar3 + pfVar4[6] * fVar2 + pfVar4[2] * fVar1);
  (**(code **)**(undefined8 **)(param_1 + 0x10))(*(undefined8 **)(param_1 + 0x10),param_2,&local_28)
  ;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 8);
  return;
}

