// hkp6DofConstraintData::Blueprints::afterReflectNew()  macOS 0x10083d6a0

void FUN_10083d6a0(undefined8 *param_1,int param_2)

{
  FUN_1008351c0();
  *param_1 = &PTR_thunk_FUN_10083d790_100dc5350;
  *(undefined2 *)((long)param_1 + 0xd4) = 0xffff;
  *(undefined2 *)((long)param_1 + 0xd6) = 0xffff;
  *(undefined2 *)((long)param_1 + 0x1b4) = 0xffff;
  *(undefined2 *)((long)param_1 + 0x1b6) = 0xffff;
  *(undefined2 *)((long)param_1 + 0x1d4) = 0xffff;
  *(undefined2 *)((long)param_1 + 0x1d6) = 0xffff;
  *(undefined4 *)((long)param_1 + 500) = 0xffffffff;
  if (param_2 == 0) {
    param_1[0x54] = 0;
    param_1[0x55] = 0x8000000000000000;
  }
  else {
    *(undefined2 *)((long)param_1 + 0xd4) = 0x98;
    *(undefined2 *)((long)param_1 + 0xd6) = 0xa0;
    *(undefined2 *)((long)param_1 + 0x1b4) = 0x9b;
    *(undefined2 *)((long)param_1 + 0x1b6) = 0xac;
    *(undefined2 *)((long)param_1 + 0x1d4) = 0x9c;
    *(undefined2 *)((long)param_1 + 0x1d6) = 0xb0;
    *(undefined2 *)((long)param_1 + 500) = 0x9d;
    *(undefined2 *)((long)param_1 + 0x1f6) = 0xb4;
    param_1[0x54] = 0;
    *(undefined4 *)(param_1 + 0x55) = 0;
    *(undefined4 *)((long)param_1 + 0x2ac) = 0x80000000;
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  return;
}

