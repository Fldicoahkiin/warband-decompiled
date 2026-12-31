// hkpSimulation::processAgentCollideDiscrete(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x6bb400

void FUN_006bb400(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  
  piVar2 = param_3;
  param_3[0xc0c] = 0x7f7fffee;
  param_3[0xc20] = 0;
  piVar1 = param_3 + 4;
  *param_3 = (int)piVar1;
  param_2[0x18] = *param_2 + 0x1c60;
  param_2[4] = *(int *)(*(char *)(param_1 + 0xc) * 0x40 + 0x1c30 + *param_2);
  FUN_00719cd0(param_1,param_2,param_3,*(undefined4 *)(param_1 + 8));
  pcVar3 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&param_3,0);
  if (*pcVar3 == '\0') {
    DAT_02dad1f0[1] = 1;
  }
  if ((DAT_02dad1f0[1] != 1) && ((int *)*piVar2 != piVar1)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x18))
              (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2,piVar2);
  }
  return;
}

