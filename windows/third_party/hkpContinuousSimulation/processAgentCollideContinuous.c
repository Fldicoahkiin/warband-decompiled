// hkpContinuousSimulation::processAgentCollideContinuous(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x71c360

void FUN_0071c360(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  
  piVar3 = param_3;
  param_3[0xc0c] = 0x7f7fffee;
  param_3[0xc20] = 0;
  *param_3 = (int)(param_3 + 4);
  iVar1 = *(char *)(param_1 + 0xc) * 0x40 + 0x1c20 + *param_2;
  param_2[0x18] = iVar1;
  param_2[4] = *(int *)(iVar1 + 0x10);
  FUN_00719cd0(param_1,param_2,param_3,*(undefined4 *)(param_1 + 8));
  piVar2 = DAT_02dad1f0;
  pcVar4 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&param_3,0);
  if (*pcVar4 == '\0') {
    piVar2[1] = 1;
  }
  if (piVar2[1] != 1) {
    if ((int *)*piVar3 != piVar3 + 4) {
      (**(code **)(**(int **)(param_1 + 8) + 0x18))
                (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2,piVar3);
    }
    if ((float)piVar3[0xc0c] != 3.40282e+38) {
      FUN_0071ae60(piVar3,param_1);
    }
  }
  return;
}

