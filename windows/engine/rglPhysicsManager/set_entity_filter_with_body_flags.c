// rglPhysicsManager::set_entity_filter_with_body_flags(hkpEntity*, int)  Windows 0x4268b0

void FUN_004268b0(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 0x8002) == 0) {
    if ((param_2 & 0x100) == 0) {
      if ((param_2 & 0x1000000) == 0) {
        if ((param_2 & 0x200000) == 0) {
          if ((param_2 & 0x10000) == 0) {
            if ((param_2 & 0x100000) == 0) {
              iVar1 = (-(uint)((param_2 & 0x20000) != 0) & 9) + 4;
            }
            else {
              iVar1 = 0xf;
            }
          }
          else {
            iVar1 = 6;
          }
        }
        else {
          iVar1 = 0x10;
        }
      }
      else {
        iVar1 = 0x11;
      }
    }
    else {
      iVar1 = 7;
    }
  }
  else {
    iVar1 = 10;
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  FUN_006a9260(param_1,0,1);
  return;
}

