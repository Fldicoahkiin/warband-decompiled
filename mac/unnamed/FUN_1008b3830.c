// FUN_1008b3830  macOS 0x1008b3830

void FUN_1008b3830(float param_1,long param_2,float *param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  float fVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar6 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  if (*(char *)(param_2 + 0x50) == '\0') {
    (**(code **)(*(long *)**(undefined8 **)(param_2 + 0x58) + 0x30))
              ((long *)**(undefined8 **)(param_2 + 0x58),param_3,param_4);
    if (1 < *(int *)(param_2 + 0x60)) {
      lVar4 = 1;
      do {
        plVar3 = *(long **)(*(long *)(param_2 + 0x58) + lVar4 * 8);
        (**(code **)(*plVar3 + 0x30))(plVar3,param_3,local_48);
        auVar6 = minps(*param_4,local_48);
        *param_4 = auVar6;
        auVar6 = maxps(param_4[1],local_38);
        param_4[1] = auVar6;
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < *(int *)(param_2 + 0x60));
    }
  }
  else {
    fVar9 = *(float *)(param_2 + 0x30);
    fVar1 = *(float *)(param_2 + 0x34);
    fVar2 = *(float *)(param_2 + 0x38);
    param_1 = param_1 + *(float *)(param_2 + 0x18);
    fVar10 = ABS(fVar1 * param_3[4]) + ABS(*param_3 * fVar9) + ABS(fVar2 * param_3[8]) + param_1;
    fVar11 = ABS(fVar1 * param_3[5]) + ABS(param_3[1] * fVar9) + ABS(fVar2 * param_3[9]) + param_1;
    fVar12 = ABS(fVar1 * param_3[6]) + ABS(param_3[2] * fVar9) + ABS(fVar2 * param_3[10]) + param_1;
    fVar13 = ABS(fVar1 * param_3[7]) + ABS(fVar9 * param_3[3]) + ABS(fVar2 * param_3[0xb]) + param_1
    ;
    fVar9 = *(float *)(param_2 + 0x40);
    fVar1 = *(float *)(param_2 + 0x44);
    fVar2 = *(float *)(param_2 + 0x48);
    fVar5 = param_3[0xc] + param_3[8] * fVar2 + param_3[4] * fVar1 + *param_3 * fVar9;
    fVar7 = param_3[0xd] + param_3[9] * fVar2 + param_3[5] * fVar1 + param_3[1] * fVar9;
    fVar8 = param_3[0xe] + param_3[10] * fVar2 + param_3[6] * fVar1 + param_3[2] * fVar9;
    fVar9 = param_3[0xf] + param_3[0xb] * fVar2 + param_3[7] * fVar1 + param_3[3] * fVar9;
    *(float *)param_4[1] = fVar10 + fVar5;
    *(float *)(param_4[1] + 4) = fVar11 + fVar7;
    *(float *)(param_4[1] + 8) = fVar12 + fVar8;
    *(float *)(param_4[1] + 0xc) = fVar13 + fVar9;
    *(float *)*param_4 = fVar5 - fVar10;
    *(float *)(*param_4 + 4) = fVar7 - fVar11;
    *(float *)(*param_4 + 8) = fVar8 - fVar12;
    *(float *)(*param_4 + 0xc) = fVar9 - fVar13;
  }
  return;
}

