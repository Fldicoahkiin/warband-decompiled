// hkpContinuousSimulation::processAgentCollideContinuous(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1007dbd90

void FUN_1007dbd90(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  
  *param_4 = (long)(param_4 + 2);
  *(undefined4 *)(param_4 + 0x606) = 0x7f7fffee;
  param_4[0x612] = 0;
  lVar1 = (long)*(char *)(param_2 + 0x10) * 0x40;
  param_3[0xe] = *param_3 + 0x2720 + lVar1;
  *(undefined4 *)(param_3 + 5) = *(undefined4 *)(*param_3 + 0x2730 + lVar1);
  FUN_1008bd090(param_2,param_3,param_4,*(undefined8 *)(param_2 + 8));
  if (DAT_103b8a920 != 1) {
    if ((long *)*param_4 != param_4 + 2) {
      (**(code **)(**(long **)(param_2 + 8) + 0x40))
                (*(long **)(param_2 + 8),*(undefined8 *)(param_2 + 0x18),
                 *(undefined8 *)(param_2 + 0x20),param_3,param_4);
    }
    if ((*(float *)(param_4 + 0x606) != 3.40282e+38) || (NAN(*(float *)(param_4 + 0x606)))) {
      FUN_1007dbbf0(param_1,param_4,param_2);
      return;
    }
  }
  return;
}

