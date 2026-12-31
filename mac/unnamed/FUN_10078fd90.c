// FUN_10078fd90  macOS 0x10078fd90

uint FUN_10078fd90(long param_1,float *param_2,byte param_3,int param_4,byte param_5)

{
  byte bVar1;
  float *pfVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(short *)(*(long *)(param_2 + 8) + 0x1c) == 0) {
    if (param_3 == 0) {
      return 0;
    }
    pfVar2 = (float *)((long)param_4 * 0x30 + 0x38 + param_1);
    bVar1 = 0;
    do {
      if ((param_3 & 1) != 0) {
        fVar5 = pfVar2[-3];
        fVar4 = (*param_2 - pfVar2[-10]) * pfVar2[-2];
        fVar7 = (param_2[4] - pfVar2[-10]) * pfVar2[-2];
        fVar6 = 0.0;
        if (fVar4 <= fVar7) {
          if (0.0 <= fVar4) {
            fVar6 = fVar4;
          }
          if (fVar7 <= fVar5) {
            fVar5 = fVar7;
          }
        }
        else {
          if (0.0 <= fVar7) {
            fVar6 = fVar7;
          }
          if (fVar4 <= fVar5) {
            fVar5 = fVar4;
          }
        }
        fVar4 = (param_2[1] - pfVar2[-9]) * pfVar2[-1];
        fVar7 = (param_2[5] - pfVar2[-9]) * pfVar2[-1];
        if (fVar4 <= fVar7) {
          if (fVar6 <= fVar4) {
            fVar6 = fVar4;
          }
          if (fVar7 <= fVar5) {
            fVar5 = fVar7;
          }
        }
        else {
          if (fVar6 <= fVar7) {
            fVar6 = fVar7;
          }
          if (fVar4 <= fVar5) {
            fVar5 = fVar4;
          }
        }
        fVar4 = (param_2[2] - pfVar2[-8]) * *pfVar2;
        fVar7 = (param_2[6] - pfVar2[-8]) * *pfVar2;
        if (fVar4 <= fVar7) {
          if (fVar6 <= fVar4) {
            fVar6 = fVar4;
          }
          if (fVar7 <= fVar5) {
            fVar5 = fVar7;
          }
        }
        else {
          if (fVar6 <= fVar7) {
            fVar6 = fVar7;
          }
          if (fVar4 <= fVar5) {
            fVar5 = fVar4;
          }
        }
        if (fVar5 < fVar6) {
          bVar3 = 0;
        }
        else {
          bVar3 = param_5;
        }
        bVar1 = bVar1 | bVar3;
      }
      param_5 = param_5 * '\x02';
      param_3 = param_3 >> 1;
      pfVar2 = pfVar2 + 0xc;
    } while (param_3 != 0);
    return (uint)bVar1;
  }
  if (param_3 == 0) {
    return 0;
  }
  pfVar2 = (float *)((long)param_4 * 0x30 + 0x38 + param_1);
  while( true ) {
    fVar5 = pfVar2[-3];
    fVar4 = (*param_2 - pfVar2[-10]) * pfVar2[-2];
    fVar7 = (param_2[4] - pfVar2[-10]) * pfVar2[-2];
    fVar6 = 0.0;
    if (fVar4 <= fVar7) {
      if (0.0 <= fVar4) {
        fVar6 = fVar4;
      }
      if (fVar7 <= fVar5) {
        fVar5 = fVar7;
      }
    }
    else {
      if (0.0 <= fVar7) {
        fVar6 = fVar7;
      }
      if (fVar4 <= fVar5) {
        fVar5 = fVar4;
      }
    }
    fVar4 = (param_2[1] - pfVar2[-9]) * pfVar2[-1];
    fVar7 = (param_2[5] - pfVar2[-9]) * pfVar2[-1];
    if (fVar4 <= fVar7) {
      if (fVar6 <= fVar4) {
        fVar6 = fVar4;
      }
      if (fVar7 <= fVar5) {
        fVar5 = fVar7;
      }
    }
    else {
      if (fVar6 <= fVar7) {
        fVar6 = fVar7;
      }
      if (fVar4 <= fVar5) {
        fVar5 = fVar4;
      }
    }
    fVar4 = (param_2[2] - pfVar2[-8]) * *pfVar2;
    fVar7 = (param_2[6] - pfVar2[-8]) * *pfVar2;
    if (fVar4 <= fVar7) {
      if (fVar6 <= fVar4) {
        fVar6 = fVar4;
      }
      if (fVar7 <= fVar5) {
        fVar5 = fVar7;
      }
    }
    else {
      if (fVar6 <= fVar7) {
        fVar6 = fVar7;
      }
      if (fVar4 <= fVar5) {
        fVar5 = fVar4;
      }
    }
    if (fVar6 <= fVar5) break;
    param_3 = param_3 >> 1;
    param_4 = param_4 + 1;
    pfVar2 = pfVar2 + 0xc;
    if (param_3 == 0) {
      return 0;
    }
  }
  return (uint)param_3 << ((byte)param_4 & 0x1f) & 0xff;
}

