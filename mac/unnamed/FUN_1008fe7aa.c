// FUN_1008fe7aa  macOS 0x1008fe7aa

void FUN_1008fe7aa(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  
  uVar1 = *param_2;
  fVar4 = 1.0 / DAT_1014651d0;
  puVar2 = *(undefined4 **)(param_1 + 0x458);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = operator_new__(0x40);
    *(undefined4 **)(param_1 + 0x458) = puVar2;
  }
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
  puVar2[2] = uVar1;
  puVar2[3] = uVar1;
  pfVar3 = *(float **)(param_1 + 0x498);
  if (pfVar3 == (float *)0x0) {
    pfVar3 = operator_new__(0x40);
    *(float **)(param_1 + 0x498) = pfVar3;
  }
  *pfVar3 = fVar4;
  pfVar3[1] = fVar4;
  pfVar3[2] = fVar4;
  pfVar3[3] = fVar4;
  return;
}

