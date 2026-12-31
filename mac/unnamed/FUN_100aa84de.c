// FUN_100aa84de  macOS 0x100aa84de

void FUN_100aa84de(long param_1,undefined8 *param_2,int *param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  undefined8 local_48;
  undefined8 local_40;
  float local_34;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
  lVar6 = *(long *)(lVar4 + 8);
  lVar5 = (long)*param_3 * 0x248;
  lVar2 = *(long *)(lVar6 + 0x240 + lVar5);
  if (lVar2 != 0) {
    fVar7 = *(float *)(*(long *)(*(long *)(lVar4 + 0x10) + 0xb8) + 0x128 + (long)*param_3 * 0x1c0) *
            0.5;
    if (10.0 <= fVar7) {
      fVar7 = 10.0;
    }
    fVar8 = 1.0;
    if (1.0 <= fVar7) {
      fVar8 = fVar7;
    }
    local_34 = 0.025;
    if (0.025 <= DAT_1012c2688) {
      local_34 = DAT_1012c2688;
    }
    local_48 = CONCAT44(fVar8 * (float)((ulong)*param_2 >> 0x20),fVar8 * (float)*param_2);
    local_40 = CONCAT44(0x3f800000,fVar8 * *(float *)(param_2 + 1));
    FUN_1007c2f90(lVar2);
    (**(code **)(*(long *)(lVar2 + 0x150) + 0xd8))(local_34,lVar2 + 0x150,&local_48);
  }
  iVar3 = *(int *)(lVar6 + 0x224 + lVar5);
  if (0 < iVar3) {
    piVar1 = (int *)(lVar6 + 0x224 + lVar5);
    lVar4 = 0;
    lVar6 = 0;
    do {
      lVar2 = *(long *)(piVar1 + 1);
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar7 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.3 + 0.4;
      local_48 = CONCAT44(fVar7 * (float)((ulong)*param_2 >> 0x20),fVar7 * (float)*param_2);
      local_40 = (ulong)(uint)(fVar7 * *(float *)(param_2 + 1));
      if (*(int *)(lVar2 + lVar4) != *param_3) {
        FUN_100aa84de(param_1,&local_48,lVar2 + lVar4);
        iVar3 = *piVar1;
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 4;
    } while (lVar6 < iVar3);
  }
  return;
}

