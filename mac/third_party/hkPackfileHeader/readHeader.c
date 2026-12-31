// hkPackfileHeader::readHeader(hkStreamReader*, hkPackfileHeader&)  macOS 0x100855bf0

undefined8 FUN_100855bf0(long *param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_38;
  undefined4 local_28;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_2,0x40);
  uVar3 = 1;
  if (0x3f < iVar2) {
    FUN_10080c4d0(&local_60,0xffffffff,0x40);
    local_60 = 0x57e0e057;
    local_5c = 0x10c0c010;
    local_38 = 0;
    local_28 = 0;
    if ((*param_2 == 0x57e0e057) && (param_2[1] == 0x10c0c010)) {
      iVar2 = FUN_10080c320(param_2 + 10,"hk_2013.2",9);
      uVar3 = 0;
      if ((iVar2 == 0) &&
         (((param_2[3] == 0xb && (*(short *)((long)param_2 + 0x3e) == -1)) &&
          ((short)param_2[0xf] == -1)))) {
        param_2[0xf] = 0;
      }
    }
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

