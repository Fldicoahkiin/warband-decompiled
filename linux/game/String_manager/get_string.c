// String_manager::get_string(int, int)  Linux 0x1057360

/* String_manager::get_string(int, int) */

void * String_manager::get_string(void *result,String_manager *this,int param_3,int param_4)

{
  rglString *prVar1;
  rglString *prVar2;
  
  if (param_4 == 0) {
    if ((uint)param_3 < 0x80) {
      rglString::rglString(result,(rglString *)(basic_game + (long)param_3 * 0x98 + 0x2cc0));
      return result;
    }
    rglString::rglString(result,"Invalid String-register!");
    return result;
  }
  if (param_4 == 0x16) {
    if ((-1 < param_3) && (param_3 < *(int *)(this + 0x14))) {
      prVar2 = (rglString *)((long)param_3 * 0x130 + *(long *)(this + 8));
      goto LAB_01057402;
    }
    rglString::rglString(result,"Invalid Quick-String!");
  }
  else {
    if ((-1 < param_3) && (param_3 < *(int *)(this + 0x10))) {
      prVar2 = (rglString *)((long)param_3 * 0x130 + *(long *)this);
LAB_01057402:
      prVar1 = (rglString *)
               Language_Manager::get_data_text((Language_Manager *)&language_manager,prVar2 + 0x98);
      if (prVar1 != (rglString *)0x0) {
        prVar2 = prVar1;
      }
      rglString::rglString(result,prVar2);
      return result;
    }
    rglString::rglString(result,"Unexisting String!");
  }
  return result;
}

