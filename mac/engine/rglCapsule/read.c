// rglCapsule::read(rglIO_Stream&)  macOS 0x100ab5506

long * FUN_100ab5506(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 in_RAX;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 local_38;
  
  local_38 = in_RAX;
  (**(code **)(*param_1 + 0x88))(param_1,&local_38);
  FUN_1008d813e(param_2,(long)(int)local_38);
  if (0 < (int)local_38) {
    lVar4 = 0;
    lVar3 = 8;
    do {
      lVar1 = *param_2;
      plVar2 = (long *)(**(code **)(*param_1 + 0xb0))(param_1,lVar1 + -8 + lVar3);
      plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,lVar1 + -4 + lVar3);
      (**(code **)(*plVar2 + 0xb0))(plVar2,lVar1 + lVar3);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0xc;
    } while (lVar4 < (int)local_38);
  }
  (**(code **)(*param_1 + 0x88))(param_1,(long)&local_38 + 4);
  FUN_1008d813e(param_2 + 3,(long)local_38._4_4_);
  if (0 < local_38._4_4_) {
    lVar4 = 0;
    lVar3 = 8;
    do {
      lVar1 = param_2[3];
      plVar2 = (long *)(**(code **)(*param_1 + 0xb0))(param_1,lVar1 + -8 + lVar3);
      plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,lVar1 + -4 + lVar3);
      (**(code **)(*plVar2 + 0xb0))(plVar2,lVar1 + lVar3);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0xc;
    } while (lVar4 < local_38._4_4_);
  }
  return param_1;
}

