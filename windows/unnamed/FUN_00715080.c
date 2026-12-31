// FUN_00715080  Windows 0x715080

void FUN_00715080(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int *in_EAX;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBX;
  int *unaff_ESI;
  
  iVar7 = *(int *)in_EAX[1];
  iVar5 = ((int *)in_EAX[1])[2];
  iVar2 = ((int *)*in_EAX)[2];
  piVar3 = *(int **)*in_EAX;
  *unaff_ESI = iVar2;
  unaff_ESI[1] = iVar5;
  unaff_ESI[5] = (int)(*(float *)(iVar7 + 0x10) + (float)piVar3[4]);
  unaff_ESI[0x14] = in_EAX[0x1c];
  unaff_ESI[0x15] = in_EAX[0x1d];
  unaff_ESI[0x16] = in_EAX[0x1e];
  iVar7 = in_EAX[3];
  unaff_ESI[0x17] = in_EAX[0x1f];
  unaff_ESI[0x10] = iVar7 + 0x50;
  iVar5 = (**(code **)(*piVar3 + 0x2c))();
  unaff_ESI[4] = iVar5;
  unaff_ESI[3] = iVar5;
  piVar6 = TlsGetValue(DAT_02dad240);
  iVar7 = piVar6[8];
  iVar5 = (iVar5 + 1) * 0x10;
  uVar1 = iVar7 + iVar5;
  if ((uint)piVar6[0xb] < uVar1) {
    iVar7 = (**(code **)(*piVar6 + 0x14))(iVar5);
  }
  else {
    piVar6[8] = uVar1;
  }
  unaff_ESI[2] = iVar7;
  (**(code **)(*piVar3 + 0x30))(iVar7);
  fVar4 = *(float *)(unaff_EBX + 0xa0) * (float)unaff_ESI[0x1f] * (float)unaff_ESI[0x1f] +
          *(float *)(iVar2 + 0xa0) * (float)unaff_ESI[0x1b] * (float)unaff_ESI[0x1b];
  unaff_ESI[6] = (int)fVar4;
  unaff_ESI[7] = (int)(1.0 / (fVar4 + 1.1920929e-07));
  return;
}

