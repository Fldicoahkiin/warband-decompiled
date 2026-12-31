// FUN_1008d5488  macOS 0x1008d5488

undefined8 * FUN_1008d5488(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  byte bVar5;
  long lStack0000000000000008;
  off_t in_stack_00000088;
  
  bVar5 = 0;
  if ((param_2[0xf] != 0) && (iVar1 = (**(code **)(*param_2 + 0x30))(param_2), iVar1 == 0)) {
    iVar1 = _fseeko((FILE *)param_2[0xf],in_stack_00000088,0);
    if (iVar1 == 0) {
      plVar3 = &lStack0000000000000008;
      plVar4 = param_2 + 0x11;
      for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
        *plVar4 = *plVar3;
        plVar3 = plVar3 + (ulong)bVar5 * -2 + 1;
        plVar4 = plVar4 + (ulong)bVar5 * -2 + 1;
      }
      _memcpy(param_1,&lStack0000000000000008,0x88);
      return param_1;
    }
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[0x10] = 0xffffffffffffffff;
  return param_1;
}

