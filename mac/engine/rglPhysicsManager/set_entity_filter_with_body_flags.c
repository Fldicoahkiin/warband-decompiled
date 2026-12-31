// rglPhysicsManager::set_entity_filter_with_body_flags(hkpEntity*, int)  macOS 0x100a6afea

void FUN_100a6afea(long param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 10;
  if (((((param_2 & 0x8002) == 0) && (iVar1 = 7, (param_2 & 0x100) == 0)) &&
      (iVar1 = 0x11, (param_2 & 0x1000000) == 0)) &&
     (((iVar1 = 0x10, (param_2 & 0x200000) == 0 && (iVar1 = 6, (param_2 & 0x10000) == 0)) &&
      (iVar1 = 0xf, (param_2 & 0x100000) == 0)))) {
    iVar1 = ((param_2 & 0x20000) >> 0x11) * 9 + 4;
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  FUN_1007bcfa0(DAT_1014b3828,param_1,0,1);
  return;
}

