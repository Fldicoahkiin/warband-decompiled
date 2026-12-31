// hkPredGskAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  Windows 0x6f5b30

void FUN_006f5b30(int *param_1,undefined4 param_2,int param_3,float *param_4)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar1 = *(int **)param_1[1];
  piVar2 = *(int **)*param_1;
  fStack_1b8 = (float)(uint)*(byte *)(param_3 + 8);
  puStack_1b4 = local_170;
  (**(code **)(*piVar2 + 0x3c))(param_3);
  (**(code **)(*piVar1 + 0x3c))(param_3 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00709bd0(piVar2,piVar1,param_1 + 8,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00707830(param_3);
  }
  pfVar3 = *(float **)(*param_1 + 8);
  *param_4 = (float)puStack_1b4 * pfVar3[4] + fStack_1b8 * *pfVar3 + unaff_EDI * pfVar3[8];
  param_4[1] = pfVar3[9] * unaff_EDI + pfVar3[1] * fStack_1b8 + pfVar3[5] * (float)puStack_1b4;
  param_4[2] = unaff_EDI * pfVar3[10] + pfVar3[6] * (float)puStack_1b4 + pfVar3[2] * fStack_1b8;
  param_4[3] = 0.0;
  param_4[3] = unaff_ESI - ((float)piVar1[4] + (float)piVar2[4]);
  return;
}

