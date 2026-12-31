// hkpMoppShapeMediator::getPrimitives(hkpMoppCompilerPrimitive*)  Windows 0x6ee4b0

void __thiscall
FUN_006ee4b0(int param_1,float *param_2,undefined4 param_3,undefined4 *param_4,int param_5,
            float *param_6,float *param_7)

{
  int *piVar1;
  float unaff_EBX;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  int iStack_21c;
  undefined1 auStack_218 [4];
  int local_214;
  undefined1 local_210 [524];
  
  local_214 = param_1;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(*param_4,local_210);
  if (piVar1 == (int *)0x0) {
    fStack_240 = 0.0;
    unaff_EBX = 0.0;
  }
  else {
    (**(code **)(*piVar1 + 0xc))(param_2);
    fStack_23c = -*param_2;
    fStack_238 = -param_2[1];
    fStack_234 = -param_2[2];
    fStack_230 = -param_2[3];
    fVar3 = (float10)(**(code **)(*piVar1 + 0xc))(&fStack_23c);
    fStack_240 = (float)-fVar3;
  }
  param_4[2] = fStack_240;
  param_4[3] = unaff_EBX;
  fStack_244 = unaff_EBX;
  if (1 < param_5) {
    pfVar2 = (float *)(param_4 + 8);
    fStack_23c = (float)(param_5 + -1);
    do {
      piVar1 = (int *)(**(code **)(**(int **)(iStack_21c + 8) + 0x14))(pfVar2[-3],auStack_218);
      if (piVar1 == (int *)0x0) {
        fVar4 = 0.0;
        unaff_EBX = 0.0;
      }
      else {
        (**(code **)(*piVar1 + 0xc))(param_2);
        fStack_23c = -*param_2;
        fStack_238 = -param_2[1];
        fStack_234 = -param_2[2];
        fStack_230 = -param_2[3];
        fVar3 = (float10)(**(code **)(*piVar1 + 0xc))(&fStack_23c);
        fVar4 = (float)-fVar3;
      }
      pfVar2[-1] = fVar4;
      *pfVar2 = unaff_EBX;
      if (fVar4 < fStack_240) {
        fStack_240 = fVar4;
      }
      if (fStack_244 < unaff_EBX) {
        fStack_244 = unaff_EBX;
      }
      pfVar2 = pfVar2 + 5;
      fStack_23c = (float)((int)fStack_23c + -1);
    } while (fStack_23c != 0.0);
  }
  *param_6 = fStack_240;
  *param_7 = fStack_244;
  return;
}

