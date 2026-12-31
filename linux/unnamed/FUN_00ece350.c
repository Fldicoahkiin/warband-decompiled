// FUN_00ece350  Linux 0xece350

void FUN_00ece350(float *param_1)

{
  if (cur_mission == (Mission *)0x0) {
    return;
  }
  Mission::tick(cur_mission,*param_1,true);
  return;
}

