// hkpConstraintUtils::checkAndFixConstraint(hkpConstraintInstance const*, float, float)  Windows 0x749870

void FUN_00749870(undefined1 *param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float local_240;
  float local_23c;
  float local_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 local_220 [16];
  undefined1 local_210 [524];
  
  iVar3 = FUN_00749610(param_2,&local_240,local_220);
  if (iVar3 == 0) {
    if (1e-06 < local_238 * local_238 + local_23c * local_23c + local_240 * local_240) {
      FUN_00651c90(local_210,0x200);
      FUN_00651600(
                  "Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time."
                  );
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (1,0xabba5dff,local_210,".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp",0x105);
      FUN_00651520();
    }
    iVar3 = *(int *)(param_2 + 0x18);
    iVar1 = *(int *)(param_2 + 0x14);
    FUN_00646150(iVar3 + 0xf0,local_220);
    FUN_00646150(iVar1 + 0xf0,&local_240);
    if (param_3 * param_3 <
        (fStack_248 - fStack_228) * (fStack_248 - fStack_228) +
        (local_250 - fStack_230) * (local_250 - fStack_230) +
        (fStack_24c - fStack_22c) * (fStack_24c - fStack_22c)) {
      fVar2 = 1.0 - param_4;
      local_260 = *(float *)(iVar3 + 0x120) * param_4 + fVar2 * local_250;
      fStack_25c = *(float *)(iVar3 + 0x124) * param_4 + fVar2 * fStack_24c;
      fStack_258 = *(float *)(iVar3 + 0x128) * param_4 + fVar2 * fStack_248;
      fStack_254 = param_4 * *(float *)(iVar3 + 300) + fStack_244 * fVar2;
      FUN_006afc00(&local_260);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar1 + 0xe0) + 0x40))(iVar3 + 0x1b0);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar1 + 0xe0) + 0x44))(iVar3 + 0x1c0);
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

