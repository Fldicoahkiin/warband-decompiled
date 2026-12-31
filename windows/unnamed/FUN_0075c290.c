// FUN_0075c290  Windows 0x75c290

char * FUN_0075c290(char *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  float *pfVar8;
  byte bVar9;
  float *pfVar10;
  char local_29;
  int local_28;
  
  *param_1 = '\x01';
  pfVar8 = (float *)(param_3 + 0xc);
  local_29 = '\x01';
  pfVar10 = (float *)(param_2 + 4);
  local_28 = 3;
  do {
    fVar1 = pfVar8[-3] - pfVar10[-1];
    fVar2 = *(float *)((param_3 - param_2) + (int)pfVar10) - *pfVar10;
    fVar3 = pfVar8[-1] - pfVar10[1];
    fVar4 = *pfVar8 - pfVar10[2];
    if (0.0 <= fVar1) {
      bVar9 = 0;
    }
    else {
      bVar9 = 8;
    }
    if (0.0 <= fVar2) {
      bVar7 = 0;
    }
    else {
      bVar7 = 4;
    }
    if (0.0 <= fVar3) {
      bVar6 = 0;
    }
    else {
      bVar6 = 2;
    }
    if ((byte)(fVar4 < 0.0 | bVar6 | bVar7 | bVar9) == 0xf) {
LAB_0075c416:
      bVar5 = true;
    }
    else {
      if (fVar1 == 0.0) {
        bVar9 = 8;
      }
      else {
        bVar9 = 0;
      }
      if (fVar2 == 0.0) {
        bVar7 = 4;
      }
      else {
        bVar7 = 0;
      }
      if (fVar3 == 0.0) {
        bVar6 = 2;
      }
      else {
        bVar6 = 0;
      }
      if ((byte)(fVar4 == 0.0 | bVar6 | bVar7 | bVar9) == 0xf) goto LAB_0075c416;
      if (fVar1 <= 0.0) {
        bVar9 = 0;
      }
      else {
        bVar9 = 8;
      }
      if (fVar2 <= 0.0) {
        bVar7 = 0;
      }
      else {
        bVar7 = 4;
      }
      if (fVar3 <= 0.0) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if ((byte)(0.0 < fVar4 | bVar6 | bVar7 | bVar9) == 0xf) goto LAB_0075c416;
      bVar5 = false;
    }
    if ((local_29 == '\0') || (!bVar5)) {
      local_29 = '\0';
    }
    else {
      local_29 = '\x01';
    }
    pfVar10 = pfVar10 + 4;
    pfVar8 = pfVar8 + 4;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      *param_1 = local_29;
      return param_1;
    }
  } while( true );
}

