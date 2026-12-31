// hkpVehicleLinearCastWheelCollide::init(hkpVehicleInstance const*)  Windows 0x74d9e0

void __thiscall FUN_0074d9e0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uStack_54;
  undefined1 auStack_50 [10];
  byte local_46;
  undefined1 local_45;
  uint local_44;
  undefined1 local_40 [60];
  
  local_46 = *(byte *)(*(int *)(param_3 + 0x1c) + 0x20);
  local_44 = local_44 & 0xffffff00;
  if (local_46 != 0) {
    do {
      puVar3 = local_40;
      pcVar2 = (char *)(**(code **)(*param_1 + 0x40))(&local_45,param_3,local_44,puVar3);
      if (*pcVar2 == '\0') {
        (**(code **)(*param_1 + 0x48))(param_3,uStack_54,param_4);
      }
      else {
        (**(code **)(*param_1 + 0x44))(param_3,uStack_54,auStack_50);
      }
      (**(code **)(*param_1 + 0x2c))(param_3,puVar3,param_4);
      bVar1 = (char)local_44 + 1;
      param_4 = param_4 + 0x60;
      local_44 = CONCAT31(local_44._1_3_,bVar1);
    } while (bVar1 < local_46);
  }
  return;
}

