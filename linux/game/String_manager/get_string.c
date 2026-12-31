// String_manager::get_string(int, int)  Linux 0x1057360

/* String_manager::get_string(int, int) */

rglString * String_manager::get_string(int param_1,int param_2)

{
  rglString *prVar1;
  int in_ECX;
  uint in_EDX;
  rglString *prVar2;
  undefined4 in_register_00000034;
  long *plVar3;
  undefined4 in_register_0000003c;
  rglString *this;
  
  this = (rglString *)CONCAT44(in_register_0000003c,param_1);
  plVar3 = (long *)CONCAT44(in_register_00000034,param_2);
  if (in_ECX == 0) {
    if (in_EDX < 0x80) {
      rglString::rglString(this,(rglString *)(basic_game + (long)(int)in_EDX * 0x98 + 0x2cc0));
      return this;
    }
    rglString::rglString(this,"Invalid String-register!");
    return this;
  }
  if (in_ECX == 0x16) {
    if ((-1 < (int)in_EDX) && ((int)in_EDX < *(int *)((long)plVar3 + 0x14))) {
      prVar2 = (rglString *)((long)(int)in_EDX * 0x130 + plVar3[1]);
      goto LAB_01057402;
    }
    rglString::rglString(this,"Invalid Quick-String!");
  }
  else {
    if ((-1 < (int)in_EDX) && ((int)in_EDX < (int)plVar3[2])) {
      prVar2 = (rglString *)((long)(int)in_EDX * 0x130 + *plVar3);
LAB_01057402:
      prVar1 = (rglString *)
               Language_Manager::get_data_text((Language_Manager *)&language_manager,prVar2 + 0x98);
      if (prVar1 != (rglString *)0x0) {
        prVar2 = prVar1;
      }
      rglString::rglString(this,prVar2);
      return this;
    }
    rglString::rglString(this,"Unexisting String!");
  }
  return this;
}

