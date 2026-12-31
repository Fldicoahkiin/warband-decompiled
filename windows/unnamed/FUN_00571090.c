// FUN_00571090  Windows 0x571090

void __thiscall FUN_00571090(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (DAT_008b85ac != 0) {
    local_95 = 0;
    local_94 = 0xffffffff;
    FUN_00452e60(&DAT_008b81d8);
    FUN_00462a70(local_90,&local_94,&local_95);
    FUN_00452ed0();
    DAT_008b85ac = 0;
  }
  iVar3 = 4;
  pfVar2 = (float *)(param_1 + 0xe6dc);
  do {
    iVar3 = iVar3 + -1;
    pfVar2[-1] = pfVar2[-1] + param_2;
    *pfVar2 = *pfVar2 + param_2;
    pfVar2[1] = pfVar2[1] + param_2;
    pfVar2[2] = pfVar2[2] + param_2;
    pfVar2[3] = param_2 + pfVar2[3];
    pfVar2[4] = pfVar2[4] + param_2;
    pfVar2[5] = pfVar2[5] + param_2;
    pfVar2[6] = pfVar2[6] + param_2;
    pfVar2 = pfVar2 + 8;
  } while (iVar3 != 0);
  fVar1 = *(float *)(param_1 + 0x4950) - param_2 * 0.1;
  *(float *)(param_1 + 0x4950) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x4950) = 0;
    return;
  }
  return;
}

