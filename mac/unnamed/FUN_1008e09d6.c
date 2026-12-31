// FUN_1008e09d6  macOS 0x1008e09d6

void FUN_1008e09d6(undefined8 param_1,undefined8 param_2,string *param_3)

{
  undefined8 in_RAX;
  long *plVar1;
  void *pvVar2;
  undefined8 local_38;
  
  local_38 = in_RAX;
  plVar1 = (long *)FUN_1008e0b0e(param_1,&local_38,param_2);
  if (*plVar1 == 0) {
    pvVar2 = operator_new(0x50);
    std::string::string((string *)((long)pvVar2 + 0x20),param_3);
    FUN_1008e0900((long)pvVar2 + 0x38,param_3 + 0x18);
    FUN_1008e0c46(param_1,local_38,plVar1,pvVar2);
  }
  return;
}

