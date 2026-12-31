// hkp6DofConstraintData::Blueprints::Blueprints(hkFinishLoadedObjectFlag)  macOS 0x10083d1a0

void FUN_10083d1a0(long param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0xb4) = 0xffff;
  *(undefined2 *)(param_1 + 0xb6) = 0xffff;
  *(undefined2 *)(param_1 + 0x194) = 0xffff;
  *(undefined2 *)(param_1 + 0x196) = 0xffff;
  *(undefined2 *)(param_1 + 0x1b4) = 0xffff;
  *(undefined2 *)(param_1 + 0x1b6) = 0xffff;
  *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xb4) = 0xa00098;
    *(undefined4 *)(param_1 + 0x194) = 0xac009b;
    *(undefined4 *)(param_1 + 0x1b4) = 0xb0009c;
    *(undefined4 *)(param_1 + 0x1d4) = 0xb4009d;
  }
  return;
}

