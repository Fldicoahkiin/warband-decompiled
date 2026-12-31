// rglQuad::scale_body(rglVec3 const&)  Windows 0x4135c0

void __thiscall FUN_004135c0(int *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  int local_4;
  
  iVar6 = 0;
  if (0 < param_1[0x45]) {
    pfVar4 = (float *)(param_1 + 0x22);
    do {
      iVar6 = iVar6 + 1;
      pfVar4[-1] = *param_2 * pfVar4[-1];
      *pfVar4 = param_2[1] * *pfVar4;
      pfVar4[1] = pfVar4[1] * param_2[2];
      pfVar4 = pfVar4 + 4;
    } while (iVar6 < param_1[0x45]);
  }
  cVar5 = *param_2 < 0.0;
  if (param_2[1] < 0.0) {
    cVar5 = cVar5 + '\x01';
  }
  if (param_2[2] < 0.0) {
    cVar5 = cVar5 + '\x01';
  }
  if ((cVar5 == '\x01') || (cVar5 == '\x03')) {
    param_1[0x31] = (int)-(float)param_1[0x31];
    param_1[0x32] = (int)-(float)param_1[0x32];
    param_1[0x33] = (int)-(float)param_1[0x33];
    param_1[0x34] = local_4;
    if (param_1[0x45] == 3) {
      iVar6 = param_1[0x21];
      iVar1 = param_1[0x22];
      iVar2 = param_1[0x23];
      iVar3 = param_1[0x24];
      param_1[0x21] = param_1[0x29];
      param_1[0x22] = param_1[0x2a];
      param_1[0x23] = param_1[0x2b];
      param_1[0x29] = iVar6;
      param_1[0x2a] = iVar1;
      param_1[0x2b] = iVar2;
      param_1[0x24] = param_1[0x2c];
      param_1[0x2c] = iVar3;
    }
    else {
      iVar6 = param_1[0x25];
      iVar1 = param_1[0x26];
      iVar2 = param_1[0x27];
      iVar3 = param_1[0x28];
      param_1[0x25] = param_1[0x2d];
      param_1[0x26] = param_1[0x2e];
      param_1[0x27] = param_1[0x2f];
      param_1[0x2d] = iVar6;
      param_1[0x2e] = iVar1;
      param_1[0x2f] = iVar2;
      param_1[0x28] = param_1[0x30];
      param_1[0x30] = iVar3;
    }
  }
  FUN_00411670();
  (**(code **)(*param_1 + 0x38))();
  return;
}

