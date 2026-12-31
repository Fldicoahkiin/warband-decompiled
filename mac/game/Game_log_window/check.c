// Game_log_window::check(float)  macOS 0x100968634

void FUN_100968634(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  undefined1 local_11;
  
  if ((DAT_101464ca8 != 0) && (DAT_1018450c8 != 0)) {
    FUN_10093e782(DAT_1018450c8,1);
  }
  plVar3 = *(long **)(param_1 + 0x178);
  if ((plVar3 != (long *)0x0) &&
     (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 != '\0')) {
    FUN_100968954(param_1,1);
  }
  plVar3 = *(long **)(param_1 + 0x180);
  if ((plVar3 != (long *)0x0) &&
     (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 != '\0')) {
    FUN_100968954(param_1,0);
  }
  if (DAT_10383f008 != 0) {
    FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 0x168) + 0x820));
    plVar3 = *(long **)(*(long *)(param_1 + 0x168) + 0x820);
    (**(code **)(*plVar3 + 0xc0))(plVar3,0x10000);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x158) + 0xb8))(*(long **)(param_1 + 0x158),0x10000);
  if ((cVar5 == '\0') || (DAT_101464ca8 != 0)) {
    plVar3 = *(long **)(param_1 + 0x188);
    if ((plVar3 == (long *)0x0) ||
       (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 == '\0')) {
      plVar3 = *(long **)(param_1 + 400);
      if ((plVar3 == (long *)0x0) ||
         (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 == '\0')) {
        plVar3 = *(long **)(param_1 + 0x198);
        if ((plVar3 == (long *)0x0) ||
           (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 == '\0')) {
          plVar3 = *(long **)(param_1 + 0x1a0);
          if ((plVar3 == (long *)0x0) ||
             (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 == '\0')) {
            plVar3 = *(long **)(param_1 + 0x1a8);
            if ((plVar3 == (long *)0x0) ||
               (cVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar5 == '\0')) {
              cVar5 = (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))
                                (*(long **)(param_1 + 0x170),0x10000);
              if ((cVar5 == '\0') && ((DAT_1014a42dc != 0 || (DAT_1014a46dc == 0)))) {
                return;
              }
              iVar6 = *(int *)(param_1 + 0x1c);
              if (iVar6 == 100) {
                FUN_100939e46(&local_11);
                return;
              }
              goto LAB_1009688f4;
            }
            *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bb8 + 0x1c);
            *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 5;
          }
          else {
            *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bb8 + 0x1c);
            *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 4;
          }
        }
        else {
          *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bb8 + 0x1c);
          *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 2;
        }
      }
      else {
        *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bb8 + 0x1c);
        *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 3;
      }
    }
    else {
      *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bb8 + 0x1c);
      *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 1;
    }
  }
  else {
    lVar4 = *(long *)(param_1 + 0x158);
    uVar1 = *(undefined4 *)(*(long *)(lVar4 + 0x348) + (long)*(int *)(lVar4 + 0x394) * 4);
    uVar2 = *(undefined4 *)(*(long *)(lVar4 + 0x360) + (long)*(int *)(lVar4 + 0x394) * 4);
    *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bb8 + 0x1c);
    lVar4 = DAT_1018450c0;
    *(undefined4 *)(DAT_1018450c0 + 0x1447c) = uVar1;
    *(undefined4 *)(lVar4 + 0x14480) = uVar2;
  }
  iVar6 = 0x15;
LAB_1009688f4:
  FUN_1009249b0(&DAT_101846b18,iVar6);
  return;
}

