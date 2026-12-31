// Agent::register_blow(Blow&, bool const&)  macOS 0x100a92de2

void FUN_100a92de2(long param_1,void *param_2,char param_3)

{
  float fVar1;
  
  fVar1 = *(float *)((long)param_2 + 0x40);
  if (1000.0 <= fVar1) {
    fVar1 = 1000.0;
  }
  *(float *)((long)param_2 + 0x40) = fVar1;
  if (param_3 != '\0') {
    FUN_100a92e4e(param_1,param_2);
  }
  if ((*(int *)(param_1 + 0x9120) == 0) ||
     (*(float *)(param_1 + 0x916c) < *(float *)((long)param_2 + 0x44) ||
      *(float *)(param_1 + 0x916c) == *(float *)((long)param_2 + 0x44))) {
    _memcpy((void *)(param_1 + 0x9128),param_2,0x88);
    *(undefined4 *)(param_1 + 0x9120) = 1;
  }
  return;
}

