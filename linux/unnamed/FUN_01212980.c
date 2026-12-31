// FUN_01212980  Linux 0x1212980

void FUN_01212980(long param_1,long param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  uStack_18 = *(undefined8 *)(param_3 + 4);
  uStack_10 = *(undefined8 *)(param_3 + 6);
  pfVar1 = *(float **)(param_2 + 0x10);
  _fStack_28 = CONCAT44(fVar2 * pfVar1[1] + fVar3 * pfVar1[5] + fVar4 * pfVar1[9],
                        fVar2 * *pfVar1 + fVar3 * pfVar1[4] + fVar4 * pfVar1[8]);
  _fStack_20 = CONCAT44(fVar2 * pfVar1[3] + fVar3 * pfVar1[7] + fVar4 * pfVar1[0xb],
                        fVar2 * pfVar1[2] + fVar3 * pfVar1[6] + fVar4 * pfVar1[10]);
  (**(code **)**(undefined8 **)(param_1 + 0x10))
            (*(undefined8 **)(param_1 + 0x10),param_2,&fStack_28);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 8);
  return;
}

