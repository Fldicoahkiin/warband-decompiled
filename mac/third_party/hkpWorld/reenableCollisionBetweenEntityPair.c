// hkpWorld::reenableCollisionBetweenEntityPair(hkpEntity*, hkpEntity*)  macOS 0x1007bdba0

void FUN_1007bdba0(long param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  long local_50;
  long local_48;
  undefined1 local_40 [8];
  long local_38;
  long local_30;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    cVar1 = (**(code **)(**(long **)(param_1 + 0x88) + 0xb8))
                      (*(long **)(param_1 + 0x88),param_2 + 0x44,param_3 + 0x44);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x30))
                        (*(long **)(param_1 + 0xc0),param_2 + 0x20,param_3 + 0x20);
      if (cVar1 != '\0') {
        lVar2 = FUN_1008bd930(param_2 + 0x20,param_3 + 0x20);
        if (lVar2 == 0) {
          lVar2 = *(long *)(param_1 + 0xc0) + 0x10;
          if (*(long *)(param_1 + 0xc0) == 0) {
            lVar2 = 0;
          }
          local_50 = param_2 + 0x44;
          local_48 = param_3 + 0x44;
          FUN_10087d360(*(undefined8 *)(param_1 + 0x90),&local_50,1,lVar2);
        }
      }
    }
  }
  else {
    local_40[0] = 0x14;
    local_38 = param_2;
    local_30 = param_3;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_40);
  }
  return;
}

