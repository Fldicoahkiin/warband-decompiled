// FUN_10078b690  macOS 0x10078b690

undefined1 FUN_10078b690(long *param_1,int *param_2,int *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  
  plVar1 = (long *)param_1[0x32];
  if (((plVar1 == (long *)0x0) || (*param_2 < 0)) || (*param_3 < 0)) {
    (**(code **)(*param_1 + 0x90))(param_1,param_2,&local_38);
    (**(code **)(*param_1 + 0x90))(param_1,param_3,&local_58);
    if (local_38 <= local_48) {
      if (local_34 <= local_44) {
        if (local_30 <= local_40) {
          if (local_58 <= local_28) {
            if (local_54 <= local_24) {
              uVar2 = local_50 <= local_20;
            }
            else {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,param_2,param_3);
  }
  return uVar2;
}

