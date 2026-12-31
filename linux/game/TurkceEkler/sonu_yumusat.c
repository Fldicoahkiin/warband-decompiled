// TurkceEkler::sonu_yumusat(rglString&)  Linux 0xead600

/* TurkceEkler::sonu_yumusat(rglString&) */

undefined4 TurkceEkler::sonu_yumusat(rglString *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  int local_c0;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_c0 = *(int *)(param_1 + 0x14);
  if (local_c0 < 2) {
    uVar1 = 0;
  }
  else {
    local_bc = local_c0 + -2;
    rglString::get_substring(local_b8,param_1,&local_bc,&local_c0);
                    /* try { // try from 00ead657 to 00ead74e has its CatchHandler @ 00ead759 */
    uVar1 = rglString::same_as(local_b8,(rglString *)c_);
    if ((char)uVar1 == '\0') {
      pcVar3 = (char *)rglString::operator[](param_1,local_c0 - 1);
      if (*pcVar3 == 'p') {
        puVar2 = (undefined1 *)rglString::operator[](param_1,local_c0 - 1U);
        *puVar2 = 0x62;
      }
      else {
        pcVar3 = (char *)rglString::operator[](param_1,local_c0 - 1U);
        if (*pcVar3 == 't') {
          puVar2 = (undefined1 *)rglString::operator[](param_1,local_c0 - 1U);
          *puVar2 = 100;
        }
        else {
          pcVar3 = (char *)rglString::operator[](param_1,local_c0 - 1U);
          if (*pcVar3 != 'k') {
            rglString::~rglString(local_b8);
            goto LAB_00ead696;
          }
          puVar2 = (undefined1 *)rglString::operator[](param_1,local_c0 - 1);
          *puVar2 = 0;
          rglString::append(param_1,(rglString *)g_);
        }
      }
    }
    else {
      puVar2 = (undefined1 *)rglString::operator[](param_1,local_c0 - 2);
      *puVar2 = 99;
      puVar2 = (undefined1 *)rglString::operator[](param_1,local_c0 - 1);
      *puVar2 = 0;
    }
    uVar1 = 1;
    rglString::~rglString(local_b8);
  }
LAB_00ead696:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

