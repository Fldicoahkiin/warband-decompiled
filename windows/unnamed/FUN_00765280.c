// FUN_00765280  Windows 0x765280

float * __fastcall FUN_00765280(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  
  pfVar1 = (float *)(param_1 + 0x50);
  if (*(float *)(param_1 + 0x5c) == 3.40282e+38) {
    *pfVar1 = DAT_02dad250;
    *(undefined4 *)(param_1 + 0x54) = DAT_02dad254;
    *(undefined4 *)(param_1 + 0x58) = DAT_02dad258;
    *(undefined4 *)(param_1 + 0x5c) = DAT_02dad25c;
    puVar3 = *(undefined4 **)(param_1 + 0x14);
    while (puVar3 != (undefined4 *)0x0) {
      *pfVar1 = (float)puVar3[4] + *pfVar1;
      *(float *)(param_1 + 0x54) = (float)puVar3[5] + *(float *)(param_1 + 0x54);
      *(float *)(param_1 + 0x58) = (float)puVar3[6] + *(float *)(param_1 + 0x58);
      pfVar2 = (float *)(puVar3 + 7);
      puVar3 = (undefined4 *)*puVar3;
      *(float *)(param_1 + 0x5c) = *pfVar2 + *(float *)(param_1 + 0x5c);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      fVar4 = 1.0 / (float)*(int *)(param_1 + 0x18);
      *pfVar1 = fVar4 * *pfVar1;
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * fVar4;
      *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) * fVar4;
      *(float *)(param_1 + 0x5c) = fVar4 * *(float *)(param_1 + 0x5c);
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return pfVar1;
}

